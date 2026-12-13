// 功能：通过过程链接表转发对 i2d_ASN1_BIT_STRING 的调用。
// 名称：i2d_ASN1_BIT_STRING
// 地址：0xe95e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_BIT_STRING(ASN1_BIT_STRING *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_BIT_STRING(a,out);
  return iVar1;
}
