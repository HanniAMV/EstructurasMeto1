//Menu donde se quiere regresar el precio de
//tortas, agua, palomitas

#include <iostream>
using namespace std;

int main(){
    int opciones;
    float precio;

do{

    cout<<"Menu"<<endl;
    cout<<"1. Torta"<<endl;
    cout<<"2. Palomitas"<<endl;
    cout<<"3. Agua"<<endl;
    cout<<"Eligue una opcion del menu(1-3): "<<endl;
    cin>>opciones;

    switch(opciones){
        case 1:
            precio=30.00;
            cout<<"El precio de la torta es: "<<precio<<endl;
            break;
        case 2:
            precio=10.00;
            cout<<"El precio de las palomitas es: "<<precio<<endl;
            break;
        case 3:
            precio=11.99;
            cout<<"El precio del agua es: "<<precio<<endl;
            break;
            default:
                cout<<"Selecciones una opcion valida"<<endl;
                break;
    }
}while(opciones!=4);

return 0;
}