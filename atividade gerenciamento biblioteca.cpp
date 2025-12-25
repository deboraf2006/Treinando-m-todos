
#include <iostream>
#include <windows.h>
#include <string>

#include "gerente.hpp"
//*Boa prática : atributos Privados, Metodos publicos*;

//metodo para exibir os atributos dos objetos instanciados
// atributos privados para evitar colocar valores errados. Ex:. Numero no lugar de nome


int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    livro romance;
    //pra q isso
    std::string titulo ,autor;
    int anopublicacao;

    std:: cout << "Digite o titulo do livro: ";
    std:: getline(std::cin, titulo);
    romance.setTitulo(titulo);

    std:: cout << "Digite o nome do autor do livro: ";
    std:: getline(std::cin, autor);
    romance.setAutor(autor);

    std:: cout << "Digite o ano de publicação: ";
    std:: cin >> anopublicacao ;
    romance.setAnopublicacao(anopublicacao);
    std:: cout << "\n";

    livro romance2;
    romance2.setTitulo("Orgulho e preconceito");
    romance2.setAutor("Jhane Austen");
    romance2.setAnopublicacao (1813);

//chamando metodos para os objetos criiados 
romance.exibir();
romance2.exibir();
   
system("pause");
}