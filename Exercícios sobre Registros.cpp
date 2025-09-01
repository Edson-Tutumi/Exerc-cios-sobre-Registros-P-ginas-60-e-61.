#include <iostream>
using namespace std;

/*
struct horario{
    int min, hora;
};

struct dataa{
    int dia, mes, ano;
};

struct compromisso{
    horario H;
    dataa D;
    string comp;
};

int main(){
    compromisso agenda;
    
    cin >> agenda.H.hora >> agenda.H.min;
    cin >> agenda.D.dia >> agenda.D.mes >> agenda.D.ano;
    cin >> agenda.comp;
    
    cout << agenda.H.hora << ":" << agenda.H.min << endl;
    cout << agenda.D.dia << "/" << agenda.D.mes << "/" << agenda.D.ano << endl;
    cout << agenda.comp;
}
*/

/*
struct vetorR3{
    float x, y, z;
    float x2, y2, z2;
};

int main(){
    vetorR3 V;
    cin >> V.x >> V.y >> V.z;
    cin >> V.x2 >> V.y2 >> V.z2;
    
    cout << "vetor: " << "(" << V.x + V.x2 << "," << V.y + V.y2 << "," << V.z + V.z2 << ")";
}
*/

/*
struct complexo {
	int real;
	int imaginario;
};

void soma(int x, int y, int x2, int y2, int *Rr, int *Ri) {
	*Rr = x + x2;
	*Ri = y + y2;
}

void subtracao(int x, int y, int x2, int y2, int *Rr, int *Ri) {
	*Rr = x - x2;
	*Ri = y - y2;
}

void multiplicacao(int x, int y, int x2, int y2, int *Rr, int *Ri) {
	*Rr = ((x * x2) - (y * y2));
	*Ri = ((x * y2) + (x2 * y));
}

int main() {
	complexo R, I, R2, I2, RESPreal, RESPimag;

	cin >> R.real >> I.imaginario >> R2.real >> I2.imaginario;

	soma(R.real,I.imaginario,R2.real,I2.imaginario,&RESPreal.real,&RESPimag.imaginario);

	cout << RESPreal.real << " " << RESPimag.imaginario << endl;

	subtracao(R.real,I.imaginario,R2.real,I2.imaginario,&RESPreal.real,&RESPimag.imaginario);

	cout << RESPreal.real << " " << RESPimag.imaginario << endl;

	multiplicacao(R.real,I.imaginario,R2.real,I2.imaginario,&RESPreal.real,&RESPimag.imaginario);

	cout << RESPreal.real << " " << RESPimag.imaginario << endl;
}
*/

/*
#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

struct card{
    string danos[10] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10"};
    string nomes[10] = {"isaac", "azazel", "pachirisu", "sans", "pernalonga", "monkeyDluffy", "monica", "ben10", "formiga", "panetone"};
};

int main(){
    srand(time(NULL));
    
    card C;
    int o;
    
    cout << "Player1: cards: " << endl << endl;
    for(int i=0; i<5; i++){
        o = rand()%10;
        cout << C.nomes[o] << " " << "Dano: "<< C.danos[o] << " ";
    }
    
    cout << endl << endl << "Player2: cards: " << endl << endl;
    for(int i=0; i<5; i++){
        o = rand()%10;
        cout << C.nomes[o] << " " << "Dano: " << C.danos[o] << " ";
    }
}
*/