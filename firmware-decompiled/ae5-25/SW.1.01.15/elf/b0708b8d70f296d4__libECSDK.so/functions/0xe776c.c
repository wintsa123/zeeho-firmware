// 功能：通过过程链接表转发对 BN_from_montgomery 的调用。
// 名称：BN_from_montgomery
// 地址：0xe776c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_from_montgomery(BIGNUM *r,BIGNUM *a,BN_MONT_CTX *mont,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_from_montgomery(r,a,mont,ctx);
  return iVar1;
}
