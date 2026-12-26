#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <cstring>
#include <string>
using namespace std;

class PowerBank
{
private:
	const int id;
	static int contor;
	int nrIntrari;
	char* culoare;
	int capacitate;
	float greutate;
	int nrPorturi;
public:
	//constr fara param
	PowerBank() :id(contor++)
	{
		this->nrIntrari = 0;
		this->culoare = new char[strlen("n/a") + 1];
		strcpy(this->culoare, "n/a");
		this->capacitate = 0;
		this->nrPorturi = 0;
		this->greutate = 0;
	}
	//constr cu param
	PowerBank(int nrIntrari, const char* culoare, int capacitate, float greutate, int nrPorturi) :id(contor++)
	{
		if (nrIntrari > 0)
		{
			this->nrIntrari = nrIntrari;
		}
		else {
			this->nrIntrari = 0;
		}
		if (culoare != nullptr)
		{
			this->culoare = new char[strlen(culoare) + 1];
			strcpy(this->culoare, culoare);
		}
		else {
			this->culoare = new char[strlen("n/a") + 1];
			strcpy(this->culoare, "n/a");
		}
		if (capacitate > 0)
		{
			this->capacitate = capacitate;
		}
		else {
			this->capacitate = 0;
		}
		if (nrPorturi > 0)
		{
			this->nrPorturi = nrPorturi;
		}
		else {
			this->nrPorturi = 0;
		}
		if (greutate > 0)
		{
			this->greutate = greutate;
		}
		else {
			this->greutate = 0;
		}
	}
	//constr de copiere 
	PowerBank(const PowerBank& p) :id(contor++)
	{

		if (p.nrIntrari > 0)
		{
			this->nrIntrari = p.nrIntrari;
		}
		else {
			this->nrIntrari = 0;
		}
		if (p.culoare != nullptr)
		{
			this->culoare = new char[strlen(p.culoare) + 1];
			strcpy(this->culoare, p.culoare);
		}
		else {
			this->culoare = new char[strlen("n/a") + 1];
			strcpy(this->culoare, "n/a");
		}
		if (p.capacitate > 0)
		{
			this->capacitate = p.capacitate;
		}
		else {
			this->capacitate = 0;
		}
		if (p.nrPorturi > 0)
		{
			this->nrPorturi = p.nrPorturi;
		}
		else {
			this->nrPorturi = 0;
		}
		this->greutate = p.greutate;
	}
	//destr
	virtual ~PowerBank()
	{
		delete[] this->culoare;
	}
	//operator=
	PowerBank& operator=(const PowerBank& p)
	{
		if (this == &p)
		{
			return *this;
		}
		delete[] this->culoare;
		if (p.nrIntrari > 0)
		{
			this->nrIntrari = p.nrIntrari;
		}
		else {
			this->nrIntrari = 0;
		}
		if (p.culoare != nullptr)
		{
			this->culoare = new char[strlen(p.culoare) + 1];
			strcpy(this->culoare, p.culoare);
		}
		else {
			this->culoare = new char[strlen("n/a") + 1];
			strcpy(this->culoare, "n/a");
		}
		if (p.capacitate > 0)
		{
			this->capacitate = p.capacitate;
		}
		else {
			this->capacitate = 0;
		}
		if (p.nrPorturi > 0)
		{
			this->nrPorturi = p.nrPorturi;
		}
		else {
			this->nrPorturi = 0;
		}
		this->greutate = p.greutate;
		return *this;
	}
	//<<
	friend ostream& operator<<(ostream& out, const PowerBank& p)
	{
		out << p.culoare << " | " << p.greutate << " | " << p.nrIntrari << " | " << p.nrPorturi << " | " << p.capacitate << " | ";
		return out;
	}
	//>>
	friend istream& operator>>(istream& in, PowerBank& p)
	{
		char buffer[100];
		in >> buffer;
		delete[] p.culoare;
		p.culoare = new char[strlen(buffer) + 1];
		strcpy(p.culoare, buffer);

		int capacitate;
		in >> capacitate;
		if (capacitate > 0)
		{
			p.capacitate = capacitate;
		}
		int nr;
		in >> nr;
		if (nr > 0)
		{
			p.nrPorturi = nr;
		}
		float greutate;
		in >> greutate;
		if (greutate > 0)
		{
			p.greutate = greutate;
		}
		int intrari;
		in >> intrari;
		if (intrari > 0)
		{
			p.nrIntrari = intrari;
		}
		return in;
	}
	//getteri i setteri
	const char* getCuloare()const
	{
		return this->culoare;
	}
	void setCuloare(const char* culoareNoua)
	{
		if (culoareNoua != nullptr)

		{
			delete[]culoare;
			this->culoare = new char[strlen(culoareNoua) + 1];
			strcpy(this->culoare, culoareNoua);
		}
	}
	int getCapacitate()const
	{
		return this->capacitate;
	}
	void setCapacitate(int capacitateNoua)
	{
		if (capacitateNoua > 0)
		{
			this->capacitate = capacitateNoua;
		}
	}
	int getNrPorturi()const
	{
		return this->nrPorturi;
	}
	void setNrPorturi(int nrPorturiNoi)
	{
		if (nrPorturiNoi > 0)
		{
			this->nrPorturi = nrPorturiNoi;
		}
	}
	float getGreutate()const
	{
		return this->greutate;
	}
	void setGreutate(float greutateNoua)
	{
		if (greutateNoua > 0)
		{
			this->greutate = greutateNoua;
		}
	}
	int getNrIntrari()const
	{
		return this->nrIntrari;
	}
	void setNrIntrari(int intrariNoi)
	{
		if (intrariNoi > 0)
		{
			this->nrIntrari = intrariNoi;
		}
	}


