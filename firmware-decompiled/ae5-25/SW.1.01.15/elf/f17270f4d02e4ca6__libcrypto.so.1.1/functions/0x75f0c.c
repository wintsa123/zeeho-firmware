// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASN1_TYPE_new
// 地址：0x75f0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_TYPE * ASN1_TYPE_new(void)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = (ASN1_TYPE *)ASN1_item_new((ASN1_ITEM *)ASN1_ANY_it);
  return pAVar1;
}
