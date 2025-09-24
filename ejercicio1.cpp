#include <iostream>
#include <string>
#include <stack>
using namespace std;

class ValidadorParentesis {
    stack<char> pila;
public:
    bool validar(string expresion) {
        while(!pila.empty()) pila.pop(); // limpiar pila previo uso

        for (char c : expresion) {
            if (c == '(') {
                pila.push(c);
            } else if (c == ')') {
                if (pila.empty()) return false;
                pila.pop();
            }
        }
        return pila.empty();
    }
};

int main() {
    ValidadorParentesis validador;
    cout << boolalpha; // para imprimir true/false
    cout << validador.validar("()") << endl;       // true
    cout << validador.validar("((()))") << endl;   // true  
    cout << validador.validar("(()") << endl;      // false
    cout << validador.validar("())") << endl;      // false
    return 0;
}
