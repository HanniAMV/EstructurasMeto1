#include <iostream>
using namespace std;

int main() {
    int opciones;
    float precio;

    do {
        cout << "Menu" << endl;
        cout << "1. Torta" << endl;
        cout << "2. Palomitas" << endl;
        cout << "3. Agua" << endl;
        cout << "4. Salir" << endl;
        cout << "Eligue una opcion del menu(1-4): " << endl;
        cin >> opciones;

        if (opciones == 1) {
            precio = 30.00;
            cout << "El precio de la torta es: " << precio << endl;
        } else if (opciones == 2) {
            precio = 10.00;
            cout << "El precio de las palomitas es: " << precio << endl;
        } else if (opciones == 3) {
            precio = 11.99;
            cout << "El precio del agua es: " << precio << endl;
        } else if (opciones == 4) {
            cout << "Saliendo del programa." << endl;
        } else {
            cout << "Ponga una opcion valida" << endl;
        }
        
    } while (opciones != 4);
    
    return 0;
}