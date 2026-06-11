// jalase1va2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int main()
{
	std::cout << "Hello World!"
		<< "Hello World!\n";
	std::cout << "Hello World!\n";

	int a;
	int b, c;
	a = -2 / 6; // a int hast: ashar ro mindaze door
	std::cout << " \"a\" = " << a << "\n" << "\\n\n";

	// comment to C
	/*
	comment*/

	std::cout << 8 % 5 << "\n"; //  baghi mande

	float x;
	x = 3.4;

	std::cout << "yek adad vared konid:";
	std::cin >> x;

	int y;
	float z;
	std::cout << "yek adad ashari vared konid:";
	std::cin >> y; // ghesmat sahih ro mirize too y , ashari ro too cin negah midare
	std::cout << "ghesmat sahih:";
	std::cout << y;
	std::cout << "\nghesmat ashari:";
	std::cin >> z;
	std::cout << z; // engar ghesmat ashari ro joda mikone

	int y2;
	float z2;
	std::cout << "\nyek adad ashari vared konid:";
	std::cin >> y2;
	std::cin >> z2;
	float x2;
	x2 = y2 % 4;
	x2 = x2 + z2;
	std::cout << "baghimande bar 4: " << x2;

	float q;
	int w;
	int e;
	float r;
	q = 65.32;
	w = q;
	e = w % 6;
	r = e + (q - w); // q ro menhaye w kard!!!
	std::cout << "\nbaghimande " << q << " bar 6: " << r;
}

//###############################################################################################################

// jalase3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
    
	float iawuelasdbfaliuwefbalkdsjf = 2.3;

	float tool, arz;

	cin >> tool >> arz; // ba space ya enter ya chand ta space az ham joda mishan--
	cout << tool << " " << arz;

}

//###############################################################################################################

// jalase3_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
	int adad;
	cout << "yek adad sahih'e mosbat vared konid: ";
	cin >> adad;

	if (adad < 3) { // agar in shart dorost bashad kari be else if va else nadarad
					// > >= == !=
	}
	else if (adad > 9) {

	}
	else {

	}

	if ((adad % 2) == 0) {
		cout << "zoj\n";
	}
	else
	{
		cout << "fard\n";
	}


}

//###############################################################################################################

// jalase4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
	float a;
	int x;
	int y;

	a = 1 / 3;
	cout << "a: " << a << "\n";

	a = 1. / 3.;
	cout << "a: " << a << "\n";

	a = 1.3 + 6; // jam'e yek adade a'ashari va sahih
	x = 1.3 + 6;
	cout << "a: " << a << "\n";
	cout << "x: " << x << "\n";

	a = 1. / 3 + 2 / 3. + 1 / 3;
	x = 1. / 3 + 2 / 3. + 1 / 3;
	cout << "a: " << a << "\n";
	cout << "x: " << x << "\n";

	x = 1;
	y = 3;
	a = x * 1. / y;
	cout << "a: " << a << "\n";

	a = (double)x / y; // olaviat double bala tar az taghsim ast
	cout << "a: " << a << "\n";

	double q;
	cout << "yek adad vared konid: ";
	cin >> q;
	if (q - (int)q == 0) {
		cout << "in adad sahih ast";
	}
	else
	{
		cout << "in adad a'ashri ast";
	}
}

//###############################################################################################################

// jalase5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
	double a, c;
	int b;
	int x;
	int y;
	int q;

	a = b = c = 3.6;
	cout << "a: " << a << " b: " << b << " c: " << c;

	cout << "\n" << fabs(-2.3); // ghadr motlagh

	if (!(a < 8) && b > 7 || c == 9) {} // taghadom --> aval && va ba'ad ||
									 // !(a < 8) --> a>=8

	cout << "\ndo adad sahih vared konid: ";
	cin >> x >> y;

	if (x >= y) {
		cout << "x/y: " << (double)x / y;
	}
	else {
		cout << "y/x: " << (double)y / x;
	}

	if (1 <= c <= 6) {}// o'ulaviat haye amalgar ha yeki hastand--> bayad be ketab moraje'e shavad.
	//==> if (1 <= 1) {} // ==> if (1) {} 
	cout << "\a";
	
	a += 5; // ==> a = a + 5; // -=, /=, *=, %=; // a +=1 ==> a++ ya ++a --> ke yek farghi ba ham darand! //


}

//###############################################################################################################

// jalase6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
	double q;
	q = 3.684363513;
	q = (int(q * 100)) / 100.;
	cout << "q ba do ragham a'ashar: " << q;

	int w;
	int e;
	w = 5 - 9 * 2 + (e = 8) / 7; // ==> w = 5 - 9 * 2 + 8 / 7; ba in tafavot ke "a" ham mosavi ba 8 mishavad

	if (w=56){} // ==> if (1){}


}

//###############################################################################################################

// jalase7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	int x;
	int c;
	std::cout << "Hello World!\n";
	std::cout << "lotfan adad sahihe mosbate morede nazar ra vared konid:";
	std::cin >> x;
	c = 1;
	while (x >= 1) {
		std::cout << "raghame" << c << "gan" << x % 10 << "\n";
		c++;
		x = x / 10;
	}
}

//###############################################################################################################

// jalase8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	std::cout << "Hello World!\n";

	int a, b, c;
	a = 3;
	b = 10;

	c = a;
	a = b;
	b = c;
	std::cout << "a=" << a << ", b=" << b << "";

	// --------------------------------------------------------------------------------------

	/*int N_nomre, shomarande = 1;
	double x, sum = 0, mean;

	std::cout << "\ntedade nomreha ra vared konid: ";
	std::cin >> N_nomre;

	while (shomarande <= N_nomre) {

		std::cout << "nomre " << shomarande  << "om ra vared konid: ";
		std::cin >> x;
		sum = sum + x;
		shomarande++;
	}

	mean = sum / N_nomre;
	std::cout << "mean: " << mean;*/

	//----------------------------------------------------------------------

	/*int shomarande = 1;
	double x, sum = 0, mean;

	while (1) {

		std::cout << "\nnomre " << shomarande << "om ra vared konid: ";
		std::cin >> x;
		sum = sum + x;
		mean = sum / shomarande;
		std::cout << "mean: " << mean;
		shomarande++;
	}*/

	//-----------------------------------------------------------------

	int shomarande = 1;
	double x = 0, sum = 0, mean;

	while (x >= -0.1) { // chon momken ast karbar 0 vared bokonad, compiller an ra -0.0000000000001 zakhire bokonad,
						// noghate marz ra deghat kon
		std::cout << "\n\n''agar tamam shod -1 ra vared konid''\n";
		std::cout << "\nnomre " << shomarande << "om ra vared konid: ";
		std::cin >> x;
		if (x >= -0.1) {
			sum = sum + x;
			mean = sum / shomarande;
			std::cout << "mean: " << mean;
			shomarande++;
		}

	}

}

//###############################################################################################################

// jalase9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

