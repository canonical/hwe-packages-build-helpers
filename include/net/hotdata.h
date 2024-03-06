/* SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef _NET_HOTDATA_H
#define _NET_HOTDATA_H

#include <linux/types.h>

/* Read mostly data used in network fast paths. */
struct net_hotdata {
	struct list_head	offload_base;
	struct list_head	ptype_all;
	struct kmem_cache	*skbuff_cache;
	struct kmem_cache	*skbuff_fclone_cache;
	struct kmem_cache	*skb_small_head_cache;
	int			gro_normal_batch;
};

extern struct net_hotdata net_hotdata;

#endif /* _NET_HOTDATA_H */
