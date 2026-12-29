// SPDX-License-Identifier: GPL-2.0
/*
 * Minimal no-op BPF offload stubs for MT6771 4.14 backport.
 *
 * The 4.19 BPF core (kernel/bpf/syscall.c, verifier.c, core.c) references the
 * prog/map offload API that upstream 4.19 implements against the 4.15+ netdev
 * offload infrastructure (struct netdev_bpf, ndo_bpf, bpf_offload_dev), none
 * of which exists in 4.14. This SoC has no BPF hardware offload, so all the
 * entry points below only ever get called when userspace passes a non-zero
 * prog_ifindex/map_ifindex (never for Android netd/bpfloader), or via the
 * aux->offload flag which stays unset here.
 *
 * Symbols and semantics mirror kernel/bpf/offload.c @ 4.19.
 */
#include <linux/bpf.h>
#include <linux/errno.h>
#include <linux/printk.h>

int bpf_prog_offload_init(struct bpf_prog *prog, union bpf_attr *attr)
{
	if (attr->prog_ifindex)
		return -EOPNOTSUPP;
	return 0;
}

int bpf_prog_offload_verifier_prep(struct bpf_verifier_env *env)
{
	return -EOPNOTSUPP;
}

int bpf_prog_offload_verify_insn(struct bpf_verifier_env *env,
				 int insn_idx, int prev_insn_idx)
{
	return -EOPNOTSUPP;
}

void bpf_prog_offload_destroy(struct bpf_prog *prog)
{
}

int bpf_prog_offload_compile(struct bpf_prog *prog)
{
	return -EOPNOTSUPP;
}

int bpf_prog_offload_info_fill(struct bpf_prog_info *info,
			       struct bpf_prog *prog)
{
	return -EOPNOTSUPP;
}

bool bpf_offload_prog_map_match(struct bpf_prog *prog, struct bpf_map *map)
{
	return false;
}

struct bpf_map *bpf_map_offload_map_alloc(union bpf_attr *attr)
{
	return ERR_PTR(-EOPNOTSUPP);
}

void bpf_map_offload_map_free(struct bpf_map *map)
{
}

int bpf_map_offload_lookup_elem(struct bpf_map *map, void *key, void *value)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_update_elem(struct bpf_map *map,
				void *key, void *value, u64 flags)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_delete_elem(struct bpf_map *map, void *key)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_get_next_key(struct bpf_map *map, void *key, void *next_key)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_info_fill(struct bpf_map_info *info, struct bpf_map *map)
{
	return -EOPNOTSUPP;
}
