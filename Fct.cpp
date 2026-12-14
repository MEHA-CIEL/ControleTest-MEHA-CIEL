#include "Fct.h"


bool AgeValide(int age)
{
	bool valide = 0;
	if (age > 0 && age <= 120) { valide = 1; }

	return valide;
}

