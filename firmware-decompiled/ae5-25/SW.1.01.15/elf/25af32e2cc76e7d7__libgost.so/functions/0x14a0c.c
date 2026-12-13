// 功能：通过过程链接表转发对 ASN1_TYPE_get 的调用。
// 名称：ASN1_TYPE_get
// 地址：0x14a0c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_TYPE_get(ASN1_TYPE *a)

{
  int iVar1;

  iVar1 = ASN1_TYPE_get(a);
  return iVar1;
}