void main()
{
	/*int adad, shomarande = 1, N_bakhshpaziri = 0;
	std::cout << "yek adade sahihe mosbat be gheyr az 0 va 1 vared konid: ";
	std::cin >> adad;

	while (shomarande <= adad) {
		if (adad % shomarande == 0) {
			N_bakhshpaziri++;
		}
		shomarande++;
	}
	if (N_bakhshpaziri == 2) std::cout << "adad aval ast";
	else std::cout << "adad aval nist";*/

	//-----------------------------------------------------------

	/*int adad, shomarande = 2, N_bakhshpaziri = 0;
	std::cout << "yek adade sahihe mosbat be gheyr az 0 va 1 vared konid: ";
	std::cin >> adad;

	while (shomarande <= (sqrt(adad) + 1)) {
		if (adad % shomarande == 0) {
			N_bakhshpaziri++;
		}
		shomarande++;
	}
	if (adad == 2 || N_bakhshpaziri == 0) std::cout << "adad aval ast";
	else std::cout << "adad aval nist";*/

	//-----------------------------------------------

	//int adad, shomarande = 2;
	//std::cout << "yek adade sahihe mosbat be gheyr az 0 va 1 vared konid: ";
	//std::cin >> adad;

	//while (shomarande <= (sqrt(adad) + 1)) {
	//	if (adad % shomarande == 0 && adad != 2) {
	//		std::cout << "adad aval nist";
	//		return;//az tabe'e main miad biroon va barname ro tmam mikonad. 
	//		//un bala ham bayad void bashad chon hichi nadaram ke 
	//	}
	//	shomarande++;
	//}
	//std::cout << "adad aval ast";

	//--------------------------------------------------

	int adad, shomarande = 2, alaki = 0; // be alaki estelahan migan flag
	std::cout << "yek adade sahihe mosbat be gheyr az 0 va 1 vared konid: ";
	std::cin >> adad;

	while (shomarande <= (sqrt(adad) + 1)) {
		if (adad % shomarande == 0 && adad != 2) {
			std::cout << "adad aval nist";
			alaki = 1;
			break;// barname az halghe miad biroon
			// continue; --> az hamin ja mire halghe bad
		}
		shomarande++;
	}
	if (alaki == 0) std::cout << "adad aval ast"; // if (!alaki) std::cout << "adad aval ast"; !alaki-->1

}

//###############################################################################################################

// jalase10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void main()
{

	std::cout << "Hello World!\n";

	//do {

	//} while (1); // baraye bar aval hatman anjam mide va bad shart ro chek mikone

	/*int adad_8, adad_10 = 0, shomarande = 0;
	cout << "yek adad dar mabnaye 8 vared konid: ";
	cin >> adad_8;

	do {
		if (adad_8 % 10 > 7) {
			cout << "adad dar mabnaye 8 nist";
			break;
		}
		adad_10 = adad_10 + (adad_8 % 10) * (pow(8, shomarande));
		adad_8 = adad_8 / 10;
		shomarande++;
	} while (adad_8 != 0);

	if (adad_8 == 0) {
		cout << adad_10;
	}*/

	//---------------------------------------

	/*int a, b, baghimande;
	cout << "adad aval(sahih mosbat): ";
	cin >> a;
	cout << "adad dovom(sahih mosbat): ";
	cin >> b;

	do {
		baghimande = a % b;
		a = b;
		b = baghimande;
	} while (baghimande!=0);
	cout << a;*/

	//---------------------------------
	/*int adad = 2;

	while (adad <= 1000000) {

		int shomarande = 1;
		int jam_magh = 0;
		while (shomarande <= (adad / 2)) {

			if (adad % shomarande == 0) {
				jam_magh += shomarande;
			}

			shomarande++;
		}
		if (jam_magh == adad) cout << adad << "\n";

		adad++;
	}*/

	//------------------------------------------------------
	int shomarande = 1, fak = 1, alaki = 1;
	double x = 2, y=0;

	while (shomarande <= 7) {
		fak *= shomarande;
		if (shomarande % 2 == 1) {
			y = y + (double)(alaki * pow(x, shomarande)) / (fak);
			alaki = alaki * (-1);
		}

		shomarande++;

	}

	cout << y;

}

//###############################################################################################################

// jalase11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
	int i; // long? longdouble?
	for (i = 1; i<9; i++){}
}

//###############################################################################################################

// jalase12.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int a, b, c = 1;;
	a = c++;
	c = 1;
	b = ++c;

	/*if (jomle aval; "sharte" payan; ezafe kardan) {

	}*/

	/*char x, y;
	for (x = 'A'; x <= 'S'; x++) {
		cout << x << " ";
	}*/

	//cout << "\n";

	//for (y = 32; y <= 126; y++) { // ?
	//	cout << y << " ";
	//}

	/*int i, j;

	for (i = 1; i <= 10; i++) {

		for (j = 1; j <= 10; j++)
			cout << i * j << " ";

		cout << "\n";
	}*/
}

//###############################################################################################################

// jalase13.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	//// kheyli vaght ha ast ke ba ye listi az adad saro kar darim:
	//int a[10]; // a yek bordar 10 taie, andis ha az 0 shorou mishe
	//// adad ro bar aks benevise

	//
	//double adad[10000], alaki;
	//int N_adad;
	//cout << "tedad adad: ";
	//cin >> N_adad;
	//int i;
	//for (i = 0; i <= N_adad - 1; i++) {

	//	cout << "adade " << i + 1 << "om ra vared konid: ";
	//	cin >> adad[i];

	//}
	//int j = 0;
	//while (j <= N_adad - 2) {
	//	if (adad[j + 1] < adad[j]) {
	//		alaki = adad[j + 1];
	//		adad[j + 1] = adad[j];
	//		adad[j] = alaki;
	//		j = 0;
	//		continue;
	//	}
	//	j++;
	//}

	//for (i = 0; i <= N_adad - 1; i++) {

	//	cout << adad[i] << "\n";

	//}


	double a[3][3];
	int i, j;
	for (i = 0; i <= 2; i++) {
		for (j = 0; j <= 2; j++) {
			cout << "a(" << i + 1 << ", " << j + 1 << ")? ";
			cin >> a[i][j];

		}
	}
	// nemayesh
	for (i = 0; i <= 2; i++) {
		for (j = 0; j <= 2; j++) {
			cout << a[i][j] << " ";

		}
		cout << "\n";
	}
	cout << "\n";
	// zarb adade 36 dar matris: 

	for (i = 0; i <= 2; i++) {
		for (j = 0; j <= 2; j++) {
			a[i][j] = a[i][j] * 2;
		}
	}
	// nemayesh
	for (i = 0; i <= 2; i++) {
		for (j = 0; j <= 2; j++) {
			cout << a[i][j] << " ";

		}
		cout << "\n";
	}
	cout << "\n";
	// taranahade

	double alaki;
	double a_T[3][3];
	for (i = 0; i <= 2; i++) {
		for (j = 0; j <= 2; j++) {

			
			a_T[i][j] = a[j][i];
			

		}
	}
	// nemayesh
	for (i = 0; i <= 2; i++) {
		for (j = 0; j <= 2; j++) {
			cout << a_T[i][j] << " ";

		}
		cout << "\n";
	}

}

