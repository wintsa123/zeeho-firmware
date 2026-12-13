// 功能：通过过程链接表转发对 ASN1_STRING_to_UTF8 的调用。
// 名称：ASN1_STRING_to_UTF8
// 地址：0xde958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_to_UTF8(uchar **out,ASN1_STRING *in)

{
  int iVar1;

  iVar1 = ASN1_STRING_to_UTF8(out,in);
  return iVar1;
}
