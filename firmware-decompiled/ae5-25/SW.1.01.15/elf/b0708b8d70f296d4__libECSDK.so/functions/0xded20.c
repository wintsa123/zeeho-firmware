// 功能：通过过程链接表转发对 BN_mod_inverse 的调用。
// 名称：BN_mod_inverse
// 地址：0xded20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_mod_inverse(ret,a,n,ctx);
  return pBVar1;
}