//###############################################################################################################

// jalase14.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int a, b, s;
	double x, c;
	a = 0x11223344; // dar mabnaye 16. havaseman bashad ke har moteghayere int chand bay'te va bish az un toosh narizim
	b = 11;
	c = 3.2;
	cout << "a: " << &a << "\nb: " << &b << "\nc: " << &c; // adrase hafeze moteghayer // dar word [1]

	int* p;
	p = &a;
	s = *p;// meghdari ke touye adres p hast ro mirize too s
	//



}

//###############################################################################################################

// jalase15.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	// [1]
	int i;
	char c; // 8bit, 1Byte, -128 ta 127
	unsigned int ui;
	unsigned char uc; // 8bit, 1Byte, 0 ta 255

	i = -1;
	c = 'A'; // ya c = 65;
	ui = 0xffffffff;
	uc = 255;
	cout << "i = " << i << "\n" << "c = " << c << "\n" << "ui = " << ui << "\n" << "uc = " << uc << "\n";

	c = 128;
	uc = 128;
	cout << "c = " << c << "\n" << "uc = " << uc << "\n";

	for (c = -128;; c++) {
		cout << "(c : " << (int)c << ") --> (" << c << ")\n";
		if (c == 127) break; // in ro bala nazashtam chon overflow mishe
	}
	cout << "\n\n\n";
	for (uc = 0;; uc++) {
		cout << "(uc : " << (int)uc << ") --> (" << uc << ")\n";
		if (uc == 255) break;
	}

}

//###############################################################################################################

// jalase16.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*
	ma yek adade 5 raghami darim:
	1- (adade 5) + (adade 3) = 14
	2- (adade 4) - 1 = (adade 2)
	3- (adade 1) + 1 = 2 * (adade 2)
	(adade 2) + (adade 3) = 10
	(adade 1) + (adade 2) + (adade 3) + (adade 4) + (adade 5) = 30
*/

#include <iostream>

using namespace std;

int main()
{

	int _1, _2, _3, _4, _5, adad;

	for (_1 = 1; _1 <= 9; _1++) {
		for (_2 = 0; _2 <= 9; _2++) {

			if ((_1 - 2 * _2) != -1) continue;

			for (_3 = 0; _3 <= 9; _3++) {

				if (_2 + _3 != 10) continue;

				for (_4 = 0; _4 <= 9; _4++) {

					if (_4 - _2 != 1) continue;

					for (_5 = 0; _5 <= 9; _5++) {


						if ((_5 + _3 == 14)) {
							
							adad = _5 + _4 * 10 + _3 * 100 + _2 * 1000 + _1 * 10000;

							cout << adad << "\n";
							

						}

					}
				}
			}
		}
	}

}

//###############################################################################################################

// jalase16_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
28 ostan darim
mizan tolide gandom ra dar 15 sale akhir mikhahim negah darim

1- mizan tolide har sale keshvar?
2- kole mizan tolid dar 15 sale gozashte
3- tanbal tarin va zerang tarin?
4- behbood?

*/

#include <iostream>

using namespace std;

int main()
{
	int gandom[4][5], ostan, sal, sum_sal[5], sum_ostan[4], sum_sum_ostan = 0, sum_sum_sal = 0, sum_kol, min, sal_min, roshde_gandom[3][5];

	gandom[0][0] = 3;
	gandom[1][0] = 1;
	gandom[2][0] = 0;
	gandom[3][0] = 12;

	gandom[0][1] = 5;
	gandom[1][1] = 6;
	gandom[2][1] = 2;
	gandom[3][1] = 58;

	gandom[0][2] = 7;
	gandom[1][2] = 8;
	gandom[2][2] = 5;
	gandom[3][2] = 3;

	gandom[0][3] = 8;
	gandom[1][3] = 9;
	gandom[2][3] = 8;
	gandom[3][3] = 2;

	gandom[0][4] = 1;
	gandom[1][4] = 6;
	gandom[2][4] = 7;
	gandom[3][4] = 14;

	// -----------------------------------------------------------------------------------------

	/*for (ostan = 0; ostan <= 4; ostan++) {

		for (sal = 0; sal <= 3; sal++) {

			cout << "gandome sale " << sal << "ome " << "ostane " << ostan << "? ";
			cin >> gandom[sal][ostan];
		}

	}*/

	// -----------------------------------------------------------------------------------------

	for (ostan = 0; ostan <= 4; ostan++) {
		sum_sal[ostan] = 0;
		for (sal = 0; sal <= 3; sal++) {

			sum_sal[ostan] = sum_sal[ostan] + gandom[sal][ostan];

		}
	}

	cout << "\n" << "gandom ostan ha dar kole sal ha:\n";
	for (ostan = 0; ostan <= 4; ostan++) {
		cout << sum_sal[ostan] << "\n";
	}

	// -----------------------------------------------------------------------------------------

	for (sal = 0; sal <= 3; sal++) {
		sum_ostan[sal] = 0;
		for (ostan = 0; ostan <= 4; ostan++) {

			sum_ostan[sal] = sum_ostan[sal] + gandom[sal][ostan];

		}
	}

	cout << "\n" << "gandom sal ha dar kole ostan ha:\n";
	for (sal = 0; sal <= 3; sal++) {
		cout << sum_ostan[sal] << "\n";
	}

	// -----------------------------------------------------------------------------------------

	for (ostan = 0; ostan <= 4; ostan++) {

		sum_sum_sal = sum_sum_sal + sum_sal[ostan];

	}
	for (sal = 0; sal <= 3; sal++) {

		sum_sum_ostan = sum_sum_ostan + sum_ostan[sal];

	}

	sum_kol = sum_sum_sal + sum_sum_ostan;

	cout << "\n" << "gandom kole ostan ha dar kole sal ha:\n";
	cout << sum_kol << "\n";

	// -----------------------------------------------------------------------------------------

	for (ostan = 0; ostan <= 4; ostan++) {
		min = 999999;
		for (sal = 0; sal <= 3; sal++) {

			if (gandom[sal][ostan] <= min) {
				min = gandom[sal][ostan];
				sal_min = sal;
			}
		}
		cout << "\nostane " << ostan << ": min = " << min << " va sal_min: " << sal_min;

	}

	// -----------------------------------------------------------------------------------------
	cout << "\n";
	for (ostan = 0; ostan <= 4; ostan++) {

		for (sal = 1; sal <= 3; sal++) {

			roshde_gandom[sal - 1][ostan] = gandom[sal][ostan] - gandom[sal - 1][ostan];

		}

	}

	for (ostan = 0; ostan <= 4; ostan++) {

		for (sal = 0; sal <= 2; sal++) {

			cout << "\n roshde gandome ostane " << ostan << ": ,az sale: " << sal << " ,be sale: " << sal + 1 << " ,barabar ba: " << roshde_gandom[sal][ostan];

		}
		cout << "\n";
	}

	// -----------------------------------------------------------------------------------------

}

//###############################################################################################################

