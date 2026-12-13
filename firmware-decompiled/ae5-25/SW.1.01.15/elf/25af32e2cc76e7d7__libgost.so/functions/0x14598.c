// 功能：通过过程链接表转发对 i2d_ASN1_OBJECT 的调用。
// 名称：i2d_ASN1_OBJECT
// 地址：0x14598
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_OBJECT(ASN1_OBJECT *a,uchar **pp)

{
  int iVar1;

  iVar1 = i2d_ASN1_OBJECT(a,pp);
  return iVar1;
}
