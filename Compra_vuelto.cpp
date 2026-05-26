#include <iostream>
#include <cmath>
using namespace std;
//una persona compra un objeto que cuesta C pesos pagando con P pesos en donde CyP son numeros naturales y C<=P. Calcular y mostarr el vuelto
int main(int argc, char *argv[]) {
	float c,p;
	cout<<"ingrese el valor del producto que compro"<<endl;
	cin>>c;
	if (c>0 & trunc(c)==c){
		cout<<"ingresar el monto con el que pagaste el producto"<<endl;
		cin>>p;
		if (p>0 & trunc(p)==p & p>=c){
			cout<<"el vuelto que recibe es de: "<<p-c<<endl;
		}
		else{
			cout<<"el numero ingresado tiene que ser natura y mayor o igual al precio del producto";
		}
	}
	else{
		cout<<"solo se debe ingresar numeros naturales";
	}
	
	return 0;
}

