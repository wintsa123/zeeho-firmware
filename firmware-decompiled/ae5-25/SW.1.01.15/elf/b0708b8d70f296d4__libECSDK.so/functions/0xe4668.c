// 功能：通过过程链接表转发对 BN_RECP_CTX_free 的调用。
// 名称：BN_RECP_CTX_free
// 地址：0xe4668
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_RECP_CTX_free(BN_RECP_CTX *recp)

{
  BN_RECP_CTX_free(recp);
  return;
}
