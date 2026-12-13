// 功能：通过过程链接表转发对 ASN1_TYPE_get_octetstring 的调用。
// 名称：ASN1_TYPE_get_octetstring
// 地址：0xe1efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_get_octetstring(ASN1_TYPE *a,uchar *data,int max_len)

{
  int iVar1;

  iVar1 = ASN1_TYPE_get_octetstring(a,data,max_len);
  return iVar1;
}
