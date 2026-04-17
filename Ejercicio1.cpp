// Extra: cada vez que se haga un cambio al código se tiene que actualizar el ejecutable

#include <iostream> // Librerías de inicio de código

using namespace std; // Para poder ejecutar el programa, std = librería para cada línea de código que exista.

// Cuerpo del código
int main(){
    int a, b; //Declaración de variables

    cout << "Ingrese el primer numero: "; //Imprimir mensaje a nivel de consola
    cin >> a; // Modo espera, aquí es donde se guarda el valor de la variable.

    cout << "Ingrese el segundo numero: "; //Imprimir mensaje
    cin >> b; // Modo espera, aquí es donde se guarda el valor de la variable.

    // Operaciones en forma de variable
    int suma = a + b;
    int diferencia = a - b;
    int producto = a * b;
    int division = a / b; // "%" para obtener el residuo, no confundir
    int division2 = a % b;

    //Mostrar (Imprimir) resultados

    cout << "Suma: " << suma << endl; // "endl" Para salto de línea
    cout << "Diferencia: " << diferencia << endl;
    cout << "Producto: " << producto << endl;
    cout << "Division entera: " << division << endl;
    cout << "Residuo de la division: " << division2 << endl;

    // Para que sepa en donde se tiene que detener el código
    return 0;
}