// tamrin1_1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
	float a;
	float b;
	float c;

	cout << "in barname andaze do zel'e mosalas gha'em ra gerefte va andaze vatar ra bar migardanad\n";

    cout << "zel'e aval ra vared konid: ";
	cin >> a;
	cout << "zel'e dovom ra vared konid: ";
	cin >> b;

	c = sqrt( pow(a, 2) + pow(b, 2) );
	cout << "vatar barabar ast ba:" << c;

}

//###############################################################################################################

// tamrin1_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int main()
{
    std::cout << "| a b |   |e|   |x|\n";
	std::cout << "|     | * | | = | |\n";
	std::cout << "| c d |   |f|   |y|\n";

	float a;
	std::cout << "meghdar 'a' ra vared kond: ";
	std::cin >> a;
	float b;
	std::cout << "meghdar 'b' ra vared kond: ";
	std::cin >> b;
	float c;
	std::cout << "meghdar 'c' ra vared kond: ";
	std::cin >> c;
	float d;
	std::cout << "meghdar 'd' ra vared kond: ";
	std::cin >> d;
	float e;
	std::cout << "meghdar 'e' ra vared kond: ";
	std::cin >> e;
	float f;
	std::cout << "meghdar 'f' ra vared kond: ";
	std::cin >> f;

	float x;
	x = a*e + b*f;
	float y;
	y = c*e + d*f;

	std::cout << "x: " << x;
	std::cout << "\ny: " << y;
}

//###############################################################################################################

// tamrin1_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int main()
{
	std::cout << "joda sazi ragham yekan va dahgan ye adad do raghami sahih";

	std::cout << "\nyek adad do raghami sahih vared konid: ";
	int x;
	std::cin >> x;

	int a;
	a = x % 10;
	std::cout << "ragham yekan: " << a;

	int b;
	b = x / 10;
	b = b % 10;
	std::cout << "\nragham dahgan: " << b;

}

//###############################################################################################################

// tamrin1_4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int main()
{
    std::cout << "vorudi: yek adad sahih doraghami: xy\nkhoruji: xy-yx";

	std::cout << "\nyek adad sahih do raghami vared konid: ";
	int xy;
	std::cin >> xy;

	int y;
	y = xy % 10;
	int x;
	x = xy / 10;
	x = x % 10;
	
	int yx;
	yx = y * 10 + x;

	std::cout << "xy-yx: " << xy-yx;
}

//###############################################################################################################

// tamrin1_6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int main()
{
	std::cout << "Hello World!\n";

	float a;
	int b;

	a = 2.99;
	b = a;
	std::cout << b;

	a = 2.01;
	b = a;
	std::cout << "\n" << b;

	a = -2.99;
	b = a;
	std::cout << "\n" << b;

	a = -2.01;
	b = a;
	std::cout << "\n" << b;

	// ==> ashar ro barmidarad 


}

//###############################################################################################################

// tamrin1_7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int main()
{
	int x;
	int y;
	float z;
	float z2;
	x = 7;
	y = 2;
	z = x << y;
	std::cout << z << "\n";
	// 7 -----binary-----> 0111 -----2 ta shift be chap-----> 11100 -----dec-----> 28
	z2 = x >> y;
	std::cout << z2;
	// 7 -----binary-----> 0111 -----2 ta shift be rast-----> 01 -----dec-----> 1
}

//###############################################################################################################

// Tamrin2_9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

using namespace std;

int main()
{
	double x;
	cout << "yek adad a'shari vared konid: ";
	cin >> x;

	if ((x - ((int)x)) <= 0.5) {
		cout << "meghdar gerd shode: " << (int)x;
	}
	else
	{
		cout << "meghdar gerd shode: " << (int)x + 1;
	}



}


//###############################################################################################################

// Tamrin2_11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	double x;
	double T;
