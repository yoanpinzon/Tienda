#include <iostream>
#define MAX 100

using namespace std;

struct Item {
    string nom;
    int cant;
    int precio;
};

typedef struct Item Item;

void menu() {
    cout << "TIENDA MARGUI" << endl;
    cout << "1. agregar item" << endl;
    cout << "2. listar items" << endl;
    cout << "3. borrar item" << endl;
    cout << "4. facturar" << endl;
    cout << "5. inventario" << endl;
    cout << "0. salir" << endl;
    cout << "opcion: ";
    return;
}

int main() {
    Item tienda[ MAX ];
    int opc, n = 0, total, cont, x;
    string nom;
    do {
        menu();
        cin >> opc;
        switch (opc) {
        case 1:
            cout << "Nombre= ";
            cin >> tienda[n].nom;
            cout << "Cantidad= ";
            cin >> tienda[n].cant;
            cout << "Precio= ";
            cin >> tienda[n++].precio;
            break;
        case 2:
            for (int i = 0; i < n; i++ ) {
                cout << tienda[i].nom << " "
                << tienda[i].cant << " "
                << tienda[i].precio << endl;
            }
            break;
        case 3:
            cout << "Nombre= ";
            cin >> nom;
            for ( int i = 0; i < n; i++ ) {
                if ( tienda[i].nom == nom ) {
                    for ( int j = i; j < n - 1; j++ ) {
                        tienda[ j ] = tienda[ j + 1 ];
                    }
                    n--;
                }
            }
            break;
        case 4:
            total = 0;
            do {
                cout << "Producto: ";
                cin >> nom;
                for ( int i = 0; i < n; i++ ) {
                    if ( tienda[i].nom == nom ) {
                        cout << "Cantidad: ";
                        cin >> x;
                        total += x * tienda[i].precio;
                        tienda[i].cant -= x;
                    }
                }
                cout << "Mas productos 0=NO 1=SI: ";
                cin >> cont;
            } while ( cont == 1);
            cout << "Total factura= " << total << endl;
            break;
        case 5:
            total = 0;
            for (int i = 0; i < n; i++ ) {
                cout << tienda[i].nom << " "
                << tienda[i].cant << " "
                << tienda[i].precio << endl;
                total += tienda[i].cant * tienda[i].precio;
            }
            cout << "Total inventario= " << total << endl;
            break;
        }
    }
    while (opc != 0);
    return 0;
}
