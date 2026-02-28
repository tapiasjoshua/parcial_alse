#include <iostream>
using namespace std;

// Estructura para representar un punto en 2D
struct Point {
    double x;
    double y;
};

// Función que calcula el centroide de un arreglo de puntos
Point calcularCentroide(Point puntos[], int n) {
    Point centroide;
    centroide.x = 0;
    centroide.y = 0;

    for (int i = 0; i < n; i++) {
        centroide.x += puntos[i].x;
        centroide.y += puntos[i].y;
    }

    centroide.x /= n;
    centroide.y /= n;

    return centroide;
}

int main() {
    int n;

    cout << "Ingrese la cantidad de puntos: ";
    cin >> n;

    Point puntos[n];

    for (int i = 0; i < n; i++) {
        cout << "Punto " << i + 1 << " (x y): ";
        cin >> puntos[i].x >> puntos[i].y;
    }

    Point resultado = calcularCentroide(puntos, n);

    cout << "\nCentroide del conjunto de puntos:" << endl;
    cout << "X = " << resultado.x << endl;
    cout << "Y = " << resultado.y << endl;

    return 0;
}
