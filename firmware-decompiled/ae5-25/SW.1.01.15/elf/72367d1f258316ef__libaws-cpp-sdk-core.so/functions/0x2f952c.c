// 功能：通过过程链接表转发对 X509_check_issued 的调用。
// 名称：X509_check_issued
// 地址：0x2f952c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_check_issued(X509 *issuer,X509 *subject)

{
  int iVar1;

  iVar1 = X509_check_issued(issuer,subject);
  return iVar1;
}
