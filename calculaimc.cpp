#include <iostream>
#include <iomanip> // para controlar casas decimais

using namespace std;

int main() {
    // Variáveis para armazenar peso e altura
    float peso, altura, imc;

    // Solicita ao usuário o peso e a altura
    cout << "Digite seu peso (em kg): ";
    cin >> peso;

    cout << "Digite sua altura (em metros): ";
    cin >> altura;

    // Verifica se altura é válida para evitar divisão por zero
    if (altura <= 0) {
        cout << "Altura inválida. Deve ser maior que zero." << endl;
        return 1;
    }

    // Calcula o IMC
    imc = peso / (altura * altura);

    // Exibe o resultado com 2 casas decimais
    cout << fixed << setprecision(2);
    cout << "Seu IMC é: " << imc << endl;

    return 0;
}