// jalase17.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{

	int x = 10;

	int a[5];// bayad 20 khane hafeze, 20 Byte ro dar nazar bgire, poshte sare ham, ... , f10 kon va hafeze ha ra bebin


	a[0] = 1;
	a[1] = 2;
	a[2] = 3;
	a[3] = 4;
	a[4] = 5;



	int* p, * c, * g, * t;

	//a = p; 1- a khodesh yek adres ast vali hich hafeze'ie baraye oun adrese nadarim, 2- p = 0xccccc ast pas ....

	//p = 19;

	p = a; // deghat  kon be in

	*p = 3;

	p[2] = 10;// !!!

	int y = 20;

	g = &a[1];
	c = g + 2; // 2 adrese ba'ad az g -->g:	0x00000083fa0ff544, c: 0x00000083fa0ff54c
	*c = 36;// --> a[4] = 36 

	char* o, * h;
	o = (char*) g;
	h = o + 2;
	*h = 9;

	int q[2][3];// 15 * 4 khane dar hafeze be man ekhtesas dade mishe, tartib??
	//t = q; error mide!!!

	q[0][0] = 0;
	q[0][1] = 1;
	q[0][2] = 2;
	q[1][0] = 3;
	q[1][1] = 4;
	q[1][2] = 5;

	// &q ro dar watch bebin
	t = q[0]; // q[0]: int yechizi[3] --> q[0]=yechizi ---> a[0]=&a[0][0] 
	t = q[1]; // a[01] = &a[1][0]
	t[2] = 17; // = q[1][2]


}

//###############################################################################################################

// jalase18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

#define PI 3.1415926 // har ja dar barname PI ra bebinad, jaygozin mikonad

#define zarb(x, y)  (x * y)

int main()
{

	int a, b, c, i;

	a = 16; // 0000 0101
	b = 35; // 0010 0011
	c = a & b; // 0000 0101 & 0010 0011
	cout << c; // --> "|" , "^"--> xor ,  
	// agar dar mabnaye 2 , 3 adade akhar 0 bashad bar 8 bakhshpazir ast
	// yek adad ro zarb dar 2 mikonim ya'ani dar mabnaye 2 yek 0 be samte rast ezafe mikonim

	if ((7 & a) == 0) { // 0000 0111 & a == 0
		cout << "\na bar 8 bakhshpazir ast";
	}
	else
	{
		cout << "\na bar 8 bakhshpazir nist";
	}

	// har yek pixel yek Byte ast
	// xor ba 1 : not!
	// inverse yek tasvir: xor ba 1111 1111 ya not

	// (16 xor 35) = 51, (35 xor 51) = 16, (16 xor 51) = 35
	// taghire jaye a , b:
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	cout << "\n" << a << " " << b;

	c = ~a; // NOT

	c = a << 2; // a shift be samte chap be andaze 2 ta bit: * 4, in rahe sari'i tari ast
	c = a >> 2; // taghsime bar 4

	c = zarb(a, b);
	cout << "\n" << c;

	// vaghti khastebashim esme daneshjoo ha ra moratab konim, bar hasbe char moratab mikonim 

}

//###############################################################################################################

// jalase19.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

#define tedad_noghte 100

using namespace std;

// record:
struct Daneshjoo { // in yek no'e dade'ie jadide

	int shomare_daneshjoo_ie;
	double moadel;
	double nomre[30];

};

struct Noghte {
	int x;
	int y;
};

struct Mostatil {
	int tool, arz;
	struct Noghte mokhtasat_shorou_chap_bala;
};

struct Mostatil2 {
	struct Noghte mokhtasat_shorou_chap_bala;
	struct Noghte mokhtasat_shorou_rast_paien;
};

struct Alaki {
	int s;
};

double miangin(int a, int b, int c) { // mikhahim 3 adad ro az ma begire , yedoune double mide biroon(khorouji)

	// alaki masalan:
	int tadad = 3;
	double mian = (a + b + c) / tadad;
	return mian;
}

void avazkon(int a, int b) {
	int t;
	t = a;
	a = b;
	b = t;
}
void avazkon2(int* a, int* b) {
	int t;
	t = *a;
	*a = *b;
	*b = t;
}

void main() // void yani hichi khorouji nemide
{

	// tarife moteghayeri az no'e "Daneshjoo": tamame oun moteghayer haye bala ra zirmajmou'e khodesh dare:
	struct Daneshjoo d1; // mesle: "int a;" ya "double A;" , touye c++ kalame struct aval nemikhad
	d1.shomare_daneshjoo_ie = 92334006;
	d1.moadel = 15.5;

	struct Daneshjoo daneshjooha[7]; //?? zire main khat mikeshe
	daneshjooha[4].moadel = 13.98;
	daneshjooha[6].nomre[14] = 18;

	// y = 3 * x
	struct Noghte noghteha[tedad_noghte];
	int i;
	for (i = 0; i < tedad_noghte; i++) {
		noghteha[i].x = i;
		noghteha[i].y = noghteha[i].x * 3;
	}

	// mostatil
	struct Mostatil m;
	m.mokhtasat_shorou_chap_bala.x = 8;

	// pixel 3 ta meghdare unsigned char dare --> 0 ta 255
	// yek noghte khakestari R , G , B ba ham barabar ast

	// pointer:
	//struct Alaki* p; ??
	////p -> s = 8;
	//(*p).s = 0;

	double mean;
	mean = miangin(2, 4, 7.3);// warning

	int x = 4, y = 5;
	avazkon(x, y); // hich taghiri nemikone pas:

	int x2 = 4, y2 = 5;
	avazkon2(&x2, &y2);
	cout << x2 << " " << y2;

}

//###############################################################################################################

// jalase20 marboot be image processing mibashad

//###############################################################################################################

// jalase20_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

double my_tavan(double x, double y) {

	int i;
	double s = 1;

	for (i = 1; i <= abs(y); i++) {
		s = s * x;
	}
	if ((abs(y) - y) != 0) 
		s = 1 / s;

	return s;
}

// do ta meghdar bargardoune: masalan baghimande va kharejeghesmate do ta adad:
// rahe hale aval:
int my_tahghsim1(int a, int b, int* baghi) {

	*baghi = a % b;

	return a / b;


}
// rahe hale dovom:
struct Baghimande_Kharejghesmat
{
	int baghimande;
	int kharejeghesmat;
};

struct Baghimande_Kharejghesmat my_tahghsim2(int a, int b) {
	
	struct Baghimande_Kharejghesmat  BGH_KHR;
	BGH_KHR.baghimande = a % b;
	BGH_KHR.kharejeghesmat = a / b;
	return BGH_KHR;
}

int main()
{

	double x_betavane_y, a = 3, b = -7;
	x_betavane_y = my_tavan(a, b);
	cout << x_betavane_y;

	int kharej;
	int baghi;
	kharej = my_tahghsim1(152, 49, &baghi);
	cout << "\n" << kharej << " " << baghi;

	struct Baghimande_Kharejghesmat BGH_KHR;
	BGH_KHR = my_tahghsim2(152, 49);
	cout << "\n" << BGH_KHR.kharejeghesmat << " " << BGH_KHR.baghimande;

}

