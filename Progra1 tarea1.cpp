#include <iostream>
#include <string>
using namespace std;

// ===== EJERCICIO 5: CORREGIR FUNCIÓN =====
int addFive(int num) {
    num = num + 5;
    return num;
}

int main() {

    // ===== EJERCICIO 1: BINARIO A DECIMAL =====
    cout << "=== Ejercicio 1: ===" << endl;
    string binario;
    int decimal = 0;
    int potencia = 1;

    cout << "Ingresa un numero binario: ";
    cin >> binario;

    for (int i = binario.length() - 1; i >= 0; i--) {
        if (binario[i] == '1') {
            decimal += potencia;
        }
        potencia *= 2;
    }
    cout << "El número decimal es: " << decimal << endl;


    // ===== EJERCICIO 2: ARREGLO DESCENDENTE =====
    cout << "\n=== Ejercicio 2: ===" << endl;
    int n;
    cout << "Ingresa numero: ";
    cin >> n;

    int arreglo[n];
    for (int i = 0; i < n; i++) {
        arreglo[i] = n - i;
    }

    cout << "[";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]" << endl;


    // ===== EJERCICIO 3: INVERSO ADITIVO =====
    cout << "\n=== Ejercicio 3: ===" << endl;
    int cantidad;
    cout << "¿Cuantos numeros vas a ingresar? ";
    cin >> cantidad;

    int original[cantidad];
    int inverso[cantidad];

    for (int i = 0; i < cantidad; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> original[i];
        inverso[i] = original[i] * -1;
    }

    cout << "Original: [";
    for (int i = 0; i < cantidad; i++) {
        cout << original[i];
        if (i < cantidad - 1) cout << ", ";
    }
    cout << "]" << endl;

    cout << "Inverso:  [";
    for (int i = 0; i < cantidad; i++) {
        cout << inverso[i];
        if (i < cantidad - 1) cout << ", ";
    }
    cout << "]" << endl;


    // ===== EJERCICIO 4: INVERTIR PARTE DE CADENA =====
    cout << "\n=== Ejercicio 4: ===" << endl;
    string cadena;
    int a, b;

    cout << "Ingresa la cadena: ";
    cin >> cadena;
    cout << "indice a: ";
    cin >> a;
    cout << "indice b: ";
    cin >> b;

    if (b >= cadena.length()) {
        b = cadena.length() - 1;
    }

    int izq = a, der = b;
    while (izq < der) {
        char temp = cadena[izq];
        cadena[izq] = cadena[der];
        cadena[der] = temp;
        izq++;
        der--;
    }
    cout << "Resultado: " << cadena << endl;


    // ===== EJERCICIO 5: CORREGIR FUNCIÓN =====
    cout << "\n=== Ejercicio 5: ===" << endl;
    int numero;
    cout << "Ingresa un numero: ";
    cin >> numero;
    cout << "El resultado es: " << addFive(numero) << endl;

    return 0;
}