// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASN1_INTEGER_new
// 地址：0x1de93c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * ASN1_INTEGER_new(void)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = (ASN1_INTEGER *)ASN1_item_new((ASN1_ITEM *)ASN1_INTEGER_it);
  return pAVar1;
}
