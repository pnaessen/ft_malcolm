#include "ft_malcolm.h"

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		fprintf(stderr, "Usage: %s <args>\n", argv[0]);
		return (EXIT_FAILURE);
	}

	socket(AF_PACKET, SOCK_RAW, htons(ETH_P_ARP));
	// TODO: recvfrom(recv_sock, buffer, sizeof(buffer), 0, (struct sockaddr *)&from, &from_len);
	//check if ip and mac adress is  the same than arg  in arp header
	//sendto arp Reply with my mac adress
	return (EXIT_SUCCESS);
}
