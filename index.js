import { createClient } from '@supabase/supabase-js'

// Usamos la URL base y tu clave pública
const supabaseUrl = 'https://dyvuiozmzavnowfmvcmz.supabase.co'
const supabaseKey = 'sb_publishable_ZsvDZaZncsTUqQpMJ8yysw_5qxwgmkq'

const supabase = createClient(supabaseUrl, supabaseKey)

async function obtenerEstudiantes() {
    console.log('Consultando base de datos...')
    const { data, error } = await supabase
        .from('estudiantes')
        .select('*')

    if (error) {
        console.log('Error:', error.message)
    } else {
        console.log('Datos recibidos:', data)
    }
}

obtenerEstudiantes()