//###############################################################################################################

// jalase21.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

struct Alaki {
	int a;
	int b;
};
struct Alaki q = { 1, 2 };

struct Alaki2 {
	int s;
	int d;
};

using namespace std;

int A[5] = { 1, 2, 10 };// mishe masalan 3ta avali ro meghdar dehi kard
int B[] = { 2, 9, 55 };
// int* C = { 25 }; ??

// hala man mikham yek araye'ie benevisam ke arayeye 5taie A ro begire va ba arayeye 5taie B jam kone berize too C
void jame_araye(int* A, int* B, int* C, int tool) { // A alave bar araye pointer ham hast: shoroue oun arayehe, banabarin lazem nist bezaram &A
												   // yani touye in tabe jame_araye har kari bokonam khode A, B, C vaghe'an avaz mishan
	int i;
	for (i = 0; i < tool; i++) {
		C[i] = A[i] + B[i];
	}
	C[0] = A[0] + B[0];
}

void jame_araye2(int A[], int B[], int C[], int tool) { // yani  {int* A}  ==  {int A[]}  ==  {int A[10]} yani adress A ri mikham be to bedam 

	int i;
	for (i = 0; i < tool; i++) {
		C[i] = A[i] + B[i];
	}

}

int main()
{

	struct Alaki w;
	w = q;

	// rahe aval baraye jame araye ha:
	/*int tool = 3;
	int A[3] = { 1, 2, 3 };
	int B[3] = { 4, 5, 6 };
	int C[3];
	jame_araye(A, B, C, tool);
	int i;
	for (i = 0; i < tool; i++) {
		cout << C[i] << "\n";
	}*/

	// rahe dovom baraye jame araye ha:
	int tool = 3;
	int A[3] = { 1, 2, 3 };
	int B[3] = { 4, 5, 6 };
	int C[3];
	jame_araye(A, B, C, tool);
	int i;
	for (i = 0; i < tool; i++) {
		cout << C[i] << "\n";
	}

	int tool2 = 100;
	int X[100];
	int Y[100];
	int Z[100];
	jame_araye(&X[30], &Y[30], &Z[30], 50);
}

//###############################################################################################################

// jalase22.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

// mamoolan moteghayer haye global ro ba harfe bozorg minevisan

void alaki(int* B1, int B2[], int B3[10]) {

}

void alaki2(const int A[][15]) { // {int A[10][]} --> eshtebahe , {int A[][]} --> eshtebahe , {int* A[]} --> eshtebahe
	// A[0][0] = 9;// in A man ro tagheir mide darhali ke mikham sabet bashe pas "const" ro bala miaram

}

int faktoriel(int adad) {

	int i = 0, fak = 1;
	for (i = adad; i >= 1; i--) {
		fak = fak * i;
	}

	return fak;
}

// yek rahe digar ham baraye neveshtane tavabe vojood darad ke behesh migan tavabe bazgashti
// masalan tabe "faktoriel" dakhelesh az khode "faktoriel" ham estefade mikonim
//dar riazi:
//	  _
//	 |	n<2     1
//n <
//	 |_ else	n(n-1)!
//
// in bazgashti ast yani dar tarife tabe az khode tabe estefade mikonim:
int faktoriel_bazghashti(int adad) {

	if (adad < 2)
		return 1;
	else
		return adad * faktoriel_bazghashti(adad - 1);

}
// mohasebe tavan(bazgashti)(tavan sahih va mosbat):
int tavan(int a, int b) {

	if (b < 1)
		return 1;
	return a * tavan(a, b - 1);

}

double tavan_manfi(int a, int b) {

	if ( b == 0 )
		return 1;
	else if( b > 0 )
		return a * tavan_manfi(a, b - 1);
	return (1./a) * tavan_manfi(a, b + 1);

}

long fibunachi(int n) { // chera kondtare???
	if (n < 3)
		return 1;
	return fibunachi(n - 1) + fibunachi(n - 2);
}

using namespace std;

int main()
{
	/*int B1[10];
	int B2[10];
	int B3[10];
	alaki(B1, B2, B3);*/

	/*int A[10][15];
	alaki2(A);*/

	int adad = 3, fak;
	fak = faktoriel(adad);
	cout << fak;

	fak = faktoriel_bazghashti(adad);
	cout << "\n" << fak;

	int a = 2, b = 5;
	cout << "\n" << tavan(a, b);

	int c = -3;
	cout << "\n" << tavan_manfi(a, c);

	int n = 8;
	cout << "\n" << fibunachi(n);
}

//###############################################################################################################

// jalase23.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

struct Daneshjoo {         // daneshjou be onvane yek nou'e dadeie be toole 4+20*6 Byte ast
						   // tabe'e masalan factoriel(a): chahar Byte int copy mishe touye oun moteghayere mahali ke parametre tabe ast
					       // hamin tor ham 4+20*6 Byte inja ham copy mishe
	int shomaredaneshjooie;
	double nomre[20];
};

double miangin(struct Daneshjoo d) {
	d.nomre[10] = 30; // in d1.nomre[10] ro taghir nemide ba in ke in tou man yek doune araye daram
	return ((d.nomre[1] + d.nomre[2]) / 2);

}

void miangin2(struct Daneshjoo *d) {
	(*d).nomre[10] = 30;
	d->nomre[10] = 30;
}

int toole_reshte(char* s) { //?

	char* a = s , *b;
	b = a + 1;

	int tool = 0;
	while (*s != 0) {
		tool++;
		s++;

	}

	return tool;
}

int toole_reshte2(char s[]) {

	int tool = 0;
	while ( s[tool] != 0 ) {
		tool++;
	}

	return tool;
}

int main()
{
	// masale borjhaye hanoie: yeseri rahebe boudaie touye hanoy(tilande) seta borj darand ke rouye ina yek seri disk haye sangi vojoud dare
	// hameye in disk ha rouye yek sotounan, hadaf: az rouye mile 1 disk ha ro biarim rouye mile 3
	// be sharti ke disk bozorg tar rouye disk kochaktar gharar nagirad

	//alan bazi XO ro mitounim benevisim(tabe bazgashti): PC whith human ???

	struct Daneshjoo d1, d2;
	d1.shomaredaneshjooie = 92334006;
	d1.nomre[1] = 19;
	d1.nomre[2] = 20;
	double nomre_miyangin = miangin(d1);// d1 ro copy mikone touye miteghayere mahali ke az oun structe vojoud dare, // ham hafeze bishtar gerefte
									    // mishe kond mishe
	cout << nomre_miyangin;

	miangin2(&d1);
	cout << "\n" << nomre_miyangin;

	// ta alan ma moteghayer hamon ro hame az no'e int, float, ...
	// reshte ha dar C intori tarif mishan:
	char esm[80];
	cout << "\nesmet chie???";
	cin >> esm; // age benevisim {Ali gholi asd}
	cout << "salam " << esm << " !"; // minivise {salam Ali !} --> engar dari chand ta adad behesh midi masalan {12 23}(mire too hafeze cin) 
									 // avalin chiz ro mikhound
							         // be space ke miresid mifahmid yeki az chizaie ke mikhastim vared konim tamoom shod
								     // age bad cin vared konim --> {cin >> a} aga {a} int bood ke yani gholi ro mikhahim be onvan int ghaleb konim
									 // ke nemishe age {char a[20]} base gholi mire toosh
							         // [1]
	int L;
	L = toole_reshte(esm);
	cout << "\n" << L;
	L = toole_reshte2(esm);
	cout << "\n" << L;
}

