#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	 int opcion;
    int transacciones = 0, depositos = 0, retiros = 0; 
    int transaccion_otro_banco = 0, transaccion_mismo_banco = 0, transaccion_cuenta_propia = 0;
    float totalTransacciones = 0, totalDepositos = 0, totalRetiros = 0; 
    float dinero_otro_banco = 0, dinero_mismo_banco = 0, dinero_cuenta_propia = 0;
    float monto, retiroDia = 0; 
    char continuar = 's';

    printf("=== REGISTRO DE MOVIMIENTOS DEL BANCO ===\n");

    while (continuar == 's' || continuar == 'S') {
        printf("\nSeleccione el tipo de movimiento:\n");
        printf("1. Transaccion (a otro banco, mismo banco, o cuenta propia)\n");
        printf("2. Depósito \n");
        printf("3. Retirar dinero \n");
        printf("Opción: ");
        
        if (scanf(" %d", &opcion) != 1) { 
            printf("Error en la lectura. Saliendo.\n");
            break;
        }

        switch (opcion) {
            case 1:
                { 
                    int opcion_transaccion;
                    printf("\n--- Tipo de Transacción ---\n");
                    printf("1. A otro banco\n");
                    printf("2. Al mismo banco\n");
                    printf("3. A cuenta propia\n");
                    printf("Opción de Transacción: ");
                    scanf("%d", &opcion_transaccion);
                    
                    printf("Ingrese el monto de la transacción: $");
                    scanf("%f", &monto);

                    transacciones++;
                    totalTransacciones += monto;

                    switch (opcion_transaccion) {
                        case 1:
                            transaccion_otro_banco++;
                            dinero_otro_banco += monto;
                            printf("-> Transacción de $%.2f registrada (Otro Banco).\n", monto);
                            break;
                        case 2:
                            transaccion_mismo_banco++;
                            dinero_mismo_banco += monto;
                            printf("-> Transacción de $%.2f registrada (Mismo Banco).\n", monto);
                            break;
                        case 3:
                            transaccion_cuenta_propia++;
                            dinero_cuenta_propia += monto;
                            printf("-> Transacción de $%.2f registrada (Cuenta Propia).\n", monto);
                            break;
                        default:
                            printf("Tipo de transacción no válida. No se registró.\n");
                            transacciones--; 
                            totalTransacciones -= monto; 
                            break;
                    }
                }
                break;

            case 2:
                printf("Ingrese el monto del depósito: $");
                scanf("%f", &monto);
                totalDepositos += monto;
                depositos++;
                printf("-> Depósito de $%.2f registrado.\n", monto);
                break;

            case 3:
                printf("Ingrese el monto a retirar: $");
                scanf("%f", &monto);
                
                if (retiroDia + monto > 10000) {
                    printf("\nLimite diario de $10,000 superado. (Ya lleva retirado: $%.2f)\n", retiroDia);
                    printf("¿Desea intentar retirar otra cantidad menor? (s/n): ");
                    
                    char resp;
                    scanf(" %c", &resp);
                    
                    if (resp == 's' || resp == 'S') {
                        printf("Ingrese nueva cantidad a retirar: $");
                        scanf("%f", &monto);
                        
                        if (retiroDia + monto <= 10000) {
                            totalRetiros += monto;
                            retiros++;
                            retiroDia += monto;
                            printf("Retiro realizado. Nuevo total del dia: $%.2f\n", retiroDia);
                        } else {
                            printf("Aun supera el limite. No se realizo el retiro.\n");
                        }
                    } else {
                        printf("No se realizo ningun retiro.\n");
                    }
                } else {
                    totalRetiros += monto;
                    retiros++;
                    retiroDia += monto;
                    printf("Retiro realizado. Total retirado hoy: $%.2f\n", retiroDia);
                }
                break;

            default:
                printf("Opcion de movimiento no valida.\n");
                break;
        }

        printf("\n¿Desea registrar otro movimiento? (s/n): ");
        scanf(" %c", &continuar);
    }
    
    printf("\n\n======================================================\n");
    printf("                   RESUMEN FINAL DEL DIA\n");
    printf("======================================================\n");
    
    printf("\n## Dinero y Cantidad Total de Movimientos\n");
    printf("- *Total de Movimientos Registrados:* %d\n", transacciones + depositos + retiros);
    printf("  - *Transacciones:* %d movimientos (Dinero movido: $%.2f)\n", transacciones, totalTransacciones);
    printf("  - *Depositos:* %d movimientos (Dinero movido: $%.2f)\n", depositos, totalDepositos);
    printf("  - *Retiros:* %d movimientos (Dinero movido: $%.2f) - Limite de dia: $%.2f\n", retiros, totalRetiros, retiroDia);

    printf("\n## Detalle por Tipo de Transaccion\n");
    
    printf("- *Transacciones a Otro Banco:* %d\n", transaccion_otro_banco);
    printf("- *Transacciones al Mismo Banco:* %d\n", transaccion_mismo_banco);
    printf("- *Transacciones a Cuenta Propia:* %d\n", transaccion_cuenta_propia);

    printf("------------------------------------------------------\n");
    
    printf("## Dinero Movido por Tipo de Transaccion\n");
    printf("- *Dinero movido (Otro Banco):* $%.2f\n", dinero_otro_banco);
    printf("- *Dinero movido (Mismo Banco):* $%.2f\n", dinero_mismo_banco);
    printf("- *Dinero movido (Cuenta Propia):* $%.2f\n", dinero_cuenta_propia);
    
    printf("\n¡Registro finalizado!\n");
    system ("PAUSE");
	return 0;
}