	//+= si -= care permit intrarile powerbankului nu depaseste capacitatea
	PowerBank& operator+=(int valoare)
	{
		if (valoare > 0)
		{
			nrIntrari += valoare;
			if (nrIntrari > capacitate)
				nrIntrari = capacitate;

		}
		return *this;
	}
	//nu coboara sub 0
	PowerBank& operator-=(int val)
	{
		if (val > 0)
		{
			nrIntrari -= val;
			if (nrIntrari < 0)
				nrIntrari = 0;
		}
		return *this;
	}
	//==
	bool operator==(const PowerBank& p)const
	{
		return strcmp(this->culoare, p.culoare) == 0 && this->nrIntrari == p.nrIntrari
			&& this->capacitate == p.capacitate && this->greutate == p.greutate
			&& this->nrPorturi == p.nrPorturi;
	}
	//functie nevirtuala early binding
	void tip()const
	{
		cout << "sunt un powerBank" << endl;
	}
	//functie virtuala late binding
	virtual void afiseazaDetalii()const
	{
		cout << "power bank" << *this << endl;
	}
	//fisier text 
	friend ofstream& operator<<(ofstream& f, const PowerBank& p)
	{
		f << p.culoare << endl << p.nrIntrari << endl << p.capacitate << endl << p.nrPorturi << endl << p.greutate;
		f << endl;
		return f;
	}
	friend ifstream& operator>>(ifstream& f, PowerBank& p)
	{
		char buff[100];
		f >> buff;
		delete[]p.culoare;
		p.culoare = new char[strlen(buff) + 1];
		strcpy(p.culoare, buff);

		int nr;
		f >> nr;
		if (nr > 0)
		{
			p.nrIntrari = nr;
		}

		int capacitate;
		f >> capacitate;
		if (capacitate > 0)
		{
			p.capacitate = capacitate;
		}
		int porturi;
		f >> porturi;
		if (porturi > 0)
		{
			p.nrPorturi = porturi;
		}
		float greutate;
		f >> greutate;
		if (greutate > 0)
		{
			p.greutate = greutate;
		}
		return f;

	}
	//fisiere binare
	void scriereInFisierBinar(fstream& f)const
	{
		int a = strlen(this->culoare);
		f.write((char*)&a, sizeof(a));
		f.write(this->culoare, a);
		f.write((char*)&this->greutate, sizeof(this->greutate));
		f.write((char*)&this->capacitate, sizeof(this->capacitate));
		f.write((char*)&this->nrIntrari, sizeof(this->nrIntrari));
		f.write((char*)&this->nrPorturi, sizeof(this->nrPorturi));

	}
	void citireDinFisierBinar(fstream& f)
	{
		int n = 0;
		f.read((char*)&n, sizeof(n));
		delete[]this->culoare;
		this->culoare = new char[n + 1];
		f.read(this->culoare, n);
		this->culoare[n] = '\0';
		f.read((char*)&this->greutate, sizeof(this->greutate));
		f.read((char*)&this->capacitate, sizeof(this->capacitate));
		f.read((char*)&this->nrIntrari, sizeof(this->nrIntrari));
		f.read((char*)&this->nrPorturi, sizeof(this->nrPorturi));

	}



};
int PowerBank::contor = 0;
class PowerBankSolar : public PowerBank
{
private:
	float puterePanou;
public:
	//fara param 
	PowerBankSolar() :PowerBank()
	{
		this->puterePanou = 0;
	}
	//cu param 
	PowerBankSolar(int nrIntrari, const char* culoare, int capacitate, float greutate, int nrPorturi, float puterePanou) :PowerBank(nrIntrari, culoare, capacitate, greutate, nrPorturi)
	{
		if (puterePanou > 0)
		{
			this->puterePanou = puterePanou;
		}
		else {
			this->puterePanou = 0;
		}
	}
	//destructor
	~PowerBankSolar()
	{

	}
	//cpy
	PowerBankSolar(const PowerBankSolar& p) :PowerBank(p)
	{
		if (p.puterePanou > 0)
		{
			this->puterePanou = p.puterePanou;
		}
		else {
			this->puterePanou = 0;
		}
	}
	//=
	PowerBankSolar& operator=(const PowerBankSolar& p)
	{
		PowerBank::operator=(p);
		if (this == &p)
		{
			return *this;
		}
		if (p.puterePanou > 0)
		{
			this->puterePanou = p.puterePanou;
		}
		else {
			this->puterePanou = 0;
		}
		return *this;

	}
	float getPuterePanou()const
	{
		return this->puterePanou;
	}
	void setPuterePanou(float puterePanouNoua)
	{
		if (puterePanouNoua > 0)
		{
			this->puterePanou = puterePanouNoua;
		}
	}

