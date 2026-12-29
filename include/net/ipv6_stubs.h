/* SPDX-License-Identifier: GPL-2.0 */
/* Minimal ipv6_bpf_stub (4.17 backport) for BPF sock_addr helpers.
 * Only carries the pieces this backport needs; af_inet6.c fills it in. */
#ifndef __NET_IPV6_STUBS_H
#define __NET_IPV6_STUBS_H

#include <linux/errno.h>
#include <linux/socket.h>
#include <linux/in6.h>

#ifndef SIN6_LEN_RFC2133
#define SIN6_LEN_RFC2133 24
#endif

struct sock;

/* connect6/bind6 helpers run from net/core/filter.c; the stub keeps the
 * core kernel from hard-linking against IPV6 (which may be a module). */
struct ipv6_bpf_stub {
	int (*inet6_bind)(struct sock *sk, struct sockaddr *uaddr,
			  int addr_len, bool bind_addr_no_port, bool with_lock);
};
extern const struct ipv6_bpf_stub *ipv6_bpf_stub;

#endif /* __NET_IPV6_STUBS_H */
