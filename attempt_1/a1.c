/*
Ramanujan-Sato Series Floating Point 
Calculation in C, Attempt #1
Phaedra Parsons 04/17/2026
*************************************
System: WSL Fedora-43
Using the GNU MPFR Library
*************************************
*/
#include <stdio.h>
#include <mpfr.h>

int main (void){
	printf("MPFR library: %-12s\nMPFR header: %s (based on %d.%d.%d)\n",
		mpfr_get_version(), MPFR_VERSION_STRING, MPFR_VERSION_MAJOR,
		MPFR_VERSION_MINOR, MPFR_VERSION_PATCHLEVEL);
	return 0;
}
