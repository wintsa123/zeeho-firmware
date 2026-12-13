// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：EXTENDED_KEY_USAGE_new
// 地址：0x215248
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EXTENDED_KEY_USAGE * EXTENDED_KEY_USAGE_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)EXTENDED_KEY_USAGE_it);
  return (EXTENDED_KEY_USAGE *)pAVar1;
}
