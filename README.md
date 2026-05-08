# 📦 TermCalc

> Uma **calculadora de terminal** escrita na linguagem **C**, que roda diretamente no console/terminal do computador, sem interface gráfica.

---

## 📋 Índice

- [Sobre](#-sobre)
- [Funcionalidades](#-funcionalidades)
- [Pré-requisitos](#-pré-requisitos)
- [Instalação](#-instalação)
- [Como usar](#-como-usar)
- [Tecnologias](#️-tecnologias)
- [Contribuindo](#-contribuindo)

---

## 📖 Sobre

O **TermCalc** é uma calculadora de terminal criada por **c4shbyp4ss** como projeto de estudos em linguagem C. O objetivo foi construir algo completo e funcional — com menus navegáveis, tratamento de erros e uma boa experiência para o usuário — indo além dos exercícios simples e colocando em prática conceitos fundamentais da linguagem como funções, estruturas de controle e manipulação de entrada de dados.

---

## ✅ Funcionalidades

- [x] Adição de números inteiros
- [x] Subtração de números inteiros
- [x] Multiplicação de números inteiros
- [x] Divisão com resultado em ponto flutuante
- [ ] Suporte a números decimais (float) na entrada
- [ ] Histórico de cálculos da sessão
- [ ] Contador de operações realizadas
- [ ] Exportar histórico para arquivo `.txt`

---

## 🔧 Pré-requisitos

Antes de começar, você vai precisar ter instalado:

- [GCC](https://gcc.gnu.org/) — compilador C (versão 11 ou superior recomendada)
- [Make](https://www.gnu.org/software/make/) *(opcional, se houver Makefile)*
- Sistema operacional: Linux / macOS / Windows (WSL)

Para verificar se o GCC está instalado:

```bash
gcc --version
```

---

## 🚀 Instalação

```bash
# Clone o repositório
git clone https://github.com/c4shbyp4ss/termcalc.git

# Entre na pasta do projeto
cd termcalc

# Compile o projeto
gcc -o termcalc main.c

# Execute o programa
./termcalc
```

Ou, se houver Makefile:

```bash
make
```

---

## 💻 Como usar

```bash
# Execução básica
./termcalc
```

O TermCalc não utiliza argumentos de linha de comando — toda a interação acontece pelos menus no terminal.

**Exemplos de uso:**

```bash
# Exemplo 1 — Realizar uma adição
./termcalc
# No menu principal, pressione 1 e ENTER
# Digite o primeiro número e pressione ENTER
# Digite o segundo número e pressione ENTER
# O resultado será exibido na tela

# Exemplo 2 — Realizar uma divisão
./termcalc
# No menu principal, pressione 4 e ENTER
# Digite o numerador e pressione ENTER
# Digite o denominador e pressione ENTER
# O resultado será exibido com duas casas decimais
```

> ⚠️ Em caso de divisão por zero, o programa exibe uma mensagem de erro e permite tentar novamente sem encerrar.

---

## 🛠️ Tecnologias

| Tecnologia | Uso |
|---|---|
| C (C11/C99) | Linguagem principal |
| GCC | Compilação |
| Make | Automação de build *(opcional)* |
| Valgrind | Análise de memória *(opcional)* |

---

## 🤝 Contribuindo

Contribuições são bem-vindas! Para contribuir:

1. Faça um fork do projeto
2. Crie uma branch para sua feature (`git checkout -b feature/minha-feature`)
3. Faça commit das suas alterações (`git commit -m 'feat: adiciona minha feature'`)
4. Faça push para a branch (`git push origin feature/minha-feature`)
5. Abra um Pull Request

**Sugestões de contribuição:**

- Suporte a números decimais na entrada
- Histórico de cálculos da sessão
- Contador de operações realizadas
- Exportar histórico para arquivo `.txt`
- Compatibilidade total com Windows sem WSL

> 💡 Siga o padrão [Conventional Commits](https://www.conventionalcommits.org/pt-br/v1.0.0/) sempre que possível — `feat:`, `fix:`, `docs:`, `refactor:` etc.

---

## 📝 Licença

Este projeto está sob a licença MIT. Veja o arquivo [LICENSE](LICENSE) para mais detalhes.

---

<p align="center">
  Feito com ❤️ por <strong>c4shbyp4ss</strong>
</p>
