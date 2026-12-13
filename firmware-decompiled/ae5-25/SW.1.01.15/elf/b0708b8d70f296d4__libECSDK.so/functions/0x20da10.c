// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASN1_TIME_new
// 地址：0x20da10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_TIME * ASN1_TIME_new(void)

{
  ASN1_TIME *pAVar1;

  pAVar1 = (ASN1_TIME *)ASN1_item_new(*(ASN1_ITEM **)(_FUN_0020da1c + 0x20da18 + FUN_0020da1c));
  return pAVar1;
}