label1:
	cout << "1- tabdile Fahrenheit be celcius\n";
	cout << "2- tabdile celcius be Fahrenheit\n";
	cout << "yeki az gozine haye bala ra ba neveshtane adade an entekhab konid: ";
	cin >> x;
	if (x == 1) {
		cout << "\nFahrenheit ra vared konid: ";
		cin >> T;
		T = (T - 32) * (5 / 9.);
		cout << "celcius barabar ast ba: " << T << "\n";
	}
	else if (x == 2)
	{
		cout << "\ncelcius ra vared konid: ";
		cin >> T;
		T = (9 / 5.) * T + 32;
		cout << "Fahrenheit barabar ast ba: " << T << "\n";
	}
	else {
		cout << "\nlotfan adade '1' ya '2' ra bar hasb niaz vared konid:\n";
		goto label1;
	}

}

//###############################################################################################################

// Tamrin2_11.cpp(albate in tamrine2-12 ast) : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <time.h>

int main()
{
	int x;
	srand(time(0)); // ?
	x = ( rand() % 6 ) + 12;
	std::cout << x;
}

//###############################################################################################################

// Tamrin3_13.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	double x;
	int y;
	double z;
	std::cout << "x ra vared konid:";
	std::cin >> x;
	std::cout << "y ra vared konid:";
	std::cin >> y;
	z = pow(x, y);
	std::cout << z;
}

//###############################################################################################################

// Tamrin3_14.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	double nomre = 0, max = 0;
	int shomarande = 1, shomarande2 = 0;
	std::cout << "Hello World!\n";

	while (nomre >= -0.1) {

		std::cout << "\nnomre " << shomarande << "om ra vared konid: ";
		std::cin >> nomre;
		if (nomre > max) {
			max = nomre;
		}
		if (nomre < 10) shomarande2++;
		std::cout << "\n''agar tamam shod -1 ra vared konid''\n";
	}
	std::cout << "max: " << max;
	std::cout << "tedad oftade: " << shomarande2 - 1;
}

//###############################################################################################################

// Tamrin3_15.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <ctime>
#include <cstdlib>
int main()
{
	int shomarande = 1, shomarande2 = 0;
	double x;
	std::cout << "Hello World!\n";
	srand(time(0));
	while (shomarande <= 10000000) {


		x = (double)rand() / RAND_MAX;

		if (x == 1) shomarande2++;

		shomarande++;
	}

	std::cout << (double)shomarande2 / 10000000;
}

//###############################################################################################################

// Tamrin3_16.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//ofstream file("aligholi.txt");//filey misazad
	//file << "ali " << 5 << " " << "3" << "\n";
	//file << "gholi" << 12 << "\n";

	double aval_baze = -10, akhar_baze = 10, chand_ta_chand_ta = 0.01, x, y, shomarande = 0;

	ofstream file("aligholi.txt");
	while (aval_baze + shomarande <= akhar_baze) {
		x = aval_baze + shomarande;
		y = 2 * sin(x) - pow(x, 2) * cos(x);
		//cout << x << "\t" << y << "\n";
		file << x << "\t" << y << "\n";
		shomarande = shomarande + chand_ta_chand_ta;
	}
	if (x != akhar_baze) {
		y = 2 * sin(akhar_baze) - pow(akhar_baze, 2) * cos(akhar_baze);
		file << akhar_baze << "\t" << y << "\n";
		cout << akhar_baze << "\t" << y << "\n";
	}


}

//###############################################################################################################

// Tamrin3_17.cpp "*"

//###############################################################################################################

// Tamrin4-20.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void main()
{
	int adad, javab_soal = 1, a, b, c;
	cout << "yek adade mosbate sahih entekhab konid: ";
	cin >> adad;
	c = adad;
	cout << "beyne ''1'' ta ''" << adad << "'', yek adad dar zehne khod entekhab konid.\nagagr so'alate zir sahih boodand ''1'' vagarna ''0'' ra vared konid.\n";
	a = 0;
	b = (adad / 2) + 1;
	while (1) {

		cout << "aya adad beyn ''" << a << "'' ta ''" << b << "'' ast? ";
		cin >> javab_soal;

		if (javab_soal) {
			if (b - a == 2) {
				cout << "hadse shoma: ''" << (a + b) / 2 << "'' ast";
				return;
			}
			c = b;
			b = (a + b) / 2 +1;
		}
		else
		{
			a = b - 1;
			b = (a + c) / 2 +1 ;
		}
	}


}

//###############################################################################################################

