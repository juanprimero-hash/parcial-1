#include <string>
#include <stdio.h>
#include <iostream>
using namespace std;

SECCION A:
1.B
2.B
3.B
4.A
5.B
6.C
7.A
8.B
9.B
10.A
SECCION B:
1.11
2.0 1 2
3.par
4.321
5.2 200

SECCION C:
C1: 
int max3(int a, int b, int c) {
    int mayor;

    if (a >= b && a >= c)
        mayor = a;
    else if (b >= a && b >= c)
        mayor = b;
    else
        mayor = c;

    return mayor;
}

int main() {
    int x, y, z;
    cout << "Ingrese tres enteros: ";
    cin >> x >> y >> z;

    cout << "El mayor es: " << max3(x, y, z);
    return 0;
}
C2:
int sumaRango(int a, int b) {
    int suma = 0;
    for (int i = a; i <= b; i++) {
        suma += i;
    }
    return suma;
}

int main() {
    int a, b;

    cout << "Ingrese el valor de a: ";
    cin >> a;

    cout << "Ingrese el valor de b: ";
    cin >> b;

    cout << "La suma del rango [" << a << ", " << b << "] es: " << sumaRango(a, b);
    return 0;
}
C3:
bool contieneDigito(int n, int d) {
    while (n > 0) {
        int digito = n % 10;
        if (digito == d)
            return true;
        n /= 10;
    }
    return false;
}

int main() {
    int numero, digito;

    cout << "Ingrese un número no negativo: ";
    cin >> numero;

    cout << "Ingrese el dígito a buscar (0-9): ";
    cin >> digito;

    if (contieneDigito(numero, digito))
        cout << "El número contiene el dígito " << digito << ".";
    else
        cout << "El número NO contiene el dígito " << digito << ".";

    return 0;
}
C4:
void tablaMultiplicar(int n) {
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}

int main() {
    int numero;
    cout << "Ingrese un número para ver su tabla de multiplicar: ";
    cin >> numero;

    tablaMultiplicar(numero);

    return 0;
}
