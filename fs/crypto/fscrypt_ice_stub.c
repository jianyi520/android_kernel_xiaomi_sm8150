/* Copyright (c) 2018, The Linux Foundation. All rights reserved.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 and
 * only version 2 as published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 */

#include <linux/export.h>
#include <linux/fs.h>
#include <linux/bio.h>

int fscrypt_using_hardware_encryption(const struct inode *inode)
{
	return 0;
}
EXPORT_SYMBOL(fscrypt_using_hardware_encryption);

void fscrypt_set_ice_dun(const struct inode *inode, struct bio *bio, u64 dun)
{
}
EXPORT_SYMBOL(fscrypt_set_ice_dun);

void fscrypt_set_ice_skip(struct bio *bio, int bi_crypt_skip)
{
}
EXPORT_SYMBOL(fscrypt_set_ice_skip);

bool fscrypt_pfk_mergeable_bio(struct bio *bio, u64 dun, bool bio_encrypted,
			       int bi_crypt_skip)
{
	return true;
}
EXPORT_SYMBOL(fscrypt_pfk_mergeable_bio);
