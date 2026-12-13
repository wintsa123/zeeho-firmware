// 功能：通过过程链接表转发对 BN_div_recp 的调用。
// 名称：BN_div_recp
// 地址：0xe39e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_div_recp(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BN_RECP_CTX *recp,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_div_recp(dv,rem,m,recp,ctx);
  return iVar1;
}
