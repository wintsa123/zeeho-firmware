// 功能：通过过程链接表转发对 ASN1_STRING_print_ex 的调用。
// 名称：ASN1_STRING_print_ex
// 地址：0xe0fe8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_print_ex(BIO *out,ASN1_STRING *str,ulong flags)

{
  int iVar1;

  iVar1 = ASN1_STRING_print_ex(out,str,flags);
  return iVar1;
}
