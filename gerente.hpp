#ifndef GERENTE_HPP 
#define GERENTE_HPP

#include <iostream>
#include <windows.h>
#include <string>

class livro{
    private:
   std::string titulo;
   std::string autor;
   int anopublicacao;

    public:
    void exibir(){
    std:: cout << "Titulo: " << titulo << std:: endl;
    std:: cout << "Autor: "<< autor << std:: endl;
    std :: cout << "Ano de publicação: " << anopublicacao << std:: endl;
    std:: cout << "\n";
   }
   //sets
   void setTitulo(std:: string titulo);
   void setAutor(std:: string autor);
   void setAnopublicacao(int anopublicacao);

   //gets
   std:: string getTitulo();
   std:: string getAutor();
   int   getAnopublicacao();
   
};

//implementação dos metodos fora da classa fora da função main
void livro::setTitulo(std:: string titulo){
    this-> titulo = titulo;
}
void livro::setAutor(std:: string autor){
    this-> autor = autor;
}
 void livro:: setAnopublicacao(int anopublicacao){
    this-> anopublicacao = anopublicacao;
 }

 std:: string livro::getTitulo(){
    return titulo;
 }

 std::string livro:: getAutor(){
    return autor;
 }
int livro::getAnopublicacao(){
   return anopublicacao;
}
 
#endif