// Tamrin4-21.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{

	int shomarande = 1, fak = 1, manfi = 1, shomarande2 = 0;
	double x = 1, y = 0, jomle = 0;

	while (1) {

		fak *= shomarande;


		if (shomarande % 2 == 1) {

			 
			if (fabs(fabs(jomle) - fabs((double)(manfi * pow(x, shomarande)) / (fak))) <= 0.000001) {
				
				break;
			}
			jomle = (double)(manfi * pow(x, shomarande)) / (fak);

			y = y + jomle;

			manfi = manfi * (-1);
			shomarande2++;
		}

		shomarande++;

	}

	cout << y << "\n";
	cout << shomarande2;

}

//###############################################################################################################

// Tamrin4-22.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int i, fibunachi = 1, _2jomleghbal = 1, _2jomleghbal2 = 1, _1gomleghabl = 1;
	
	cout << fibunachi << "\n";
	cout << fibunachi << "\n";

	for (i = 3; i <= 20; i++) {
	
		if (i % 2 == 1) {

			fibunachi = _2jomleghbal + fibunachi;
			_2jomleghbal = fibunachi;
			cout << fibunachi << "\n";

		}
		else
		{

			fibunachi = _2jomleghbal2 + fibunachi;
			_2jomleghbal2 = fibunachi;
			cout << fibunachi << "\n";

		}
	}
}

//###############################################################################################################

// Tamrin4-23.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int i, fibunachi = 1, _2jomleghbal = 1, _2jomleghbal2 = 1, _1gomleghabl = 1, adad;

	cout << "yek adade sahihe mosbat vared konid: ";
	cin >> adad;
	
	for (i = 3; i <= 20; i++) {

		if (i % 2 == 1) {

			fibunachi = _2jomleghbal + fibunachi;
			_2jomleghbal = fibunachi;
			if (adad == fibunachi || adad == 1) {
				cout << "ast";
				break;
			}
			else if (adad <= fibunachi)
			{
				cout << "nist";
				break;
			}

		}
		else
		{

			fibunachi = _2jomleghbal2 + fibunachi;
			_2jomleghbal2 = fibunachi;
			if (adad == fibunachi) {
				cout << "ast";
				break;
			}
			else if (adad <= fibunachi)
			{
				cout << "nist";
				break;
			}
		}
	}
}

//###############################################################################################################

// Tamrin4-23.cpp "*"

//###############################################################################################################

// Tamrin5_29.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	// ke mim mim
	/*int a, b, adad1, adad2, baghimande, KMM;
	cout << "adad aval(sahih mosbat): ";
	cin >> adad1;
	cout << "adad dovom(sahih mosbat): ";
	cin >> adad2;
	a = adad1;
	b = adad2;
	do {
		baghimande = a % b;
		a = b;
		b = baghimande;
	} while (baghimande!=0);

	KMM = adad1 * adad2 / a;
	cout << "KMM: " << KMM;*/

	//raveshe 2
	int adad1, adad2, a, b, flag = 0;
	cout << "adad aval(sahih mosbat): ";
	cin >> adad1;
	cout << "adad dovom(sahih mosbat): ";
	cin >> adad2;
	for (a = adad1; ; a = a + adad1) {

		for (b = adad2; b <= a; b = b + adad2) {

			if (b == a) {
				flag = 1;
				break;

			}

		}
		if (flag == 1) break;
	}
	cout << "KMM: " << a;

}

//###############################################################################################################

// Tamrin5_30.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int adad = 2, adad2, shomarande = 2, flag = 0;
	std::cout << "yek adade sahihe mosbat be gheyr az 0 va 1 vared konid: ";
	std::cin >> adad2;

	while (adad <= adad2) {
		while (shomarande <= (sqrt(adad) + 1)) {
			if (adad % shomarande == 0 && adad != 2) {
				flag = 1;
				break;
			}
			shomarande++;
		}
		if (flag == 0) std::cout << adad << "\n";
		adad++;
		shomarande = 2; 
		flag = 0;
	}

}

//###############################################################################################################

