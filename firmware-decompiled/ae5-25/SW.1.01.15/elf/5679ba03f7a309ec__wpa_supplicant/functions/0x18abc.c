// 功能：通过过程链接表转发对 X509_LOOKUP_ctrl 的调用。
// 名称：X509_LOOKUP_ctrl
// 地址：0x18abc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_LOOKUP_ctrl(X509_LOOKUP *ctx,int cmd,char *argc,long argl,char **ret)

{
  int iVar1;

  iVar1 = X509_LOOKUP_ctrl(ctx,cmd,argc,argl,ret);
  return iVar1;
}
