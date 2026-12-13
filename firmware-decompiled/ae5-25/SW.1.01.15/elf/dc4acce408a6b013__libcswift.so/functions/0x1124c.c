// 功能：通过过程链接表转发对 BN_CTX_get 的调用。
// 名称：BN_CTX_get
// 地址：0x1124c
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_CTX_get(ctx);
  return pBVar1;
}
