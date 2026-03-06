#include <iostream>
using namespace std;

void llenarMatriz(float m[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << "Ingrese valor para posicion [" << i << "][" << j << "]: ";
            cin >> m[i][j];
        }
    }
}

void imprimirMatriz(float m[5][5]) {
    cout << "\nMatriz original:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
}

void imprimirMatrizInversa(float m[5][5]) {
    cout << "\nMatriz en forma inversa:\n";
    for (int i = 4; i >= 0; i--) {
        for (int j = 4; j >= 0; j--) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
}

void mostrarCubo(float m[5][5]) {
    cout << "\nValores elevados al cubo:\n";
    for (int i = 4; i >= 0; i--) {
        for (int j = 4; j >= 0; j--) {
            float cubo = m[i][j] * m[i][j] * m[i][j];
            cout << "Posicion [" << i << "][" << j << "] ";
            cout << "Valor: " << m[i][j];
            cout << " Cubo: " << cubo << endl;
        }
    }
}

int main() {
    string nombre;
    float matriz[5][5];

    cout << "Examen primer parcial\n\n";

    cout << "Ingrese nombre de usuario: ";
    cin >> nombre;

    cout << "\nBienvenido " << nombre << endl;

    llenarMatriz(matriz);
    imprimirMatriz(matriz);
    imprimirMatrizInversa(matriz);
    mostrarCubo(matriz);

    return 0;
}