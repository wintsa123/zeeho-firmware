// 功能：通过过程链接表转发对 BN_get0_nist_prime_384 的调用。
// 名称：BN_get0_nist_prime_384
// 地址：0xde118
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_get0_nist_prime_384(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_get0_nist_prime_384();
  return pBVar1;
}