// Tamrin5_31.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	int adad, shomarande = 1;
	std::cout << "lotfan adad sahihe mosbate morede nazar ra vared konid:";// bar aks kardane adad
	std::cin >> adad;
	while (adad >= 1) {

		std::cout << adad % 10;

		shomarande++;
		adad = adad / 10;
	}
}

//###############################################################################################################

// Tamrin5_32.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int adad1, adad2;

	cout << "do adad vared konid: ";
	cin >> adad1 >> adad2;

	while (adad1 <= adad2) {

		int shomarande = 1;
		int jam_magh = 0;
		while (shomarande <= (adad1 / 2)) {

			if (adad1 % shomarande == 0) {
				jam_magh += shomarande;
			}

			shomarande++;
		}
		if (jam_magh == adad1) cout << adad1 << "\n";

		adad1++;
	}

}

//###############################################################################################################

// Tamrin5_33.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	// tabdil az dec be bin
	int adad_asli, adad, adad_2 = 0, kharejeghesmat = 2, baghimande, shomarande = 0;
	cout << "yek adad vared konid: ";
	cin >> adad_asli;

	adad = adad_asli;
	
	while (kharejeghesmat > 1) {
		kharejeghesmat = adad / 2;
		baghimande = adad % 2;

		adad_2 = baghimande * pow(10, shomarande) + adad_2;
		shomarande++;

		adad = kharejeghesmat;
	}

	adad_2 = kharejeghesmat * pow(10, shomarande) + adad_2;

	cout << adad_2;
}

//###############################################################################################################

// Tamrin5_34.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{

	int adad, adad2 = 0, shomarande = 0;
	std::cout << "lotfan adad sahihe mosbate morede nazar ra vared konid:";
	std::cin >> adad;
	while (adad >= 1) {

		if (((adad % 10) % 2 == 0) && ((adad % 10) != 0)) {
			adad2 = (adad % 10) * pow(10, shomarande) + adad2;
			shomarande++;
		}

		adad = adad / 10;
	}

	std::cout << adad2;


}

//###############################################################################################################

// Tamrin5_35.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	int adad_asli, adad, shomarande = 0, baghimande, ragham_ghabli = 10, alaki;
	std::cout << "lotfan adad sahihe mosbate morede nazar ra vared konid:";
	std::cin >> adad_asli;
	adad = adad_asli;

	while (adad >= 1) {

		baghimande = adad % 10;

		if (baghimande > ragham_ghabli) {

			adad_asli = adad_asli - (baghimande * pow(10, shomarande) + ragham_ghabli * pow(10, shomarande - 1));

			alaki = baghimande;
			baghimande = ragham_ghabli;
			ragham_ghabli = alaki;

			adad_asli = adad_asli + (baghimande * pow(10, shomarande) + ragham_ghabli * pow(10, shomarande - 1));
			adad = adad_asli;
			shomarande = 0;
			ragham_ghabli = 10;
			continue;
			

		}

		ragham_ghabli = baghimande;

		shomarande++;


		adad = adad / 10;
	}

	std::cout << adad_asli;

}

//###############################################################################################################

// Tamrin5_36.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	// yek adad dar mabnaye yekidige adad
	int adad, kharejeghesmat = 16, baghimande, shomarande = 0, mabna, i;
	char  adad_x[16];
	cout << "do adad vared konid: ";
	cin >> adad >> mabna;

	while (kharejeghesmat > (mabna - 1)) {

		kharejeghesmat = adad / mabna;
		baghimande = adad % mabna;

		if (baghimande >= 10) {
			adad_x[shomarande] = baghimande + 55;
		}
		else {
			adad_x[shomarande] = baghimande + 48;
		}

		shomarande++;

		adad = kharejeghesmat;

	}
	if (kharejeghesmat >= 10) adad_x[shomarande] = kharejeghesmat + 55;
	else adad_x[shomarande] = kharejeghesmat + 48;

	for (i = shomarande; i >= 0; i--) {

		cout << adad_x[i];

	}

}

//###############################################################################################################