//###############################################################################################################

// jalase24.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;


int toole_reshte(char* s) { //?

	int tool = 0;
	while (*s != 0) {
		tool++;
		s++;

	}

	return tool;
}


void bechasboon_be_ham(char* esm, char* famil, char* esm_famil) { // esm adresesh neveshte mishe dar moteghayere mahali s
																  // yani inja age s ro thaghir bedam masalan s[2] = 0, vaghe'an tooye oon esmi ke touye main ast
																  // tasir dare

	int i = 0;
	while (*esm != 0) {
		esm_famil[i] = *esm;
		esm++;
		i++;
	}
	while (*famil != 0) {
		esm_famil[i] = *famil;
		famil++;
		i++;
	}
	esm_famil[i] = 0;

}

// B touye A bashe
char* hast_toosh(char* A, char* B) {

	int i, j, tool_B, tool_A, flag = 0;
	char* r = 0;

	tool_A = toole_reshte(A);
	tool_B = toole_reshte(B);

	if (tool_B > tool_A) return 0;

	for (i = 0; i < tool_A; i++) {
		if (A[i] == B[0]) {
			flag = 1;
			r = &A[i];
			break;

		}
	}

	if (flag == 1)
		for (j = 1; j < tool_B; j++) {
			if (B[j] != A[i + 1]) {
				return 0;
			}
			i++;
		}
	else return 0;

	return r;

}

int main()
{

	char esm[20];
	char famil[20];

	cout << "esm? ";
	cin >> esm;
	cout << "famil? ";
	cin >> famil;

	char esm_famil[40];
	bechasboon_be_ham(esm, famil, esm_famil);
	cout << "esm_famil: " << esm_famil;

	char* r, * r2, ** r3;
	r = hast_toosh(esm, famil);
	//cout << "\n" << r; //?

	r2 = strstr(esm, famil);
	if (r2 != 0) {
		int az_koja = abs(esm - r2) + 1;
		cout << "\n" << az_koja;
	}
	else
	{
		cout << "\ntoosh nist";
	}
	
	// dar C++ baraye inke karbar tedade deraye haye araye ha ro vared kone
	int N = 20;
	double* nomre;
	nomre = new double[N];//? chie?
	nomre[1] = 0; // masalan
	delete nomre; //? // yani in hafeze'ie ke be man dadi kheyli mamnoon, pasesh midam,, yani momkene ye ja'ie az barname 1 milyon ta az adad ro begirim
				  // va pardazesh konim va dige kari ba oun adad ha nadarim, 1 milyon hafeze ro migirim az system amel, pasesh midim, ye jaye dige az 
				  // barname azash estefade mikonim, hafeze ro be soorat dinamic estefade mikonim

	int l;
	l = strlen(esm); // toole string
	cout << "\n" << l;
	strcat_s(esm, famil); // famil ro bechasboon be esm
	cout << "\n" << esm;
	strncat_s(esm, famil, 2); // be tedad 2 az famil michasboone
	cout << "\n" << esm;

	char matn[100] = "\nALI ASB AST \
VA \"KHAR\"";
	cout << matn;

	int a[3] = { 1, 2, 3 };
	int b[3];
	//b = a;


}

//###############################################################################################################

// jalase25.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>


using namespace std;

void gereftae_hafeze(double** s, int N) {

	*s = (double*)malloc(N * sizeof(*s));

	if ((*s) == NULL) {
		cout << "man inghadr hafeze nadaram";
	}

}

int main()
{

	char s1[5] = { 'a', 'b', 'c' };
	char s2[5] = { 'q', 'w', 'e' };
	char s3[10];
	//strcpy_s(s3, s1);
	//[1]
	strncpy_s(s3, s1, 1);

	double* nomre, * nomre2;
	int tedad_daneshjoo;
	cin >> tedad_daneshjoo;
	nomre = (double*)malloc(tedad_daneshjoo * sizeof(double)); // ya sizeof(*nomre) // nomre ro be ye ja’ie az hafeze 
	// eshare mide ke male man bashe
	// age dashte bashe be man mide vagar ne 0 ro be man bar migardoone
	// malloc be ma void* mide: hich no'ie nadare va be shoma mige ke man in ghadr hafeze midam,
	// malloc be ma void* mide: hich no'ie nadare va be shoma mige ke man in ghadr hafeze midam,
	// mikhay double dar nazar begir, mikhay int dar nazar begir ... 
	if (nomre == NULL) { // #define NULL 0
		cout << "man inghadr hafeze nadaram";
	}
	free(nomre); // dige ba nomre ha kari nadarim
	// yani in hafeze'ie ke be man dadi kheyli mamnoon, pasesh midam,, yani momkene ye ja'ie az barname 1 milyon ta az adad
	// ro begirim
	// va pardazesh konim va dige kari ba oun adad ha nadarim, 1 milyon hafeze ro migirim az system amel,
	// pasesh midim, ye jaye dige az 
	// pasesh midim, ye jaye dige az 
	// barname azash estefade mikonim, hafeze ro be soorat dinamic estefade mikonim

	double a = 123456;
	double* b = &a;

	gereftae_hafeze(&nomre2, tedad_daneshjoo);

	int x = 2;
	int* y = &x;
	*y = 3; // x = 3;
	int** z = &y;
	// *z = ...
	**z = 3;
	int*** q = &z;
}

//###############################################################################################################

// jalase26.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

#define M 1;

using namespace std;

int my_strcmp(char* kalame1, const char* kalame2) {

	int i, j = 0, cmp = 0, toole_kalame1 = strlen(kalame1), toole_kalame2 = strlen(kalame2), flag = 1;

	if (toole_kalame1 != toole_kalame2) return cmp;

	for (i = 0; i < toole_kalame1; i++) {

		if (kalame1[i] != kalame2[j]) {
			flag = 0;
			break;
		}


		j++;
	}

	if (flag == 1) {
		cmp = 1;
	}

	return cmp;
}

char* my_strstr(char* jomle, char* kalame) { // age const bashe kheyli behtare

	int i, j, k, toole_jomle = strlen(jomle), toole_kalame = strlen(kalame), flag;
	char* loc = 0;

	for (i = 0; i < toole_jomle; i++) {
		flag = 1;
		k = i;
		for (j = 0; j < toole_kalame; j++) {

			if (jomle[i] != kalame[j]) {
				flag = 0;
				break;
			}


			i++;
		}

		if (flag == 1) {

			loc = &jomle[k];
			break;
		}

		i = k;
	}

	return loc;

}

