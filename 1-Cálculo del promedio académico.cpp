#include <iostream>

using namespace std;

// Funcion para calcular el promedio
float calcularPromedio(float notas[], int cantidad)
{
    float suma = 0;

    // Sumar todas las notas
    for (int i = 0; i < cantidad; i++)
    {
        suma = suma + notas[i];
    }

    return suma / cantidad;
}

int main()
{
    int cantidadMaterias;
    float notas[100];

    cout << "===== PROMEDIO ACADEMICO =====" << endl;
    cout << "Ingrese la cantidad de materias: ";
    cin >> cantidadMaterias;

    if (cantidadMaterias > 100)
    {
        cout << "Solo se permiten hasta 100 materias." << endl;
        return 0;
    }

    // Pedir las notas
    for (int i = 0; i < cantidadMaterias; i++)
    {
        cout << "Ingrese la nota de la materia " << i + 1 << ": ";
        cin >> notas[i];
    }

    float promedio = calcularPromedio(notas, cantidadMaterias);

    cout << endl;
    cout << "El promedio final es: " << promedio << endl;

    return 0;
}