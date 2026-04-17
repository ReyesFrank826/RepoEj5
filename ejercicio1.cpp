/*
char = 1 caracter
float = decimales, pero el double solo guarda unos 2 decimales, es mejor el float
bool = nomas para V y F

camelCase = variables - variableUno
NotacionPascal = funciones - DeclaracionVariables

cout << = imprimir, es salida de algo
cin >> = entrada de datos - los simbolos van de ahuevo unidos
*/

#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Ingrese el primer numero: ";
    cin >> a;

    cout << "Ingrese el segundo numero: ";
    cin >> b;  

    //op aritmeticas
    int suma = a + b;
    int resta = a-b;
    int producto = a * b;
    int division = a/b;
    int division2 = a % b; //esto es pa sacar el residuo de la division

    //mostrar resultados

    cout << "Suma: " << suma << endl;
    cout << "Resta: " << resta << endl;
    cout << "Producto: " << producto << endl;
    cout << "Division: " << division << endl;
    cout << "Division2: " << division2 << endl;

    //Operaciones logicas y de comparacion (pendiente)

    return 0;
}
/*
    PA EJECUTAR ES: g++ -o nombreEjecutable nombreArchivo 
*/