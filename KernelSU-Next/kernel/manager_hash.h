#ifndef __KSU_H_MANAGER_HASH
#define __KSU_H_MANAGER_HASH

#include <linux/types.h>

struct manager_signature {
	unsigned size;
	const char *hash;
};

static const struct manager_signature manager_signatures[] = {
	// kernelsunext (from Kbuild)
	{
		.size = EXPECTED_MANAGER_SIZE,
		.hash = EXPECTED_MANAGER_HASH,
	},
	// weishu
	{
		.size = 0x033b,
		.hash = "c371061b19d8c7d7d6133c6a9bafe198fa944e50c1b31c9d8daa8d7f1fc2d2d6",
	},
	// kami SU
	{
		.size = 0x2e8,
		.hash = "13c415105fad7b798e5584798d82ea334729f0c24de7b9d4cd2f2e1b062eb566",
	},
	// wildsu
	{
		.size = 0x381,
		.hash = "52d52d8c8bfbe53dc2b6ff1c613184e2c03013e090fe8905d8e3d5dc2658c2e4",
	},
	// kowsu
	{
		.size = 0x375,
		.hash = "484fcba6e6c43b1fb09700633bf2fb4758f13cb0b2f4457b80d075084b26c588",
	},
	// /mambosu
	{
		.size = 0x384,
		.hash = "a9462b8b98ea1ca7901b0cbdcebfaa35f0aa95e51b01d66e6b6d2c81b97746d8",
	},
	// pershoot
	{
		.size = 0x338,
		.hash = "f26471a28031130362bce7eebffb9a0b8afc3095f163ce0c75a309f03b644a1f",
	},
};

#define MANAGER_SIGNATURES_COUNT (sizeof(manager_signatures) / sizeof(struct manager_signature))

#endif
