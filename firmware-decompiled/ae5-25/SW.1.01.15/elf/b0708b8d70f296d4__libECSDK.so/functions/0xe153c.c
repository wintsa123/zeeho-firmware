// 功能：通过过程链接表转发对 BN_get0_nist_prime_224 的调用。
// 名称：BN_get0_nist_prime_224
// 地址：0xe153c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_get0_nist_prime_224(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_get0_nist_prime_224();
  return pBVar1;
}
