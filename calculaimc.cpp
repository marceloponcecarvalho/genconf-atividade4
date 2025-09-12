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

    // Classifica IMC
    if (imc < 18.5)
        cout << "Classificação: Abaixo do peso" << endl;
    else if (imc < 24.9)
        cout << "Classificação: Peso normal" << endl;
    else if (imc < 29.9)
        cout << "Classificação: Sobrepeso" << endl;
    else if (imc < 34.9)
        cout << "Classificação: Obesidade grau I" << endl;
    else if (imc < 39.9)
        cout << "Classificação: Obesidade grau II" << endl;
    else
        cout << "Classificação: Obesidade grau III (obesidade mórbida)" << endl;

    return 0;
}
