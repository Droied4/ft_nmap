#include "ft_nmap.h"
#include <stdio.h>
#include <stdlib.h>
#include <getopt.h>

static void help(void) 
{
	printf("\
--help		-h -- print this help screen\n\
--ports		-p -- ports to scan (eg: 1-10 or 1,2,3 or 1,5-15)\n\
--ip 		-i -- ip addresses to scan in dot format\n\
--file 		-f -- File name containing IP addresses to scan\n\
--speedup 	-v -- [250 max] number of parallel threads to use\n\
--scan 		-s -- SYN/NULL/FIN/XMAS/ACK/UDP\n\
");
}

static void options(int ac, char *av[]) 
{
	const char *short_opts = "hp:i:f:v:s:";

	struct option long_opts[] = {
		{"help", no_argument, NULL, 'h'},
		{"ports", required_argument, NULL, 'p'},
		{"ip", required_argument, NULL, 'i'},
		{"file", required_argument, NULL, 'f'},
		{"speedup", required_argument, NULL, 'v'},
		{"scan", required_argument, NULL, 's'},
		{NULL, 0, NULL, 0}};

	int opt;
	int long_index = 0;

	while ((opt = getopt_long(ac, av, short_opts, long_opts, &long_index)) !=
		-1)
	{
		switch (opt) 
		{
			case 'h':
				help();
				exit(0);
			case 'p':
				printf("function for ports\n");
				break;
			case 'i':
				printf("function for ips\n");
				break;
			case 'f':
				printf("function for files\n");
				break;
			case 'v':
				printf("function for speedup\n");
				break;
			case 's':
				printf("function for scan\n");
				break;
			default:
				help();
				exit(1);
		}
	}
}

int main (int ac, char *av[])
{
	(void)av;
	options(ac, av);
	return (0);
}
