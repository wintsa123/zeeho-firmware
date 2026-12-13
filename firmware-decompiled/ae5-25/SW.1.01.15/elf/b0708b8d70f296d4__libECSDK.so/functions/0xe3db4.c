// 功能：通过过程链接表转发对 X509_EXTENSION_set_critical 的调用。
// 名称：X509_EXTENSION_set_critical
// 地址：0xe3db4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_EXTENSION_set_critical(X509_EXTENSION *ex,int crit)

{
  int iVar1;

  iVar1 = X509_EXTENSION_set_critical(ex,crit);
  return iVar1;
}
