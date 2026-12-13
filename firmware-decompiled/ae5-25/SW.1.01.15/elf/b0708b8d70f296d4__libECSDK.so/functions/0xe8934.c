// 功能：通过过程链接表转发对 BN_MONT_CTX_set_locked 的调用。
// 名称：BN_MONT_CTX_set_locked
// 地址：0xe8934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_MONT_CTX * BN_MONT_CTX_set_locked(BN_MONT_CTX **pmont,int lock,BIGNUM *mod,BN_CTX *ctx)

{
  BN_MONT_CTX *pBVar1;

  pBVar1 = BN_MONT_CTX_set_locked(pmont,lock,mod,ctx);
  return pBVar1;
}