// Tamrin5_37.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{

	double nomreha[100], sum = 0, mean, parakandegi;
	int N_nomre, shomarande;

	cout << "tedad nomre ha ra vared konid: ";
	cin >> N_nomre;

	for (shomarande = 1; shomarande <= N_nomre; shomarande++) {

		cout << "nomre" << shomarande << "om ra vared konid: ";
		cin >> nomreha[shomarande - 1];

		sum = sum + nomreha[shomarande - 1];

	}

	mean = sum / N_nomre;
	cout << "mean: " << mean;

	sum = 0;
	for (shomarande = 0; shomarande <= (N_nomre - 1); shomarande++) {

		sum = sum + pow(nomreha[shomarande] - mean, 2);

	}

	parakandegi = sqrt(sum / N_nomre);
	cout << "\nparakandegi: " << parakandegi;

}

//###############################################################################################################

// Tamrin5_38.cpp : This file contains the 'main' function. Program execution begins and ends there.
//zarb adad dar bordar

#include <iostream>

using namespace std;


int main()
{
	
	double bordar[10], adad, bordar2[10];
	int shomarande;

	cout << "adad ra vared konid: ";
	cin >> adad;

	for (shomarande = 1; shomarande <= 10; shomarande++) {

		cout << "mo'alefe " << shomarande << "om ra vared konid: ";
		cin >> bordar[shomarande - 1];

		bordar2[shomarande - 1] = adad * bordar[shomarande - 1];

	}

	for (shomarande = 1; shomarande <= 10; shomarande++) {

		cout << bordar2[shomarande - 1] << "\n";

	}

}

//###############################################################################################################

// Tamrin5_39.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	double A[5][5], B[5][5], C[5][5], sum = 0;
	int i, j, k;

	for (i = 0; i <= 4; i++) {
		for (j = 0; j <= 4; j++) {

			cout << "baraye deraye A(" << j + 1 << ", " << i + 1 << ") ra vared konid: ";
			cin >> A[j][i];

		}
	}

	cout << "\n";
	cout << "A:\n";
	for (i = 0; i <= 4; i++) {
		for (j = 0; j <= 4; j++) {

			cout << A[i][j] << "     ";

		}

		cout << "\n";

	}
	cout << "\n";

	for (i = 0; i <= 4; i++) {
		for (j = 0; j <= 4; j++) {

			cout << "baraye deraye B(" << j + 1 << ", " << i + 1 << ") ra vared konid: ";
			cin >> B[j][i];

		}
	}

	cout << "\n";
	cout << "B:\n";
	for (i = 0; i <= 4; i++) {
		for (j = 0; j <= 4; j++) {

			cout << B[i][j] << "     ";

		}

		cout << "\n";

	}
	cout << "\n";

	for (i = 0; i <= 4; i++) {
		for (j = 0; j <= 4; j++) {

			C[i][j] = 0;
			for (k = 0; k <= 4; k++) {

				C[i][j] = C[i][j] + ( A[i][k] * B[k][j] );// + A[i][1] * B[1][j] + A[i][2] * B[2][j] + A[i][3] * B[3][j] + A[i][4] * B[4][j];


			}
		}
	}

	cout << "\n";
	cout << "C = A * B:\n";
	for (i = 0; i <= 4; i++) {
		for (j = 0; j <= 4; j++) {

			cout << C[i][j] << "     ";

		}

		cout << "\n";

	}
	cout << "\n";

}

//###############################################################################################################

// Tamrin5_40.cpp : This file contains the 'main' function. Program execution begins and ends there.
// tafrighe do bordar

#include <iostream>

using namespace std;

int main()
{
    
	int l, i;
	double A[1000], B[1000], C[1000];


	cout << "toole bordar ha(max:1000)? ";
	cin >> l;

	for (i = 0; i <= (l - 1); i++) {

		cout << "mo'alefe A(" << i+1 << "): ";
		cin >> A[i];
	}

	cout << "\n";

	for (i = 0; i <= (l - 1); i++) {

		cout << "mo'alefe B(" << i + 1 << "): ";
		cin >> B[i];
	}

	for (i = 0; i <= (l - 1); i++) {

		C[i] = A[i] - B[i];
	}

	cout << "\n";
	cout << "C = A - B:\n";

	for (i = 0; i <= (l - 1); i++) {

		cout << C[i] << "\n";
	}


}

//###############################################################################################################

// Tamrin5_41.cpp image processing

//###############################################################################################################

