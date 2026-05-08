#include <iostream>
#include <string>
using namespace std;


struct Empleado {
    string nombre;
    string apellido;
    float salario;
};

struct Alumno {
    string nombre;
    string apellido;
    float promedio;
};


void aumentarSueldo(Empleado A[], int n, Alumno B[], int m) {

    for (int i = 0; i < m; i++) {


        if (B[i].promedio > 7.0) {

            
            for (int j = 0; j < n; j++) {

                if (B[i].nombre == A[j].nombre && B[i].apellido == A[j].apellido) {

                    
                    A[j].salario = A[j].salario * 1.10;

                    break; 
                }
            }
        }
    }
}

int main() {
    int n = 3, m = 3;

    Empleado A[3] = {
        {"Tomas",    "Ferreyra", 30000},
        {"Javier", "Milei",  20000},
        {"Papotico",   "Papon",  40000}
    };

    Alumno B[3] = {
        {"Tomas",    "Ferreyra", 8.5},  
        {"Javier", "Milei",  6.0},  
        {"Maria",  "Colombres", 9.0}   
    };

    cout << "Salarios antes:" << endl;
    for (int i = 0; i < n; i++)
        cout << A[i].nombre << " " << A[i].apellido << ": $" << A[i].salario << endl;

    aumentarSueldo(A, n, B, m);

    cout << "\nSalarios despues:" << endl;
    for (int i = 0; i < n; i++)
        cout << A[i].nombre << " " << A[i].apellido << ": $" << A[i].salario << endl;

    return 0;
}