char** find_kalame_in_jomle(char* jomle, char* kalame) {

	char* jomle_p = jomle;

	char* loc = jomle_p - 1;

	int tedad_find_ha = 0;

	while (loc != 0) {
		jomle_p = loc + 1;
		loc = my_strstr(jomle_p, kalame);
		tedad_find_ha++;
	}
	tedad_find_ha--;

	char** loc_loc;
	loc_loc = (char**)malloc((tedad_find_ha + 1) * sizeof(char*));
	loc_loc[0] = (char*)(tedad_find_ha);


	jomle_p = jomle;
	loc = jomle_p - 1;
	int i;
	for (i = 1; i <= tedad_find_ha; i++) {

		jomle_p = loc + 1;
		loc = my_strstr(jomle_p, kalame);
		loc_loc[i] = loc;
	}

	return loc_loc;
}


int main()
{
	// char esm[8] = "Mohammad"; // eshtebah ast
	char esm[9] = "Mohammad";

	// agar esm == Mohammad bood, "mitavanid vared shavid":

	/*if (esm == "Mohammad") {
		cout << "mitavanid vared shavid";
	}
	else
	{
		cout << "nemitavanid vared shavid";
	}*/
	// in eshtebah ast chon esm yek loc ast, ountarafe "==" vaghti minevisim "Mohammad" miad yek araye 6 taie( 'M', 'o', ... , 0 ) ro yek jaye hafeze barmidare va ina ro toush minevise
	// pas vaghti minevisim esm == "Mohammad" yani agar loce esm == loce("Mohammad") bood ...
	// compiler dar file exe in Mohammad ro zakhire mikone

	if (my_strcmp(esm, "Mohammad") == 1) { // strcmp(esm, "Mohammad") == 0 // agar harfe avale 1 > harfe dovome 2 bashad + barmigardanad
		cout << "mitavanid vared shavid";
	}
	else
	{
		cout << "nemitavanid vared shavid";
	}

	char jomle[20];
	char kalame[20];

	cout << "\n\njomle? ";
	cin >> jomle;
	cout << "kalame? ";
	cin >> kalame;

	char** loc_loc;
	loc_loc = find_kalame_in_jomle(jomle, kalame);

	int tedad_find_ha = (int)loc_loc[0];
	int i;

	if (tedad_find_ha == 0) {
		cout << "No Find!";
	}
	else
	{
		for (i = 0; i < tedad_find_ha; i++) {
			cout << i + 1 << "st find: character: " << loc_loc[i + 1] - jomle + 1 << "\n";
		}

	}

	char a[5] = "1234";
	int b = atoi(a); // itoa

	int N_daneshjoo;
	cout << "\ntedad daneshjoo ha? ";
	cin >> N_daneshjoo;
	double* nomre;
	nomre = new double[N_daneshjoo];

	// ... har kari mikhay bokon

	delete[] nomre;

	// hala age man bekham yek araye 2D dorost konam:
	// nomre N ta daneshjoo baraye M dars

	cout << "\ntedad daneshjoo ha? ";
	cin >> N_daneshjoo;
	int N_dars;
	cout << "tedad dars ha? ";
	cin >> N_dars;

	int v[2][3] = { {1, 2, 3},
					{4, 5, 6} };
	// v ro bezan touye memory , v[0], v[1] ham, hamintor

	double(*nomreHa)[3]; // dars --> double[3] (*nomreHa) -->  --> yani nomreHa chizi mishe mesle bala, yani NomraHa mokhtasati mishe ke
	// sharayete bala ro braye arraye dare, yani yek pointer be yek arraye 2d
	// vaghti migim double* nomreHa; yani ye pointer mishe va bad migim chand ta az ina
	// vaghti migim double(*nomreHa)[3]; moshakhase az har pointer chand ta mikhaym 

	nomreHa = new double[N_daneshjoo][3];
	// ...
	delete[] nomreHa;

	// hamoon tor ke #define M 1; daram, ye kari shabih ba in ro mishe ba no'e dade ha anjam dad
	typedef char* pChar; // har vaght didi pChar manzoor man ast char*, pChar ro vardar bezar Char*
	pChar esmPtr;

	typedef char Char80[80];
	Char80 esm; // --> char esm[80];

	esmPtr = esm + 1; // 1 ta mire ya 80?


}

//###############################################################################################################

// jalase26_search.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

char** find_kalame_in_jomle(char* jomle, char* kalame) {

	int toole_jomle = strlen(jomle);
	int toole_kalame = strlen(kalame);

	char** loc_loc;
	loc_loc = (char**)malloc(1 * sizeof(char*));

	int i, j, flag, k, l, m = 1;

	for (i = 0; i < toole_jomle; i++) {
		flag = 1;
		k = i;
		for (j = 0; j < toole_kalame; j++) {

			if (jomle[i] != kalame[j]) {
				flag = 0;
				break;
			}


			i++;
		}

		char** alaki;
		if (flag == 1) {


			alaki = (char**)malloc(m * sizeof(char*));

			for (l = 0; l < m; l++) {
				*alaki = *loc_loc;
				alaki++;
				loc_loc++;
			}


			loc_loc = (char**)malloc((m + 1) * sizeof(char*));
			alaki = alaki - l;
			for (l = 0; l < m; l++) {
				*loc_loc = *alaki;
				alaki++;
				loc_loc++;
			}

			*loc_loc = &jomle[k];

			m++;
			loc_loc = loc_loc - l;
		}
		i = k;



	}

	loc_loc[0] = (char*)(m - 1);

	return loc_loc;
}

int main()
{
	char jomle[20];
	char kalame[20];

	cout << "jomle? ";
	cin >> jomle;
	cout << "kalame? ";
	cin >> kalame;

	char** loc_loc;
	loc_loc = find_kalame_in_jomle(jomle, kalame);

	int tedad_findHa = (int)loc_loc[0];
	int i;

	if (tedad_findHa == 0) {
		cout << "No Find!";
	}
	else
	{
		for (i = 0; i < tedad_findHa; i++) {
			cout << i + 1 << "st find: character: " << loc_loc[i + 1] - jomle + 1 << "\n";
		}

	}

}

//###############################################################################################################

// jalase27.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	char matn[100];
	char matn2[100];

	
	printf("%d %6.4f iii\niii", 10, 10.258); // %6.3f --> kole toole adad 6 va 3 ta ashari dashte bashe
	
	sprintf_s(matn, "%d %6.4f iii\niii", 10, 10.258);

	// matn2 = "123";
	strcpy_s(matn2, "123"); // --> matn2 = 123;
	int a;
	sscanf_s(matn2, "%d", &a); // == khate ba'ad
	a = atoi(matn2);
	a = atof(matn2);
	itoa(a, matn2, 8); //( , , mabna)

}

//###############################################################################################################

// jalase28.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

#define NUMBER_OF_STRING 4
#define MAX_STRING_SIZE 5

int cmpFunc(const void* a, const void* b)
{
	return *(int*)a - *(int*)b;
}

int cmpFunc2(const void* a, const void* b)
{
	return strcmp((char*)a, (char*)b);
}

using namespace std;

struct LinkedList {
	int data;
	struct LinkedList* next;
};

