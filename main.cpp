#include <iostream> // Para entrada (cin) e saída (cout) de dados
#include <string>   // Para usar o tipo string
#include <sstream>  // Para "ler" de uma string como se fosse um fluxo de dados

int main() {
    // Imprime as instruções iniciais para o usuário
    std::cout << "--- Calculadora Simples em C++ ---" << std::endl;
    std::cout << "Digite uma expressao (ex: 5 + 3) ou 'exit' para sair." << std::endl;

    std::string input; // Variável para armazenar a linha digitada pelo usuário

    // Loop infinito para manter a calculadora rodando
    while (true) {
        std::cout << "> "; // Prompt para o usuário
        std::getline(std::cin, input); // Lê a linha inteira, incluindo espaços

        // Condição de saída do programa
        if (input == "exit") {
            break; // Quebra o loop
        }

        std::stringstream ss(input); // Cria um stringstream a partir da entrada
        double num1, num2, resultado;
        char op;

        // Tenta extrair os dois números e o operador da string
        // Ex: "5 + 3" -> num1=5, op='+', num2=3
        if (ss >> num1 >> op >> num2) {
            // Usa um switch para decidir qual operação realizar
            switch (op) {
                case '+':
                    resultado = num1 + num2;
                    break;
                case '-':
                    resultado = num1 - num2;
                    break;
                case '*':
                    resultado = num1 * num2;
                    break;
                case '/':
                    if (num2 == 0) {
                        std::cout << "Erro: Divisao por zero!" << std::endl;
                        continue; // Volta para o início do loop
                    }
                    resultado = num1 / num2;
                    break;
                default:
                    std::cout << "Erro: Operador invalido. Use +, -, * ou /." << std::endl;
                    continue; // Volta para o início do loop
            }
            std::cout << "Resultado: " << resultado << std::endl;
        } else {
            std::cout << "Erro: Formato de entrada invalido." << std::endl;
        }
    }

    std::cout << "Calculadora encerrada." << std::endl;
    return 0; // Indica que o programa terminou com sucesso
}