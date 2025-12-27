#include <iostream>
#include <ctime>
#include <windows.h>
#include <string>
void piedrapapelotijera();
void bancotiziano();
int holamundo();
void juego();
void calculadora();
int tellamasdiezytenestizianoanos();
int iniciodesesion();
void cuantoEspacioOcupaEstaVariable();
void unosyceros();
int main() {
	SetConsoleOutputCP(CP_UTF8);
	int opcion;
	std::cout<<"Todos mis programas"<<std::endl<<"1. piedra papel o tijera"<<std::endl<<"2. banco tiziano"<<std::endl<<"3. hola mundo"<<std::endl<<"4. juego"<<std::endl<<"5. calculadora"<<std::endl<<"6. te llamás 10 y tenes tiziano años"<<std::endl<<"7. inicio de sesión"<<std::endl<<"8. cuánto espacio ocupa esta variable"<<std::endl<<"9. unos y ceros"<<std::endl<<"Elegí un programa: ";
	std::cin>>opcion;
	while(!(opcion>=1)&&!(opcion<=9)) {
		std::cout<<"Elegí una de las 9 opciones"<<std::endl<<"1. piedra papel o tijera"<<std::endl<<"2. banco tiziano"<<std::endl<<"3. hola mundo"<<std::endl<<"4. juego"<<std::endl<<"5. calculadora"<<std::endl<<"6. te llamás 10 y tenes tiziano años"<<std::endl<<"7. inicio de sesión"<<std::endl<<"8. cuánto espacio ocupa esta variable"<<std::endl<<"Elegí un programa: ";
		std::cin>>opcion;
	}
	if(opcion==1) {
		piedrapapelotijera();
	}
	else if(opcion==2) {
		bancotiziano();
	}
	else if(opcion==3) {
		holamundo();
	}
	else if(opcion==4) {
		juego();
	}
	else if(opcion==5) {
		calculadora();
	}
	else if(opcion==6) {
		tellamasdiezytenestizianoanos();
	}
	else if(opcion==7) {
		iniciodesesion();
	}
	else if (opcion==8){
		cuantoEspacioOcupaEstaVariable();
	}
	else {
		unosyceros();
	}
}
void piedrapapelotijera() {
	SetConsoleOutputCP(CP_UTF8);
	int opcion1;
	int opcion2;
	std::cout<<"1. Piedra"<<std::endl<<"2. Papel"<<std::endl<<"3. Tijera"<<std::endl;
	std::cin>>opcion1;
	if(opcion1==1) {
		std::cout<<"Elegiste: Piedra"<<std::endl;
	}
	else if(opcion1==2) {
		std::cout<<"Elegiste: Papel"<<std::endl;
	}
	else if(opcion1==3) {
		std::cout<<"Elegiste: Tijera"<<std::endl;
	}
	else {
		std::cout<<"Elegí una de las 3 opciones."<<std::endl;
	}
	if(opcion1>=1&&opcion1<=3) {
		srand(time(NULL));
		opcion2=(rand() % 3)+1;
		if(opcion2==1) {
			std::cout<<"El programa eligió: Piedra"<<std::endl;
		}
		else if(opcion2==2) {
			std::cout<<"El programa eligió: Papel"<<std::endl;
		}
		else if(opcion2==3) {
			std::cout<<"El programa eligió: Tijera"<<std::endl;
		}
		if(opcion1==1) {
			if(opcion2==1) {
				std::cout<<"¡Empate!";
			}
			else if(opcion2==2) {
				std::cout<<"Perdiste...";
			}
			else if(opcion2==3) {
				std::cout<<"¡Ganaste!";
			}
		}
		else if(opcion1==2) {
			if(opcion2==1) {
				std::cout<<"¡Ganaste!";
			}
			else if(opcion2==2) {
				std::cout<<"¡Empate!";
			}
			else if(opcion2==3) {
				std::cout<<"Perdiste...";
			}
		}
		else if(opcion1==3) {
			if(opcion2==1) {
				std::cout<<"Perdiste...";
			}
			else if(opcion2==2) {
				std::cout<<"¡Ganaste!";
			}
			else if(opcion2==3) {
				std::cout<<"¡Empate!";
			}
		}
	}
}
void bancotiziano() {
    SetConsoleOutputCP(CP_UTF8);
    int opcion1;
    int saldo = 100;
    int opcion2;
    bool salir = false;
    std::string contrasena;
    std::cout<<"Este programa fue hecho con ayuda de ChatGPT. Yo hice la mayoría del código pero no todo."<<std::endl<<"¡Bienvenido/bienvenida a Banco Tiziano!"<<std::endl<<"Escribí tu contraseña: ";
    std::cin >> contrasena;
    std::cout<<"Contraseña correcta."<<std::endl;
    while(salir == false) {
        std::cout<<"Saldo: "<<saldo<<std::endl
                 <<"1. Depositar"<<std::endl
                 <<"2. Retirar"<<std::endl
                 <<"3. Salir"<<std::endl
                 <<"Elegí una opción: ";
        std::cin >> opcion1;
        if(opcion1 == 1) {
            std::cout<<"¿Cuánto querés depositar?"<<std::endl;
            std::cin >> opcion2;
            if(opcion2 >= 1) {
                saldo += opcion2;
                std::cout<<"Se depositaron "<<opcion2<<" puntos correctamente"<<std::endl;
            } else {
                std::cout<<"Escribí un número mayor o igual a 1"<<std::endl;
            }
        } else if(opcion1 == 2) {
            std::cout<<"¿Cuánto querés retirar?"<<std::endl;
            std::cin >> opcion2;
            if(opcion2 >= 1) {
                if(opcion2 <= saldo) {
                    saldo -= opcion2;
                    std::cout<<"Se retiraron "<<opcion2<<" puntos correctamente"<<std::endl;
                } else {
                    std::cout<<"Escribí un número menor o igual a tu saldo"<<std::endl;
                }
            } else {
                std::cout<<"Escribí un número mayor o igual a 1"<<std::endl;
            }
        } else if(opcion1 == 3) {
            std::cout<<"¿Estás seguro/segura de que querés salir?"
                     <<std::endl<<"1. No"<<std::endl<<"2. Sí"<<std::endl;
            std::cin >> opcion2;
            if(opcion2 == 2) salir = true;
        }
    }
}
int holamundo() {
	std::cout<<"hola mundo";
	return 0;
}
void juego() {
}
void calculadora() {
	SetConsoleOutputCP(CP_UTF8);
	char operador;
	float numero1;
	float numero2;
	float resultado;
	std::cout<<"Calculadora"<<std::endl<<"Elegí un operador (+, -, *, o /): ";
	std::cin>>operador;
	std::cout<<"Escribí tu primer número: ";
	std::cin>>numero1;
	std::cout<<"Escribí tu segundo número: ";
	std::cin>>numero2;
	if(operador=='+') {
		resultado=numero1+numero2;
		std::cout<<"Tu resultado es "<<resultado<<".";
	}
	else if(operador=='-') {
		resultado=numero1-numero2;
		std::cout<<"Tu resultado es "<<resultado<<".";
	}
	else if(operador=='*') {
		resultado=numero1*numero2;
		std::cout<<"Tu resultado es "<<resultado<<".";
		
	}
	else if(operador=='/') {
		if(numero2==0) {
			std::cout<<"Error: No se puede dividir entre 0.";
		}
		else {
			resultado=numero1/numero2;
			std::cout<<"Tu resultado es "<<resultado<<".";
		}
	}
	else {
		std::cout<<"Error: El operador no es +, -, * ni /.";
	}
}
int tellamasdiezytenestizianoanos() {
	SetConsoleOutputCP(CP_UTF8);
	std::string nombre;
	int edad;
	std::cout<<"Te llamás 10 y tenés Tiziano años"<<std::endl<<"Programa: ¿Cómo te llamás?"<<std::endl<<"Tú: ";
	std::getline(std::cin, nombre);
	std::cout<<"Programa: ¿Cuántos años tenés?"<<std::endl<<"Tú: ";
	std::cin>>edad;
	std::cout<<"Programa: Te llamás "<<edad<<" y tenés "<<nombre<<" años.";
	return 0;
}
int iniciodesesion() {
	SetConsoleOutputCP(CP_UTF8);
	std::string nombre;
	std::string contraseña;
	std::cout<<"Inicio de sesión"<<std::endl<<"Escribí tu nombre: ";
	std::getline(std::cin, nombre);
	std::cout<<"Tu contraseña es 123456"<<std::endl<<"Escribí tu contraseña: ";
	std::getline(std::cin, contraseña);
	if(contraseña=="123456") {
		std::cout<<"Contraseña correcta. Iniciaste sesión como "<<nombre<<".";
	}
	else {
		std::cout<<"Contraseña incorrecta. No se pudo iniciar sesión.";
	}
	return 0;
}
void cuantoEspacioOcupaEstaVariable() {
	SetConsoleOutputCP(CP_UTF8);
	int variableInt;
	double variableDouble;
	float variableFloat;
	std::string variableString;
	int tipoDeVariable;
	std::cout<<"¿Cuánto espacio ocupa esta variable?"<<std::endl<<"Tipos de variable disponibles: "<<std::endl<<"1. int"<<std::endl<<"2. double"<<std::endl<<"3. float"<<std::endl<<"4. string"<<std::endl<<"Elegí un tipo de variable: ";
	std::cin>>tipoDeVariable;
	while(!(tipoDeVariable>=1)&&!(tipoDeVariable<=4)) {
		std::cout<<"Elegí una de las 4 opciones."<<std::endl<<"Tipos de variable disponibles: "<<std::endl<<"1. int"<<std::endl<<"2. double"<<std::endl<<"3. float"<<std::endl<<"4. string"<<std::endl<<"Elegí un tipo de variable: ";
		std::cin>>tipoDeVariable;
	}
	if(tipoDeVariable==1) {
		std::cout<<"Escribí un valor int para la variable: ";
		std::cin>>variableInt;
		std::cout<<"La variable ocupa "<<sizeof(variableInt)<<" bytes de espacio";
	}
	else if(tipoDeVariable==2) {
		std::cout<<"Escribí un valor double para la variable: ";
		std::cin>>variableDouble;
		std::cout<<"La variable ocupa "<<sizeof(variableDouble)<<" bytes de espacio";
	}
	else if(tipoDeVariable==3) {
		std::cout<<"Escribí un valor float para la variable: ";
		std::cin>>variableFloat;
		std::cout<<"La variable ocupa "<<sizeof(variableFloat)<<" bytes de espacio";
	}
	else {
		std::cout<<"Escribí un valor string para la variable: ";
		std::getline(std::cin, variableString);
		std::cout<<"La variable ocupa "<<sizeof(variableString)<<" bytes de espacio";
	}
}
void unosyceros() {
	srand(time(NULL));
	int numero;
	std::string empezar;
	std::cout<<"Esto se ve mejor si usás es comando \"color 2\" antes de empezar."<<std::endl<<"Escribí \"empezar\" para empezar."<<std::endl;
	std::cin>>empezar;
	while(!(empezar=="empezar")){
		std::cout<<"Escribí \"empezar\" para empezar."<<std::endl;
		std::cin>>empezar;
	}
	while(1==1) {
		numero = rand() % 2;
		std::cout<<numero;
	}
}
