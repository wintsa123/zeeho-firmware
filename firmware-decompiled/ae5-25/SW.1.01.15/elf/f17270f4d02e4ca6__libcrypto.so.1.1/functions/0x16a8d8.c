// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：POLICYQUALINFO_new
// 地址：0x16a8d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICYQUALINFO * POLICYQUALINFO_new(void)

{
  POLICYQUALINFO *pPVar1;

  pPVar1 = (POLICYQUALINFO *)ASN1_item_new((ASN1_ITEM *)POLICYQUALINFO_it);
  return pPVar1;
}
