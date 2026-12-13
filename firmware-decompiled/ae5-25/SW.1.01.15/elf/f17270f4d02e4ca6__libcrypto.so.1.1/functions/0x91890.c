// 功能：功能未能确认；函数体调用了 FUN_000917c8、FUN_00090da4。
// 名称：BN_mod_mul_montgomery
// 地址：0x91890
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_mul_montgomery(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_MONT_CTX *mont,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_000917c8();
  FUN_00090da4(r);
  return iVar1;
}
