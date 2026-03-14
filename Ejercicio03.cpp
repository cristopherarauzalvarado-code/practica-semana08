#include <iostream>
using namespace std;

struct Nodo {
    int valor;
    Nodo* izq;
    Nodo* der;

    Nodo(int val) : valor(val), izq(nullptr), der(nullptr) {}
};

Nodo* insert(Nodo* root, int value) {
    if (root == nullptr) {
        return new Nodo(value);
    }
    if (value < root->valor) {
        root->izq = insert(root->izq, value);
    } else {
        root->der = insert(root->der, value);
    }
    return root;
}

int sumarNodos(Nodo* raiz) {
    if (raiz == nullptr) return 0;
    return raiz->valor + sumarNodos(raiz->izq) + sumarNodos(raiz->der);
}

int main() {
    Nodo* raiz = nullptr;
    int valores[] = {5, 3, 7, 2, 4, 6, 8, 10, 34, 100};

    for (int i = 0; i < sizeof(valores) / sizeof(valores[0]); i++) {
        raiz = insert(raiz, valores[i]);
    }

    cout << sumarNodos(raiz);

    return 0;
}
