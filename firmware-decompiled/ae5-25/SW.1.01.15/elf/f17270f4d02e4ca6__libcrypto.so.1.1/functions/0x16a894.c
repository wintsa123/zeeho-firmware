// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：POLICYINFO_new
// 地址：0x16a894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICYINFO * POLICYINFO_new(void)

{
  POLICYINFO *pPVar1;

  pPVar1 = (POLICYINFO *)ASN1_item_new((ASN1_ITEM *)POLICYINFO_it);
  return pPVar1;
}
