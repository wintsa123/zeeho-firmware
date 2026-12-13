// 功能：通过过程链接表转发对 i2d_ASN1_OCTET_STRING 的调用。
// 名称：i2d_ASN1_OCTET_STRING
// 地址：0x1443c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_OCTET_STRING(ASN1_OCTET_STRING *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_OCTET_STRING(a,out);
  return iVar1;
}
