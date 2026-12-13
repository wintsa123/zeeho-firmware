// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ASN1_STRING_set 的调用。
// 名称：ASN1_TYPE_set_octetstring
// 地址：0x1e1520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_set_octetstring(ASN1_TYPE *a,uchar *data,int len)

{
  ASN1_STRING *str;
  int iVar1;

  str = ASN1_STRING_type_new(4);
  if (str == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar1 = ASN1_STRING_set(str,data,len);
  if (iVar1 == 0) {
    ASN1_STRING_free(str);
    return 0;
  }
  ASN1_TYPE_set(a,4,str);
  return 1;
}
