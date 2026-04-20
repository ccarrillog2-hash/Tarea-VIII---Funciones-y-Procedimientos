#include <iostream>
using namespace std;

float calcularPromedio(float notas[], int cantidadnotas) {
    float suma= 0;

    for (int i = 0; i <cantidadnotas; i++) {
        suma = suma + notas[i];
    }
    return suma/ cantidadnotas;
}

string Estadodelestudiante(float promedio) {
    if (promedio >= 61) {
        return "Aprobado";
    } else {
        return "Reprobado";
    }
}
string Categoriadelestudiante(float promedio) {
    if (promedio >= 85 && promedio <= 100) {
        return "Excelente";
    } else if (promedio >= 70 && promedio <= 84) {
        return "Bueno";
    } else if (promedio >= 61 && promedio <= 69) {
        return "Regular";
    } else {
        return "Deficiente";
    }
}
void MostrarResultado(string nombre, string curso, float promedio) {
    cout << "\n----- RESULTADO FINAL -----\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Curso: " << curso << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Estado: " << Estadodelestudiante(promedio) << endl;
    cout << "Categoria: " << Categoriadelestudiante(promedio) << endl;
}

int main() {
    string nombre, curso;
    int cantidadNotas;

    cout << "Nombre del estudiante: Cindy Julissa Carrillo Guarcas: \n";

    cout << "\nIngrese el nombre del estudiante:";
    getline(cin, nombre);

    cout << "Ingrese el curso: ";
    getline(cin, curso);

    cout << "Ingrese la cantidad de notas: ";
    cin >> cantidadNotas;

    float notas[cantidadNotas];

    for (int i = 0; i <cantidadNotas; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> notas[i];
    }
    float promedio = calcularPromedio(notas, cantidadNotas);

    MostrarResultado(nombre, curso, promedio);
    return 0;
}