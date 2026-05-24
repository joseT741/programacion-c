typedef int Entero;
typedef char Caracter;

typedef struct{
  int s;
  int t;
}info;

void imprimir(char *);
void imprimirColor(char *, char *, char *);
void imprimirEntero(Entero);
void imprimirCaracter(Caracter);
void reproducirAudio(char *);
void ejecutar(char *);
void esperar(Entero);
void esperarMilisegundos(Entero);
void saltar(Entero);
void espaciar(Entero);
void limpiar();
int leerEntero();

Entero generarAleatorio(Entero, Entero);
Caracter cargarCaracteres();
Caracter obtenerCaracter();
Caracter siguienteCaracter();

info iniciarRobot();
void finalizarRobot(info);
int conectarRobot(int); //1: Digital, 2: Fisico
void desconectarRobot(int);
void enviarRobot(int, int);
void enviar(int,int);
int recibir(int);
int iniciarRostro(void *(*)());
void hablar(char *);
void narrar(char *, char *);
void asignarCadena(char *, char *);
int iguales(char *, char *);
