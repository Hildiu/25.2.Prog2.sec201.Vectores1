#include <iostream>
#include <vector>
using namespace std;

void imprimirVector(vector<int> &vec );

int main()
 {int n, dato;

    cout << "Numero de elementos: ";
    cin >> n;
    vector<int> v;
    for (int i=0; i<n; i++) {
        cout << "Dato: ";
        cin >> dato;
        v.push_back(dato);
    }
    cout << "\n";
    for (int i=0; i<v.size(); i++)
        cout << v[i] << " ";
//--- usando iteradores
    cout << "\nUsando iteradores\n";
    for (auto iteradorcito=begin(v); iteradorcito!= end(v); iteradorcito++)
        cout << *iteradorcito << "  ";
    cout << "\n Recorrido usando el for con rango\n";
    for (const auto & i:v )
        cout << i << "  ";
    //--- Se imprimen los datos al reves
    cout << "\nSe imprime desde la ultima posicion hasta la primera\n";
    for (auto iter=rbegin(v); iter!=rend(v); iter++)
        cout << *iter << "  ";
    cout << "\nImprimimos el vector desde el inicio hasta el final\n";
    imprimirVector(v);
    return 0;
}

void imprimirVector(vector<int> &vec ) {
    for (auto const & a:vec)
        cout << a << " ";
}