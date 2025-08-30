#include <iostream>
using namespace std;

class Pizza
{
public:
	virtual void MakePizza() = 0;
};
class MilanPizza : public Pizza
{
public:
	void MakePizza() override
	{
		cout << "Make a Milan Pizza using all ingridiens" << endl;
	}
};
class GreecePizza : public Pizza
{
public:
	void MakePizza() override
	{
		cout << "Make a Greece Pizza using all ingredients." << endl;
	}
};
class Sauce
{
public:
	virtual void MakeSauce() = 0;
};
class MilanSauce : public Sauce
{
public:
	void MakeSauce() override
	{
		cout << "Mix all the ingredients to make Milan sauce." << endl;
	}
};
class GreeceSauce : public Sauce
{
public:
	void MakeSauce() override
	{
		cout << "Mix all the ingredients to make Greece sauce." << endl;
	}
};
class Factory
{
public:
	virtual Pizza* MakePizza() = 0;
	virtual Sauce* MakeSauce() = 0;
};
class MilanFactory : public Factory
{
public:
	Pizza* MakePizza() override
	{
		return new MilanPizza();
	}
	Sauce* MakeSauce() override
	{
		return new MilanSauce();
	};
};
class GreeceFactory : public Factory
{
public:
	Pizza* MakePizza() override
	{
		return new GreecePizza();
	}
	Sauce* MakeSauce() override
	{
		return new GreeceSauce();
	};
};
int main()
{
	Factory* factory = new MilanFactory();
	Pizza* p = factory->MakePizza();
	Sauce* s = factory->MakeSauce();
	p->MakePizza();
	s->MakeSauce();
	cout << "\n----------------------------\n";
	Factory* f1 = new GreeceFactory();
	Pizza* p1 = f1->MakePizza();
	Sauce* s1 = f1->MakeSauce();
	p1->MakePizza();
	s1->MakeSauce();





}

