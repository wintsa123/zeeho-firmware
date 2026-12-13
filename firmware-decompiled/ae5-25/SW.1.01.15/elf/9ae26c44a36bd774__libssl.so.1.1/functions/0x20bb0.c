// 功能：通过过程链接表转发对 X509_STORE_CTX_set_default 的调用。
// 名称：X509_STORE_CTX_set_default
// 地址：0x20bb0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_CTX_set_default(X509_STORE_CTX *ctx,char *name)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_set_default(ctx,name);
  return iVar1;
}
