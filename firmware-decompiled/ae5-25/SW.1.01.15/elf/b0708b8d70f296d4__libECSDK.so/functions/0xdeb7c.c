// 功能：通过过程链接表转发对 BN_mod_mul_montgomery 的调用。
// 名称：BN_mod_mul_montgomery
// 地址：0xdeb7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_mul_montgomery(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_MONT_CTX *mont,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_mul_montgomery(r,a,b,mont,ctx);
  return iVar1;
}
