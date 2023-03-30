# Calculadora de Linha de Comando em C++

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus)
![License](https://img.shields.io/badge/license-MIT-blue.svg)

Um projeto fundamental para iniciar em C++: uma calculadora que roda diretamente no terminal (CLI - Command-Line Interface). A aplicação lê uma expressão matemática simples, realiza o cálculo e exibe o resultado.

## ✨ Features

-   **Operações Básicas:** Suporta adição (`+`), subtração (`-`), multiplicação (`*`) e divisão (`/`).
-   **Loop de Execução:** Permite que o usuário realize múltiplos cálculos em sequência.
-   **Entrada Flexível:** Lê a expressão em uma única linha (ex: `10.5 * 2`).
-   **Tratamento de Erros:** Identifica entradas em formato inválido e divisões por zero.
-   **Código Puro:** Escrito em C++ padrão, utilizando apenas a Standard Library (`iostream`, `string`, `sstream`).

## 📦 Pré-requisitos

Para compilar e rodar este projeto, você precisa de um compilador C++, como o **g++** (parte do GCC).

-   **Windows:** Instale o [MinGW-w64](https://www.mingw-w64.org/) ou use o WSL.
-   **Linux/macOS:** Geralmente já vem incluído no sistema (`build-essential` no Ubuntu/Debian, `Xcode Command Line Tools` no macOS).

## ▶️ Como Compilar e Executar

Diferente de linguagens interpretadas, C++ requer um passo de compilação.

1.  **Abra o terminal** na pasta raiz do projeto.

2.  **Compile o código-fonte:**
    O comando abaixo lê o arquivo `main.cpp` e gera um programa executável chamado `calculadora`.
    ```bash
    g++ main.cpp -o calculadora
    ```

3.  **Execute o programa compilado:**
    -   No Linux ou macOS:
        ```bash
        ./calculadora
        ```
    -   No Windows (PowerShell):
        ```powershell
        .\calculadora.exe
        ```

4.  **Para sair** do programa, digite `exit` e pressione Enter.