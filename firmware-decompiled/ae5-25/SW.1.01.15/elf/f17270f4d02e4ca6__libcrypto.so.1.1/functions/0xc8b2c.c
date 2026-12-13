// 功能：将调用转交给 EC_POINT_mul。
// 名称：FUN_000c8b2c
// 地址：0xc8b2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c8b2c(int param_1)

{
  EC_POINT_mul(*(EC_GROUP **)(param_1 + 0xc),*(EC_POINT **)(param_1 + 0x10),
               *(BIGNUM **)(param_1 + 0x14),(EC_POINT *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
  return;
}
