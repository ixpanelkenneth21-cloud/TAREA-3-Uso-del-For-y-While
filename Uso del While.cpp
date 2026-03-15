#include <iostream>
using namespace std;
main(){
	/*
	int i=0;
	while(i<5){
		i++;
		cout<<i<<endl;
	}
	*/
	
	
	/*int i=5;
	while(i>0){
		
		cout<<i<<endl;
		i--;
	}
	*/
	
	
	/*
	int i = 0;
	do{
		cout<<i<<endl;
		i++;
	}
	while(i<5);
	*/
	
	
	/*
	char respuesta;
	
	do{
		cout<<"Desea ingresar otro valor (s/n)";
		cin>>respuesta;
	}
	while(respuesta=='s');
	*/
	
	
		char respuesta ='s';
		
		while(respuesta=='s'  || respuesta =='s'){
			cout<<"Desea ingresar otro valor (s/n)";
			cin>>respuesta;
		}
}
