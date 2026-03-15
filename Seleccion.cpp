#include <iostream>
using namespace std;
main(){
	
	int inicio = 0, fin =0, res=0;
	
	cout<<"Ingrese tabla inicial: ";
	cin>>inicio;
	cout<<"Ingrese tabla final: ";
	cin>>fin;
	
	for(int rango=inicio; rango<=fin; rango++){
		cout<<"Tabla del "<<rango<<endl;
		for(int i=1; i<=10; i++){
			res = rango * i;
			cout<<rango<<" X "<< i << " = " <<res<<endl;
		}
	}
	
	system("Pause");
}






	/*
	int i=0;
	int contar=0;
	for(i=4; i<=8; i+=2){ //4 Hasta 7; 4 hasta 8
		cout<<i<<endl;
		contar++;
	}
	cout<<"I fuera: "<<i<<endl;
	cout<<"Ciclos: "<<contar<<endl;
	*/
	
	
	
		/*
	for(int i=0;i<10; i++){
		if(i==5){
		cout<<"If"<<endl;
		continue;
		}
	cout<<i<<endl;
	}
	cout<<"Fuera del for"<<endl;
	*/
	
	
	
	/*
	//i++, i+=1,  i=i+1
	int datos[5] = {10,40,100,250,300};
	for(int i=0; i<5; i++){
		cout<<datos[i]<<endl;
	}
	*/
	
	
	
	/*	
	// Tabla Multiplicadora
	int tabla = 0, res = 0;
	
	cout<<"Ingrese Tabla:";
	cin>>tabla;
	for(int i=1; i<=10; i++){
		res = tabla * i;
		cout<<tabla<<"X"<<i<<" = "<<res<<endl;
		}
	*/
