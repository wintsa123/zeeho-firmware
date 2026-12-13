// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASIdOrRange_new
// 地址：0x168e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASIdOrRange * ASIdOrRange_new(void)

{
  ASIdOrRange *pAVar1;

  pAVar1 = (ASIdOrRange *)ASN1_item_new((ASN1_ITEM *)ASIdOrRange_it);
  return pAVar1;
}
