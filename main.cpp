#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;


struct Paciente {
    string nome;
    string sexo;
    int idade;
    string dataNascimento;
    string cpf;
    string telefone;
};


void limparBufferEntrada() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}


Paciente cadastrarPaciente() {
    Paciente paciente;

    cout << "=== IDENTIFICACAO DO PACIENTE ===\n";

    cout << "NOME COMPLETO: ";
    getline(cin, paciente.nome);

    cout << "SEXO (M/F): ";
    getline(cin, paciente.sexo);

    cout << "IDADE: ";
    cin >> paciente.idade;
    limparBufferEntrada();

    cout << "DATA DE NASCIMENTO (DD/MM/AAAA): ";
    getline(cin, paciente.dataNascimento);

    cout << "CPF: ";
    getline(cin, paciente.cpf);

    cout << "TELEFONE: ";
    getline(cin, paciente.telefone);

    cout << "\nCADASTRO REALIZADO COM SUCESSO!\n";

    return paciente;
}


void mostrarDadosPaciente(const Paciente &paciente) {
    cout << "=== DADOS DO PACIENTE ===\n";
    cout << "NOME: " << paciente.nome << "\n";
    cout << "SEXO: " << paciente.sexo << "\n";
    cout << "IDADE: " << paciente.idade << " ANOS\n";
    cout << "DATA DE NASCIMENTO: " << paciente.dataNascimento << "\n";
    cout << "CPF: " << paciente.cpf << "\n";
    cout << "TELEFONE: " << paciente.telefone << "\n";
}


void agendarHorario(const string &item, vector<string> &agendamentos) {
    int opcaoHorario;

    cout << item << "\n"
         << "DATAS E HORARIOS DISPONIVEIS:\n"
         << "[1] 01/07/2026 - 10:00\n"
         << "[2] 02/07/2026 - 14:00\n"
         << "[3] 03/07/2026 - 16:00\n"
         << "SELECIONE A DATA E HORARIO: ";
    cin >> opcaoHorario;

    string dataHora;
    switch (opcaoHorario) {
        case 1:
            dataHora = "01/07/2026 - 10:00";
            break;
        case 2:
            dataHora = "02/07/2026 - 14:00";
            break;
        case 3:
            dataHora = "03/07/2026 - 16:00";
            break;
        default:
            cout << "OPCAO DE HORARIO INVALIDA.\n";
            return;
    }

    cout << "AGENDADO: " << item << " - " << dataHora << "\n";
    agendamentos.push_back(item + " - " + dataHora);
}


void mostrarAgendamentos(const string &titulo, const string &sufixo, const vector<string> &agendamentos) {
    if (agendamentos.empty()) {
        cout << "NENHUM(A) " << titulo << " " << sufixo << " ATE O MOMENTO.\n";
        return;
    }

    cout << titulo << " " << sufixo << ":\n";
    for (size_t i = 0; i < agendamentos.size(); i++) {
        cout << "[" << (i + 1) << "] " << agendamentos[i] << "\n";
    }
}

int main() {
    int opcao;
    int opcaoEspecialidade;
    int opcaoExame;
    bool continuar = true;
    vector<string> consultasAgendadas;
    vector<string> examesAgendados;

    Paciente paciente = cadastrarPaciente();

    while (continuar) {
        cout << "\nSelecione uma opcao:\n"
             << "[1] - CONSULTAS DISPONIVEIS\n"
             << "[2] - EXAMES DISPONIVEIS\n"
             << "[3] - AGENDAR CONSULTA\n"
             << "[4] - AGENDAR EXAME\n"
             << "[5] - MINHAS CONSULTAS AGENDADAS\n"
             << "[6] - MEUS EXAMES AGENDADOS\n"
             << "[7] - MEUS DADOS\n"
             << "[8] - SAIR\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "CONSULTAS DISPONIVEIS:\n"
                     << "[1] - PEDIATRIA\n"
                     << "[2] - GINECOLOGIA\n"
                     << "[3] - CARDIOLOGIA\n"
                     << "[4] - DERMATOLOGIA\n";
                break;

            case 2:
                cout << "EXAMES DISPONIVEIS:\n"
                     << "[1] - HEMOGRAMA COMPLETO\n"
                     << "[2] - GLICEMIA DE JEJUM\n"
                     << "[3] - COLESTEROL TOTAL\n"
                     << "[4] - TRIGLICERIDEOS\n";
                break;

            case 3:
                cout << "AGENDAR CONSULTA:\n"
                     << "[1] - PEDIATRIA\n"
                     << "[2] - GINECOLOGIA\n"
                     << "[3] - CARDIOLOGIA\n"
                     << "[4] - DERMATOLOGIA\n"
                     << "SELECIONE A ESPECIALIDADE: ";
                cin >> opcaoEspecialidade;

                switch (opcaoEspecialidade) {
                    case 1:
                        agendarHorario("CONSULTA: PEDIATRIA", consultasAgendadas);
                        break;
                    case 2:
                        agendarHorario("CONSULTA: GINECOLOGIA", consultasAgendadas);
                        break;
                    case 3:
                        agendarHorario("CONSULTA: CARDIOLOGIA", consultasAgendadas);
                        break;
                    case 4:
                        agendarHorario("CONSULTA: DERMATOLOGIA", consultasAgendadas);
                        break;
                    default:
                        cout << "ESPECIALIDADE INVALIDA.\n";
                        break;
                }
                break;

            case 4:
                cout << "AGENDAR EXAME:\n"
                     << "[1] - HEMOGRAMA COMPLETO\n"
                     << "[2] - GLICEMIA DE JEJUM\n"
                     << "[3] - COLESTEROL TOTAL\n"
                     << "[4] - TRIGLICERIDEOS\n"
                     << "SELECIONE O EXAME: ";
                cin >> opcaoExame;

                switch (opcaoExame) {
                    case 1:
                        agendarHorario("EXAME: HEMOGRAMA COMPLETO", examesAgendados);
                        break;
                    case 2:
                        agendarHorario("EXAME: GLICEMIA DE JEJUM", examesAgendados);
                        break;
                    case 3:
                        agendarHorario("EXAME: COLESTEROL TOTAL", examesAgendados);
                        break;
                    case 4:
                        agendarHorario("EXAME: TRIGLICERIDEOS", examesAgendados);
                        break;
                    default:
                        cout << "EXAME INVALIDO.\n";
                        break;
                }
                break;

            case 5:
                cout << "PACIENTE: " << paciente.nome << "\n";
                mostrarAgendamentos("CONSULTAS", "AGENDADAS", consultasAgendadas);
                break;

            case 6:
                cout << "PACIENTE: " << paciente.nome << "\n";
                mostrarAgendamentos("EXAMES", "AGENDADOS", examesAgendados);
                break;

            case 7:
                mostrarDadosPaciente(paciente);
                break;

            case 8:
                cout << "SAIR\n";
                continuar = false;
                break;

            default:
                cout << "OPCAO INVALIDA.\n";
                break;
        }
    }

    return 0;
}