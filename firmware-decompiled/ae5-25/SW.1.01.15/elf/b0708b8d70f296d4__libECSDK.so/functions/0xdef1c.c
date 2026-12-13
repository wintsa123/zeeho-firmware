// 功能：通过过程链接表转发对 BN_reciprocal 的调用。
// 名称：BN_reciprocal
// 地址：0xdef1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_reciprocal(BIGNUM *r,BIGNUM *m,int len,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_reciprocal(r,m,len,ctx);
  return iVar1;
}
