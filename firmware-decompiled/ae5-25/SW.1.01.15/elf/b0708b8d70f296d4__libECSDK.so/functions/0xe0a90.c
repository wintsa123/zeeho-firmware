// 功能：通过过程链接表转发对 BN_RECP_CTX_set 的调用。
// 名称：BN_RECP_CTX_set
// 地址：0xe0a90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_RECP_CTX_set(BN_RECP_CTX *recp,BIGNUM *rdiv,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_RECP_CTX_set(recp,rdiv,ctx);
  return iVar1;
}
