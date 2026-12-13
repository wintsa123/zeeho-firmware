// 功能：通过过程链接表转发对 X509_NAME_print_ex 的调用。
// 名称：X509_NAME_print_ex
// 地址：0xe30f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_print_ex(BIO *out,X509_NAME *nm,int indent,ulong flags)

{
  int iVar1;

  iVar1 = X509_NAME_print_ex(out,nm,indent,flags);
  return iVar1;
}
