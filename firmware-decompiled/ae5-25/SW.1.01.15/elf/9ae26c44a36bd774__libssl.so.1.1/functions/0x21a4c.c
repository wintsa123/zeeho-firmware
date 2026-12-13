// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_inherit 的调用。
// 名称：X509_VERIFY_PARAM_inherit
// 地址：0x21a4c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_VERIFY_PARAM_inherit(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_inherit(to,from);
  return iVar1;
}
