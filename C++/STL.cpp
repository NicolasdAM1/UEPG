#include <iostream>
#include <stack>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

    stack<int> pilha;
    queue<int> fila;
    priority_queue<int> fila_prioridade;

    pilha.push(100);
    pilha.push(50);
    pilha.push(10);
    pilha.push(200);
    pilha.push(20);

    fila.push(100);
    fila.push(50);
    fila.push(10);
    fila.push(200);
    fila.push(20);

    fila_prioridade.push(100);
    fila_prioridade.push(50);
    fila_prioridade.push(10);
    fila_prioridade.push(200);
    fila_prioridade.push(20);

    for (int i = 0; i < 3; i++) {
        pilha.pop();
        fila.pop();
        fila_prioridade.pop();
    }

    cout << "Topo da pilha: " << pilha.top() << endl;
    cout << "Maior valor da fila de prioridade: " << fila_prioridade.top() << endl;
    cout << "Inicio da fila: " << fila.front() << endl;

    cout << endl;

    cout << "Tamanho da pilha: " << pilha.size() << endl;
    cout << "Tamanho da fila: " << fila.size() << endl;
    cout << "Tamanho da fila de prioridade: " << fila_prioridade.size() << endl;

    cout << endl;


    pilha.pop();
    pilha.pop();

    fila.pop();
    fila.pop();

    fila_prioridade.pop();
    fila_prioridade.pop();

    if (pilha.empty()) {
        cout << "A pilha esta vazia." << endl;
    } else {
        cout << "A pilha nao esta vazia." << endl;
    }

    if (fila.empty()) {
        cout << "A fila esta vazia." << endl;
    } else {
        cout << "A fila nao esta vazia." << endl;
    }

    if (fila_prioridade.empty()) {
        cout << "A fila de prioridade esta vazia." << endl;
    } else {
        cout << "A fila de prioridade nao esta vazia." << endl;
    }

    cout << "\n----------------------------------------\n" << endl;

    vector<int> lista;
    vector<int>::iterator it;

    lista.push_back(100);
    lista.push_back(50);
    lista.push_back(10);
    lista.push_back(200);
    lista.push_back(20);

    lista.insert(lista.begin() + 2, 150);

    cout << "Conteudo da lista apos insercao na posicao 2: ";
    for (it = lista.begin(); it != lista.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    sort(lista.begin(), lista.end());

    lista.erase(lista.begin() + 1);

    cout << "Conteudo da lista ordenada apos remocao na posicao 1: ";
    for (it = lista.begin(); it != lista.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}