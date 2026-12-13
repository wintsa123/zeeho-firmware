// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：POLICY_CONSTRAINTS_new
// 地址：0x16ddfc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICY_CONSTRAINTS * POLICY_CONSTRAINTS_new(void)

{
  POLICY_CONSTRAINTS *pPVar1;

  pPVar1 = (POLICY_CONSTRAINTS *)ASN1_item_new((ASN1_ITEM *)POLICY_CONSTRAINTS_it);
  return pPVar1;
}
