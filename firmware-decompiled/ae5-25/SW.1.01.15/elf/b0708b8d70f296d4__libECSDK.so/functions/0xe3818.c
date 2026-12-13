// 功能：通过过程链接表转发对 BN_nnmod 的调用。
// 名称：BN_nnmod
// 地址：0xe3818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nnmod(BIGNUM *r,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_nnmod(r,m,d,ctx);
  return iVar1;
}
