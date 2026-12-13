// 功能：通过过程链接表转发对 d2i_ASN1_OBJECT 的调用。
// 名称：d2i_ASN1_OBJECT
// 地址：0x14874
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * d2i_ASN1_OBJECT(ASN1_OBJECT **a,uchar **pp,long length)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = d2i_ASN1_OBJECT(a,pp,length);
  return pAVar1;
}