void printList(struct LinkedList* head) { // head dar inja local ast, agar head ra taghir bedaham, 
	// head dar main taghir nemikonad
	// agar const bashe yani ma nemitoonim dade da hafeze head avalie ro taghir bedim
	struct LinkedList* temp;
	temp = head;
	while (temp != 0) {
		cout << "\n" << temp->data;
		temp = temp->next;
	}
}

int main()
{
	int adad[100] = { 1, 5, 3, 11, 57, 6, 37, 15, 16, 23, 1, 2, 2, 9, 8, 17 };

	// void qsort (void* base, size_t num, size_t size, int (*compar)(const void*, const void*));
	//
	// base
	//    Pointer to the first object of the array to be sorted, converted to a void* .
	//
	// num
	//    Number of elements in the array pointed to by base.
	//    size_t is an unsigned integral type.
	//
	// size
	//    Size in bytes of each element in the array.
	//    size_t is an unsigned integral type.
	//
	// compar
	//    Pointer to a function that compares two elements.
	//    This function is called repeatedly by qsort to compare two elements.It shall follow the following prototype : 
	//      int compar(const void* p1, const void* p2);

	//    Taking two pointers as arguments(both converted to const void*).The function defines the order of the elements by returning(in a stable and transitive manner) :
	//    
	//    return value  meaning
	//    <0	        The element pointed to by p1 goes before the element pointed to by p2
	//    0	            The element pointed to by p1 is equivalent to the element pointed to by p2
	//    >0	        The element pointed to by p1 goes after the element pointed to by p2

	//    For types that can be compared using regular relational operators, a general compar function may look like :

	//    int compareMyType(const void* a, const void* b)
	//    {
	//      if (*(MyType*)a < *(MyType*)b) return -1;
	//      if (*(MyType*)a == *(MyType*)b) return 0;
	//      if (*(MyType*)a > * (MyType*)b) return 1;
	//    }


	qsort(adad, 16, sizeof(int), cmpFunc);

	double adad1 = 3;
	int adad2 = 2;
	double* p = &adad1;
	int* q = &adad2;
	p++; // 8 adres mire jolo
	q++; // 4 adres mire jolo

	int a;
	printf("yek adad vared konid:");
	scanf_s("%d", &a);

	char arr[NUMBER_OF_STRING][MAX_STRING_SIZE] = //ya --> char arr[][MAX_STRING_SIZE] =
	{ "qwe",
	  "asd ",
	  "zxc",
	  "e"
	};

	qsort(arr, NUMBER_OF_STRING, MAX_STRING_SIZE, cmpFunc2);

	//[1]

	struct LinkedList* head = 0;

	struct LinkedList* temp;

	temp = new struct LinkedList;
	temp->data = 1;
	temp->next = 0;
	head = temp;

	//-----------------------------------------------------------

	// ezafe kardane onsor
	temp = head;
	while (temp->next != 0)
		temp = temp->next;
	temp->next = new struct LinkedList;
	temp->next->data = 2;
	temp->next->next = 0;

	cout << "\n";
	printList(head);

	//-----------------------------------------------------------

	// ezafe kardane onsor
	temp = head;
	while (temp->next != 0)
		temp = temp->next;
	temp->next = new struct LinkedList;
	temp->next->data = 1;
	temp->next->next = 0;

	cout << "\n";
	printList(head);

	//-----------------------------------------------------------

	// ezafe kardane onsor
	temp = head;
	while (temp->next != 0)
		temp = temp->next;
	temp->next = new struct LinkedList;
	temp->next->data = 4;
	temp->next->next = 0;

	cout << "\n";
	printList(head);

	//-----------------------------------------------------------

	// ezafe cardane onsor be aval list:
	temp = new struct LinkedList;
	temp->data = 0;
	temp->next = head;
	head = temp;
	cout << "\n";
	printList(head);

	//-----------------------------------------------------------

	// toole list:
	int tool = 0;
	temp = head;
	while (temp != 0) {
		tool++;
		temp = temp->next;
	}
	cout << "\n\n";
	cout << tool;

	//-----------------------------------------------------------------------

	// mikham donbale 10 begardam va pakesh konam:
	struct LinkedList* temp2;
	temp = head;
	temp2 = temp;
	while (1) {
		if (temp->data == 1) {
			cout << "\n\n" << temp;
			if (temp == head) {
				head = temp->next;
				delete(temp);
				temp = head;
			}
			else {
				temp2->next = temp->next;
				delete(temp);
				temp = head;
			}

		}
		if (temp->next == 0) break;
		temp2 = temp;
		temp = temp->next;
	}
	cout << "\n";
	printList(head);
	//-----------------------------------------------------------------------

	//// faghat avali ro pak konim:
	//if (head != 0) {
	//	temp = head;
	//	head = temp->next;
	//	delete(temp);
	//	cout << "\n";
	//	printList(head);
	//}

	//-----------------------------------------------------------------------

	//// faghat akhari ro pak konim:
	//temp = head;
	//temp2 = temp;
	//if (temp != 0) {
	//	while (1) {
	//		if (temp->next == 0) {
	//			if (temp != head) temp2->next = 0;
	//			delete(temp);
	//			break;
	//		}
	//		temp2 = temp;
	//		temp = temp->next;
	//	}
	//}
	//cout << "\n";
	//printList(head);

	//// faghat akhari ro pak konim2:
	//temp = head;
	//if (temp != 0) {
	//	
	//	while (1) {
	//		if (temp->next == 0) { 
	//			delete(temp);
	//			break;
	//		}
	//		if (temp->next->next == 0) {
	//			delete(temp->next);
	//			temp->next = 0;
	//			break;
	//		}
	//		temp = temp->next;
	//	}
	//}
	//cout << "\n";
	//printList(head);

	//// faghat akhari ro pak konim3:
	//temp = head;
	//if (temp != 0) {
	//	if (temp->next == 0){
	//		delete(temp);
	//		head = 0;
	//	}
	//	else
	//	{
	//		while (temp->next->next != 0)
	//			temp = temp->next;
	//		delete(temp->next);
	//		temp->next = 0;
	//	}

	//}
	//cout << "\n";
	//printList(head);

	//-----------------------------------------------------------------------
	
	//// hameya anasore list ro pak konim:
	//temp = head;
	//while (1) {
	//	if (temp->next == 0) {
	//		delete(temp);
	//		break;
	//	}
	//	temp2 = temp->next;
	//	delete(temp);
	//	temp = temp2;
	//}

	//------------------------
	// sakhteman dadeHaye pichida tari ham vojood dare, masalan yek derakhti ke ye doune onsor dota eshare gar dare
	// masalan: yeki paien chap , ...
	// yek kare karbordi ke mitooniam ba linked list bokonim
	// farz konid man yek matni daram, yek ebarate riazi darm
	// chek kardane parantez ha dar ebarat: 1-31-15:00
}

//###############################################################################################################

// jalase30 marboot be kar ba file ha mishavad

//###############################################################################################################

// jalase31 be ba'ad marboot be object oriented mishavad

//###############################################################################################################
//###############################################################################################################