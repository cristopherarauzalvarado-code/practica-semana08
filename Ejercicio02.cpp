#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

bool search(Node* root, int target) {
    // Caso base: árbol vacío o nodo nulo
    if (root == nullptr) {
        return false;
    }
    
    // El valor fue encontrado en el nodo actual
    if (root->data == target) {
        return true;
    }
    
    // Buscar recursivamente en los subárboles izquierdo y derecho
    return search(root->left, target) || search(root->right, target);
}

// Función auxiliar para insertar nodos (para construir el árbol de prueba)
Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }
    return root;
}

int main() {
    Node* root = nullptr;
    int values[] = {10, 5, 20, 3, 7, 12, 25};
    for (int val : values) {
        root = insert(root, val);
    }

    // Casos de prueba
    int targets[] = {12, 99, 5, 1};
    for (int target : targets) {
        bool result = search(root, target);
        cout << "Buscar " << target << ": " << (result ? "true" : "false") << endl;
    }

    return 0;
}