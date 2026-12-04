#include <string>
using namespace std;



class ContaBancaria
{
private:
	
	string nomeCliente;
	double saldo = 0;
	unsigned idCliente = 0;

public:

	///Construtores
	ContaBancaria();

	ContaBancaria(string nomeCliente);

	///Gets
	string getNomeCliente() { return this->nomeCliente; };
	double getSaldo() { return this->saldo; };
	unsigned getIdCliente() { return this->idCliente; };


	///Sets
	void setNomeClente(string nomeCliente) { this->nomeCliente = nomeCliente; };
	void setSaldo(double saldo) { this->saldo = saldo; };	
	void setIdCliente(unsigned idCliente) { this->idCliente = idCliente; };


	///Metodos
	void Depositar(double valor);

	void Sacar(double valor);

	void Exibir();
};