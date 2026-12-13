// 功能：通过过程链接表转发对 X509_LOOKUP_shutdown 的调用。
// 名称：X509_LOOKUP_shutdown
// 地址：0xdd850
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_LOOKUP_shutdown(X509_LOOKUP *ctx)

{
  int iVar1;

  iVar1 = X509_LOOKUP_shutdown(ctx);
  return iVar1;
}
