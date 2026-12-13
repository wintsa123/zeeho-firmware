// 功能：通过过程链接表转发对 X509_set_version 的调用。
// 名称：X509_set_version
// 地址：0x17408
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_set_version(X509 *x,long version)

{
  int iVar1;

  iVar1 = X509_set_version(x,version);
  return iVar1;
}
