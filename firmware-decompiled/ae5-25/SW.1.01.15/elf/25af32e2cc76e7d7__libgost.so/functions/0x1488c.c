// 功能：通过过程链接表转发对 i2d_ASN1_INTEGER 的调用。
// 名称：i2d_ASN1_INTEGER
// 地址：0x1488c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_INTEGER(ASN1_INTEGER *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_INTEGER(a,out);
  return iVar1;
}