// Tamrin5_42.cpp image processing

//###############################################################################################################

// Tamrin5_43.cpp image processing

//###############################################################################################################

// Tamrin5_44.cpp image processing

//###############################################################################################################

// Tamrin5_45.cpp image processing

//###############################################################################################################

// Tamrin7_46.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
using namespace std;

#include <iostream>

struct Daneshjoo
{
	char name[100];
	char lastName[100];
	int shomareDaneshjooie;
	int codeReshte;
	int N_vahedeGozarande;
	double nomre[5];
	double moadel;
};

int cmpFunc_lastName(const void* a, const void* b) {
	return strcmp(((Daneshjoo*)a)->lastName, ((Daneshjoo*)b)->lastName);
}
int cmpFunc_moadel(const void* a, const void* b) {
	return ((Daneshjoo*)a)->moadel - ((Daneshjoo*)b)->moadel;
}

void nemayeshEtelaat(Daneshjoo* daneshjooHa, int N_daneshjoo) {
	int i;
	int j;
	for (i = 1; i <= N_daneshjoo; i++) {
		cout << "lastName: " << daneshjooHa[i - 1].lastName << "\n";
		cout << "name: " << daneshjooHa[i - 1].name << "\n";
		cout << "shomareDaneshjooie: " << daneshjooHa[i - 1].shomareDaneshjooie << "\n";
		cout << "N_vahedeGozarande: " << daneshjooHa[i - 1].N_vahedeGozarande << "\n";
		for (j = 1; j <= 5; j++) {
			cout << "nomre " << j << "om: " << daneshjooHa[i - 1].nomre[j - 1] << "\n";
		}
		cout << "moadel: " << daneshjooHa[i - 1].moadel << "\n";
		cout << "_________________________________________________________________________\n";
	}

}

struct LinkedList {
	int data;
	struct LinkedList* next;
};


int main()
{
	cout << "lotfan tedad daneshjoo ha ra vared konid: ";
	int N_daneshjoo;
	cin >> N_daneshjoo;

	struct Daneshjoo* daneshjooHa;
	daneshjooHa = new Daneshjoo[N_daneshjoo];

	double* moadel;
	moadel = new double[N_daneshjoo];

	double sum;
	int shomarande;

	int i, j, flag, shomarande_oftade = 0;

	struct LinkedList* head = 0;
	struct LinkedList* temp = head;

	for (i = 1; i <= N_daneshjoo; i++) {

		cout << "lotfan name daneshjooye " << i << " ra vared konid: ";
		cin >> daneshjooHa[i - 1].name;

		cout << "lotfan last name daneshjooye " << i << " ra vared konid: ";
		cin >> daneshjooHa[i - 1].lastName;

		cout << "lotfan shomare Daneshjooie daneshjooye " << i << " ra vared konid: ";
		cin >> daneshjooHa[i - 1].shomareDaneshjooie;

		cout << "lotfan code Reshte daneshjooye " << i << " ra vared konid: ";
		cin >> daneshjooHa[i - 1].codeReshte;

		cout << "lotfan N_vahedeGozarande daneshjooye " << i << " ra vared konid: ";
		cin >> daneshjooHa[i - 1].N_vahedeGozarande;

		sum = 0;
		shomarande = 0;
		flag = 0;
		for (j = 1; j <= 5; j++) {
			cout << "lotfan nomre darse " << j << " daneshjooye " << i << " ra vared konid, agar pas nakarde -1 gharar dahid: ";
			cin >> daneshjooHa[i - 1].nomre[j - 1];
			if (daneshjooHa[i - 1].nomre[j - 1] == -1) continue;
			sum = sum + daneshjooHa[i - 1].nomre[j - 1];
			shomarande++;
			if ((daneshjooHa[i - 1].nomre[j - 1] < 10) && (flag == 0)) {

				if (temp == 0) {
					temp = new struct LinkedList;
					temp->data = i;
					temp->next = 0;
					head = temp;
				}
				else
				{
					temp->next = new struct LinkedList;
					temp->next->data = i;
					temp->next->next = 0;
					temp = temp->next;
				}

				shomarande_oftade++;
				flag = 1;
			}
		}
		daneshjooHa[i - 1].moadel = sum / shomarande;
		cout << "\nmoadel daneshjooye " << i << " barabar ast ba: " << daneshjooHa[i - 1].moadel << "\n";
		cout << "_________________________________________________________________________\n";
	}

	cout << "\n1- moratab saziye daneshjoo ha bar asase last name\n";
	cout << "2- moratab saziye daneshjoo ha bar asase moadel\n";
	cout << "3- etela'ate daneshjooyani ke dar hadeaghal yek dars oftadand ra benevisi\n";
	cout << "\nyeki az gozine haye zir ra entekhab konid: ";
	int swtch;
	cin >> swtch;
	switch (swtch)
	{
	case 1:
		qsort(daneshjooHa, N_daneshjoo, sizeof(Daneshjoo), cmpFunc_lastName);
		cout << "\n";
		nemayeshEtelaat(daneshjooHa, N_daneshjoo);
	case 2:
		qsort(daneshjooHa, N_daneshjoo, sizeof(Daneshjoo), cmpFunc_moadel);
		cout << "\n";
		nemayeshEtelaat(daneshjooHa, N_daneshjoo);
	case 3:
		temp = head;
		while (temp != 0) {
			cout << "lastName: " << daneshjooHa[temp->data-1].lastName << "\n";
			cout << "name: " << daneshjooHa[temp->data-1].name << "\n";
			cout << "shomareDaneshjooie: " << daneshjooHa[temp->data-1].shomareDaneshjooie << "\n";
			cout << "N_vahedeGozarande: " << daneshjooHa[temp->data-1].N_vahedeGozarande << "\n";
			for (j = 1; j <= 5; j++) {
				cout << "nomre " << j << "om: " << daneshjooHa[temp->data-1].nomre[j - 1] << "\n";
			}
			cout << "moadel: " << daneshjooHa[temp->data-1].moadel << "\n";
			cout << "_________________________________________________________________________\n";
			temp = temp->next;
		}
	}


}

