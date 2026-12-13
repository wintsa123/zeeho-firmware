// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASIdentifierChoice_new
// 地址：0x1690dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASIdentifierChoice * ASIdentifierChoice_new(void)

{
  ASIdentifierChoice *pAVar1;

  pAVar1 = (ASIdentifierChoice *)ASN1_item_new((ASN1_ITEM *)ASIdentifierChoice_it);
  return pAVar1;
}
