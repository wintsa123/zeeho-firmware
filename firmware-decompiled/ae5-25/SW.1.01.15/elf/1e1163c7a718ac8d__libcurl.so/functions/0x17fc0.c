// 功能：通过过程链接表转发对 X509_NAME_print_ex 的调用。
// 名称：X509_NAME_print_ex
// 地址：0x17fc0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_NAME_print_ex(BIO *out,X509_NAME *nm,int indent,ulong flags)

{
  int iVar1;

  iVar1 = X509_NAME_print_ex(out,nm,indent,flags);
  return iVar1;
}