//###############################################################################################################

// Tamrin7_47.cpp "*"

//###############################################################################################################

// Tamrin7-48.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int my_strlen(char* matn) {
	if (*matn == 0) {
		return 0;
	}
	return my_strlen(matn + 1) + 1;
}

char* my_strstr_sub(char* matn, char* kalame) {
	if (*matn == *kalame) {
		if (*(kalame + 1) == 0) {
			return matn;
		}
		return my_strstr_sub(matn + 1, kalame + 1);
	}
	return 0;
}

char* my_strstr(char* matn, char* kalame) {
	if (*matn == 0) return 0;
	if (my_strstr_sub(matn, kalame) != 0) return matn;
	return my_strstr(matn + 1, kalame);
}

int my_strcmp(char* matn, char* kalame) {
	if (*matn == *kalame) {
		if ((*(kalame + 1) == 0) && (*(matn + 1) == 0)) {
			return 1;
		}
		return my_strcmp(matn + 1, kalame + 1);
	}
	return 0;
	
}

void my_strcpy(char* matn, char* kalame) {
	if (*kalame == 0) return;
	*matn = *kalame;
	my_strcpy(matn + 1, kalame + 1);
}

int main()
{
	char matn[100];
	char kalame[100] = "ap;lk.hgj, ";

	int tooleReshte = my_strlen(matn);
	char* f = my_strstr(matn, kalame);
	int i = my_strcmp(matn, kalame);
	my_strcpy(matn, kalame);

}

//###############################################################################################################

// Tamrin7-49.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void Hanoi(int tedadDisk, const char* mabda, const char* vasete, const char* maghsad) {

	if (tedadDisk == 1) {
		cout << mabda << " -> " << maghsad << "\n";
	}
	else {
		Hanoi(tedadDisk - 1, mabda, maghsad, vasete);
		cout << mabda << " -> " << maghsad << "\n";
		Hanoi(tedadDisk - 1, vasete, mabda, maghsad);
	}

}

int main()
{
	int tedadDisk = 4;
	char mabda[2] = "A";
	char vasete[2] = "B";
	char maghsad[2] = "C";

	Hanoi(tedadDisk, mabda, vasete, maghsad);
}

//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
