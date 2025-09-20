#include <pcap.h>
#include <stdbool.h>
#include <stdio.h>

typedef struct {
        char* dev_;
} Param;

Param param = {
        .dev_ = NULL
};

int main(int argc, char* argv[]) {
        char errbuf[PCAP_ERRBUF_SIZE];
        pcap_t* pcap = pcap_open_live(argv[1], BUFSIZ, 1, 1000, errbuf);
        if (pcap == NULL) {
                fprintf(stderr, "pcap_open_live(%s) return null - %s\n", param.dev_, errbuf);
                return -1;
        }

        while (true) {
                struct pcap_pkthdr* header;
                const u_char* packet;
                int res = pcap_next_ex(pcap, &header, &packet);
                if (res == 0) continue;
                if (res == PCAP_ERROR || res == PCAP_ERROR_BREAK) {
                        printf("pcap_next_ex return %d(%s)\n", res, pcap_geterr(pcap));
                        break;
                }
                const u_char* ether_dhost;
                const u_char* ether_shost;
                printf(ether_dhost);
                printf(ether_shost);
                const u_char* ip_src;
                const u_char* ip_dst;
                printf(ip_src);
                printf(ip_dst);
                const u_char* tcp_sport;
                const u_char* tcp_dport;
                printf(tcp_dport);
                printf(tcp_sport);
                for ( int i = 57; i < 77; i++) {
                        printf("%02x\n", packet[i]);
                }
        }
}
//Ethernet = 14 bytes
//IP = 20
//TCP = 20





