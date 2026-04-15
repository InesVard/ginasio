#include <iostream>
using namespace std;

// ---------------- DADOS ----------------
struct Socio {
    int id;
    string nome;
    int idade;
    string telefone;
};

const int MAX = 100;
Socio socios[MAX];
int total = 0;
int proximoID = 1;



void adicionarSocio() {
    if (total >= MAX) {
        cout << "Limite de socios atingido!\n";
        return;
    }

    Socio s;

    s.id = proximoID++;

    cin.ignore();
    cout << "Nome: ";
    getline(cin, s.nome);

    cout << "Idade: ";
    cin >> s.idade;

    if (s.idade <= 0) {
        cout << "Idade invalida!\n";
        return;
    }

    cout << "Telefone: ";
    cin >> s.telefone;

    socios[total++] = s;

    cout << "Socio adicionado com sucesso!\n";
}


void listarSocios() {
    if (total == 0) {
        cout << "Nenhum socio registado.\n";
        return;
    }

    cout << "\n===== LISTA DE SOCIOS =====\n";
    for (int i = 0; i < total; i++) {
        cout << "ID: " << socios[i].id << endl;
        cout << "Nome: " << socios[i].nome << endl;
        cout << "Idade: " << socios[i].idade << endl;
        cout << "Telefone: " << socios[i].telefone << endl;
        cout << "--------------------------\n";
    }
}


int procurarSocio(int id) {
    for (int i = 0; i < total; i++) {
        if (socios[i].id == id) {
            return i;
        }
    }
    return -1;
}


void consultarSocio() {
    int id;
    cout << "Introduza o ID do socio: ";
    cin >> id;

    int pos = procurarSocio(id);

    if (pos == -1) {
        cout << "Socio nao encontrado.\n";
        return;
    }

    cout << "\n===== DADOS DO SOCIO =====\n";
    cout << "ID: " << socios[pos].id << endl;
    cout << "Nome: " << socios[pos].nome << endl;
    cout << "Idade: " << socios[pos].idade << endl;
    cout << "Telefone: " << socios[pos].telefone << endl;
}


void alterarSocio() {
    int id;
    cout << "ID do socio a alterar: ";
    cin >> id;

    int pos = procurarSocio(id);

    if (pos == -1) {
        cout << "Socio nao encontrado.\n";
        return;
    }

    cin.ignore();
    cout << "Novo nome: ";
    getline(cin, socios[pos].nome);

    cout << "Nova idade: ";
    cin >> socios[pos].idade;

    cout << "Novo telefone: ";
    cin >> socios[pos].telefone;

    cout << "Dados atualizados com sucesso!\n";
}

void eliminarSocio() {
    int id;
    cout << "ID do socio a eliminar: ";
    cin >> id;

    int pos = procurarSocio(id);

    if (pos == -1) {
        cout << "Socio nao encontrado.\n";
        return;
    }

    char confirmacao;
    cout << "Tem a certeza? (s/n): ";
    cin >> confirmacao;

    if (confirmacao == 's' || confirmacao == 'S') {
        for (int i = pos; i < total - 1; i++) {
            socios[i] = socios[i + 1];
        }
        total--;
        cout << "Socio eliminado com sucesso!\n";
    } else {
        cout << "Operacao cancelada.\n";
    }
}


void mostrarMenu() {
    cout << "\n===== GINASIO =====\n";
    cout << "1 - Adicionar socio\n";
    cout << "2 - Listar socios\n";
    cout << "3 - Consultar socio\n";
    cout << "4 - Alterar socio\n";
    cout << "5 - Eliminar socio\n";
    cout << "0 - Sair\n";
    cout << "Opcao: ";
}


int main() {
    int opcao;

    do {
        mostrarMenu();
        cin >> opcao;

        switch (opcao) {
            case 1: adicionarSocio(); break;
            case 2: listarSocios(); break;
            case 3: consultarSocio(); break;
            case 4: alterarSocio(); break;
            case 5: eliminarSocio(); break;
            case 0: cout << "A sair...\n"; break;
            default: cout << "Opcao invalida!\n";
        }

    } while (opcao != 0);

    return 0;
}