# Learn to Code by Solving Problems

Este repositório reúne minhas soluções para os desafios propostos no livro [*Learn to Code by Solving Problems*](https://nostarch.com/learn-code-solving-problems), de Daniel Zingaro, professor de Ciência da Computação da Universidade de Toronto.

Cada problema é resolvido duas vezes: primeiro em **Python**, linguagem adotada pela obra, e depois reimplementado em **C**, a partir do mesmo enunciado e das mesmas restrições. O objetivo é estudar as duas linguagens simultaneamente, comparando o que cada uma abstrai e o que cada uma exige que eu resolva manualmente.

Estou lendo a obra integralmente em inglês, com o objetivo de fortalecer meus fundamentos em programação, desenvolver meu raciocínio algorítmico, aprimorar meu inglês técnico e adquirir autonomia na resolução de problemas computacionais.

O livro utiliza desafios de competições de programação como ferramenta de aprendizado. Cada capítulo apresenta problemas de dificuldade progressiva, introduz os fundamentos teóricos necessários para sua resolução e explora diferentes estratégias de implementação, análise e otimização de algoritmos.

## Progresso dos estudos

**Capítulos concluídos: 0/10** · Em andamento

- [ ] **01 · Getting Started**  
  Fundamentos da programação em Python, manipulação de variáveis, operações aritméticas, processamento de textos e entrada e saída de dados.

- [ ] **02 · Making Decisions**  
  Construção de estruturas condicionais, expressões booleanas e operadores lógicos para implementar regras e tomadas de decisão.

- [ ] **03 · Definite Loops**  
  Aplicação de estruturas de repetição `for` para percorrer sequências, automatizar operações e identificar padrões em conjuntos de dados.

- [ ] **04 · Indefinite Loops**  
  Desenvolvimento de algoritmos com estruturas de repetição `while`, condições de parada e controle dinâmico do fluxo de execução.

- [ ] **05 · Lists**  
  Organização, armazenamento, ordenação e processamento de dados por meio de listas, explorando diferentes estratégias de manipulação de coleções.

- [ ] **06 · Functions**  
  Decomposição de problemas complexos em funções independentes, favorecendo a modularidade, a reutilização e a legibilidade do código.

- [ ] **07 · File Handling**  
  Leitura, escrita e processamento de arquivos, permitindo a manipulação e a persistência de informações em programas Python.

- [ ] **08 · Sets and Dictionaries**  
  Utilização de conjuntos e dicionários para realizar buscas eficientes, eliminar duplicidades, contabilizar ocorrências e estabelecer associações entre dados.

- [ ] **09 · Complete Search**  
  Projeto de algoritmos de busca exaustiva, explorando sistematicamente as possibilidades de um problema para identificar soluções válidas ou ótimas.

- [ ] **10 · Big O and Efficiency**  
  Análise de complexidade computacional utilizando a notação Big O, comparação de estratégias algorítmicas e otimização de soluções para diferentes volumes de dados.

## Linguagens

**Python 3** — linguagem do livro, usada para aprender os fundamentos, os algoritmos e as estruturas de dados sem o atrito da gestão manual de memória.

**C (C11)** — usada para reimplementar cada solução, entendendo o que acontece por baixo da abstração: tipos, arrays de tamanho fixo, strings terminadas em `\0`, entrada e saída via `stdio` e compilação explícita.

## Dupla implementação: Python e C

A escolha de resolver cada problema nas duas linguagens não é redundância, é contraste deliberado. Python permite concentrar o esforço no raciocínio algorítmico; C obriga a explicitar decisões que Python esconde. Ao reimplementar a mesma solução, os conceitos do livro deixam de ser sintaxe e passam a ser mecanismos.

| Aspecto | Python | C |
| --- | --- | --- |
| Leitura de entrada | `input()` devolve uma linha pronta | `fgets` sobre um buffer de tamanho fixo |
| Texto | `str` imutável, tamanho dinâmico | `char[]` terminado em `\0`, tamanho definido por mim |
| Contagem de ocorrências | `line.count(' ')` | laço explícito percorrendo o array até o terminador |
| Execução | interpretador | compilação prévia com `gcc` |

O padrão de organização é o mesmo em todos os capítulos: cada problema tem sua própria pasta, contendo a solução em Python e a solução em C com o mesmo nome de base.

```text
chapter-01-getting-started/
└── Problem #1 - Word Count/
    ├── ex01_word_count.py
    └── ex01_word_count.c
```

**Estado atual:** 1 problema resolvido nas duas linguagens (Word Count, capítulo 01).

## Do enunciado à solução

A metodologia do livro desenvolve o pensamento computacional por meio
da resolução de problemas de competições de programação. Cada capítulo
introduz novos conceitos teóricos, demonstra sua aplicação prática e
propõe desafios que exigem autonomia na construção de soluções.

Ao longo da obra, são trabalhadas as seguintes competências:

- **Raciocínio lógico e algorítmico** — Transformar problemas abstratos em sequências de instruções precisas e executáveis.

- **Abstração e modelagem computacional** — Identificar padrões, interpretar restrições e representar problemas por meio de estruturas computacionais.

- **Decomposição de problemas** — Dividir desafios complexos em subproblemas menores, facilitando sua compreensão, implementação e manutenção.

- **Estruturas de dados** — Selecionar e manipular estruturas adequadas às necessidades de armazenamento, organização, busca e processamento de informações.

- **Projeto de algoritmos** — Elaborar estratégias de resolução, explorar diferentes abordagens e avaliar suas vantagens e limitações.

- **Testes e depuração** — Investigar falhas, identificar casos extremos e validar o comportamento das soluções diante de diferentes cenários.

- **Análise de complexidade computacional** — Utilizar a notação Big O para compreender como o custo de execução de um algoritmo cresce em função do volume de dados.

- **Otimização de soluções** — Identificar operações redundantes, reduzir custos computacionais e desenvolver algoritmos mais eficientes.

- **Autonomia intelectual** — Aplicar conhecimentos adquiridos em problemas inéditos, adaptar estratégias diante de novas restrições e justificar decisões técnicas.