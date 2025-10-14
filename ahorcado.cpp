#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void LimpiarPantalla();
void JugarPartida();
void Dibujar();
char eleccion;
string palabras[] = {"casa","caja","monitror","mouse","programar","teclado","pantalla","electricidad","campera","sandia"};
string palabra , fallidas;
int nA;
int vida;
bool correcta, completa;
int main() {
	while(true){
		vida = 6;
		palabra= "";
		fallidas= "";
		LimpiarPantalla();
		cout<<"\t_____MENU_____"<<endl;
		cout<<"1)JUGAR PARTIDA"<<endl;
		cout<<"2)SALIR."<<endl;
		cout<<"Eleccion: ";
		cin>>eleccion;
		switch(eleccion){
		
	    	case '1':
	    		JugarPartida();
	        	break;
	    	case '2':
	           return 0;
		       break;
		   }
	}
}
void JugarPartida(){
	srand(time(NULL));
	nA = rand()%10;
	for(int i=0; i<(int)palabras[nA].size(); i++){
		palabra += "-";
	}
	
	while(vida>0){
		LimpiarPantalla();
		cout<<"\t:::A H O R C A D O:::"<<endl;
		Dibujar();
		cout<<"Fallos: "<<fallidas<<endl;
	cout << "Progreso: " << palabra << endl;
		cout<<"Ingrese una letra(minuscula): ";
		cin>>eleccion;
		
		correcta =false;

		for(int i=0;i<palabras[nA].size();i++){
			if(palabras[nA][i]==eleccion){
				palabra[i]=eleccion;
				correcta=true;
			}
		}
		if(!correcta){
			vida--;
			fallidas += eleccion;
		}
		
		completa = true;
        for(int i=0; i < (int)palabra.size(); i++) {
			if(palabra[i]=='-'){
				completa=false;
			}
		}
		if(completa){
			LimpiarPantalla();
		  cout<<"\t:::A H O R C A D O:::"<<endl;
		  Dibujar();
		  cout<<"Palabra: "<<palabras[nA]<<endl;
		  cout<<"Gracias por jugar. :)"<<endl;
		  cout<<"GANASTE!!. ingresa un caracter para continuar: ";
		 cin>>eleccion;
		  return;
		}
	}
	LimpiarPantalla();
	  cout<<"\t:::A H O R C A D O:::"<<endl;
      Dibujar();
	  cout<<"Palabra: "<<palabras[nA]<<endl;
	  cout<<"Gracias por jugar. :)"<<endl;
	  cout<<"PERDISTE!!. ingresa un caracter para continuar: ";
		cin>>eleccion;
		  return;
}
void Dibujar(){
 switch(vida){
	case 6:
	cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
	break;
	case 5:
	cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |       0"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
	break;
	case 4:
	cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |       0"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
	break;
	case 3:
		cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |       0"<<endl;
	cout<<"  |      /|"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
	break;
	case 2:
		cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |       0"<<endl;
	cout<<"  |      /|\\"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
	break;
	case 1:
		cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |       0"<<endl;
	cout<<"  |      /|\\"<<endl;
	cout<<"  |      /"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
	break;
	case 0:
		cout<<"  ........"<<endl;
	cout<<"  |       |"<<endl;
	cout<<"  |       0"<<endl;
	cout<<"  |      /|\\"<<endl;
	cout<<"  |      / \\"<<endl;
	cout<<"  |"<<endl;
	cout<<"  |"<<endl;
	cout<<" ..."<<endl;
}

}

void LimpiarPantalla(){
     if(system("cls") == -1){
 	  cout<<"Error al borrar la pantalla.";
    }
}
