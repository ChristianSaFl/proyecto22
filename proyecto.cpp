#include <iostream>
#include <vector>
using namespace std;

// Clase Producto
class Producto {
public:
    string nombre;
    float precio;
    int stock;

    Producto(string n, float p, int s) {
        nombre = n;
        precio = p;
        stock = s;
    }
};

// Clase Tienda
class Tienda {
private:
    vector<Producto> inventario;

public:
    void agregarProducto(string nombre, float precio, int stock) {
        inventario.push_back(Producto(nombre, precio, stock));
    }

    void mostrarInventario() {
        cout << "\n--- INVENTARIO ---\n";
        for (int i = 0; i < inventario.size(); i++) {
            cout << i + 1 << ". " << inventario[i].nombre
                << " | Precio: S/ " << inventario[i].precio
                << " | Stock: " << inventario[i].stock << endl;
        }
    }

    void venderProducto(int index, int cantidad) {
        if (index < 0 || index >= inventario.size()) {
            cout << "Producto invalido\n";
            return;
        }

        if (inventario[index].stock >= cantidad) {
            inventario[index].stock -= cantidad;
            float total = inventario[index].precio * cantidad;

            cout << "Venta realizada: " << inventario[index].nombre << endl;
            cout << "Total a pagar: S/ " << total << endl;
        }
        else {
            cout << "Stock insuficiente\n";
        }
    }
};

// Menú
void menu() {
    cout << "\n===== TIENDA ELECTRONICA =====\n";
    cout << "1. Ver inventario\n";
    cout << "2. Vender producto\n";
    cout << "3. Salir\n";
    cout << "Seleccione opcion: ";
}

int main() {
    Tienda tienda;

    // Productos iniciales
    tienda.agregarProducto("Laptop", 2500, 5);
    tienda.agregarProducto("Mouse", 50, 20);
    tienda.agregarProducto("Teclado", 120, 15);

    int opcion;

    do {
        menu();
        cin >> opcion;

        switch (opcion) {
        case 1:
            tienda.mostrarInventario();
            break;

        case 2: {
            int producto, cantidad;
            tienda.mostrarInventario();

            cout << "Seleccione producto: ";
            cin >> producto;

            cout << "Cantidad: ";
            cin >> cantidad;

            tienda.venderProducto(producto - 1, cantidad);
            break;
        }

        case 3:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida\n";
        }

    } while (opcion != 3);

    return 0;
}