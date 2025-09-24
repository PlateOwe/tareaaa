#include <iostream>
#include <string>
#include <sstream>
#include <stack>
using namespace std;

class CalculadoraPostfija {
private:
    stack<int> pila;

    bool esOperador(string token) {
        return (token == "+" || token == "-" || token == "*" || token == "/");
    }
    
    int realizarOperacion(int operando1, int operando2, string operador) {
        if (operador == "+") return operando1 + operando2;
        if (operador == "-") return operando1 - operando2;
        if (operador == "*") return operando1 * operando2;
        if (operador == "/") return operando1 / operando2;
        return 0;
    }

public:
    int evaluar(string expresion) {
        while(!pila.empty()) pila.pop();

        stringstream ss(expresion);
        string token;

        while (ss >> token) {
            if (esOperador(token)) {
                int operando2 = pila.top(); pila.pop();
                int operando1 = pila.top(); pila.pop();
                int resultado = realizarOperacion(operando1, operando2, token);
                pila.push(resultado);
            } else {
                pila.push(stoi(token));
            }
        }
        return pila.top();
    }
};

int main() {
    CalculadoraPostfija calc;
    cout << calc.evaluar("3 4 +") << endl;         // 7
    cout << calc.evaluar("3 4 + 2 *") << endl;     // 14
    cout << calc.evaluar("5 2 - 3 *") << endl;     // 9
    cout << calc.evaluar("10 2 / 3 +") << endl;    // 8
    return 0;
}
