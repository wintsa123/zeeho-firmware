// 功能：通过过程链接表转发对 X509_PURPOSE_get_count 的调用。
// 名称：X509_PURPOSE_get_count
// 地址：0xe75cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PURPOSE_get_count(void)

{
  int iVar1;

  iVar1 = X509_PURPOSE_get_count();
  return iVar1;
}