	//suprascrie functia virtuala din baza
	void afiseazaDetalii()const
	{
		cout << "power bank solar " << (const PowerBank&)*this << puterePanou << endl;
	}
};



int main()
{
	PowerBank p;
	cout << p << endl;

	PowerBank p1(100, "negru", 2500, 345.0f, 2);
	cout << p1 << endl;

	PowerBank p2 = p1;
	cout << p2 << endl;
	p1 = p;
	cout << p1 << endl;

	p1 += 300;
	p1 -= 200;
	cout << p1 << endl;
	cout << (p1 == p) << endl;
	cout << p1.getNrIntrari() << endl;
	cout << p1.getCuloare() << endl;
	cout << p1.getGreutate() << endl;
	cout << p1.getNrPorturi() << endl;
	p1.setCuloare("albastru");
	p1.setNrIntrari(1200);

	PowerBankSolar s;
	cout << s << endl;

	PowerBankSolar s1(1222, "roz", 2300, 45.40f, 200, 3);
	cout << s1 << endl;

	PowerBankSolar s2 = s1;
	cout << s2 << endl;

	s2 = s;
	cout << s2 << endl;
	//early binding f nevirtuala se alege dupa tipul pointerului 
	PowerBank* ptr = &s;
	ptr->tip();
	s.tip();

	//late binding -f virtuala se alege dupa tipul real al obiectului 
	ptr->afiseazaDetalii();
	PowerBank* ptr2 = &p1;
	ptr2->afiseazaDetalii();









	//fisiere text
	ofstream foutP("powerbank.txt");
	foutP << p1;
	foutP.close();
	PowerBank p3;
	ifstream finP("powerbank.txt");
	finP >> p3;
	finP.close();
	cout << p3 << endl;

	//fisiere binare
	fstream fbP("powerbank.bin", ios::binary | ios::out);
	p1.scriereInFisierBinar(fbP);
	fbP.close();
	PowerBank p4;
	fstream fcP("powerbank.bin", ios::binary | ios::in);
	p4.citireDinFisierBinar(fcP);
	fcP.close();
	cout << p4 << endl;

	return 0;
}