#include <iostream>
using namespace std;

void inventario(int oro, int pociones) {
    cout << "Oro: " << oro << " | Pociones: " << pociones << endl;
}
bool pocion(int* oro, int* pociones, int precio) {
    if (*oro >= precio) {
        *oro -= precio;
        *pociones += 1;
        return true;
    }
    return false;
}
void vpocion(int* oro, int* pociones, int venta) {
    if (*pociones >= 1) {
        *pociones -= 1;
        *oro += venta;
    } else {
        cout << "No tienes pociones para vender!" << endl;
    }
}
int main() {
    int oro = 100;
    int pociones = 2;
    int compra = 30;
    int venta = 15;
    cout << "=== Inventario Inicial ===" << endl;
    inventario(oro, pociones);
    cout << "Comprando pocion... ";
    if (pocion(&oro, &pociones, compra)) {
        cout << "Exito!" << endl;
    } else {
        cout << "Oro insuficiente!" << endl;
    }
    inventario(oro, pociones);
    cout << "Comprando pocion... ";
    if (pocion(&oro, &pociones, compra)) {
        cout << "Exito!" << endl;
    } else {
        cout << "Oro insuficiente!" << endl;
    }
    inventario(oro, pociones);
    cout << "Comprando pocion... ";
    if (pocion(&oro, &pociones, compra)) {
        cout << "Exito!" << endl;
    } else {
        cout << "Oro insuficiente!" << endl;
    }
    inventario(oro, pociones);
    cout << "Vendiendo pocion..." << endl;
    pocion(&oro, &pociones, venta);
    inventario(oro, pociones);
    cout << "Comprando pocion... ";
    if (pocion(&oro, &pociones, compra)) {
        cout << "Exito!" << endl;
    } else {
        cout << "Oro insuficiente!" << endl;
    }
    inventario(oro, pociones);
    return 0;
}