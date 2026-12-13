// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASIdentifiers_new
// 地址：0x169134
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASIdentifiers * ASIdentifiers_new(void)

{
  ASIdentifiers *pAVar1;

  pAVar1 = (ASIdentifiers *)ASN1_item_new((ASN1_ITEM *)ASIdentifiers_it);
  return pAVar1;
}
