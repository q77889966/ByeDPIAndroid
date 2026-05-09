#include <stdbool.h>
#include <stddef.h>
#include <sys/types.h>

extern char *oob_char;

union sockaddr_u;

int get_default_ttl();

bool ipv6_support(void);

int get_addr(const char *str, union sockaddr_u *addr);

void *add(void **root, int *n, size_t ss);

struct desync_params *add_desync_group(struct desync_params *prev);

void clear_params(void);

char *ftob(const char *str, ssize_t *sl);

char *data_from_str(const char *str, ssize_t *size);

ssize_t parse_cform(char *buffer, size_t blen,
                    const char *str, size_t slen);

struct mphdr *parse_hosts(char *buffer, size_t size);

struct mphdr *parse_ipset(char *buffer, size_t size);

int parse_offset(struct part *part, const char *str);

const char *copy_param_string(const char *str);
