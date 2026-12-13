// 功能：通过过程链接表转发对 i2d_ASN1_OCTET_STRING 的调用。
// 名称：i2d_ASN1_OCTET_STRING
// 地址：0xe0150
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_OCTET_STRING(ASN1_OCTET_STRING *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_OCTET_STRING(a,out);
  return iVar1;
}
