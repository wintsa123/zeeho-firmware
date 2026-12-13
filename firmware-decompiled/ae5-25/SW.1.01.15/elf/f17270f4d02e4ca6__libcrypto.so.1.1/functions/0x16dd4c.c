// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：PROXY_POLICY_new
// 地址：0x16dd4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PROXY_POLICY * PROXY_POLICY_new(void)

{
  PROXY_POLICY *pPVar1;

  pPVar1 = (PROXY_POLICY *)ASN1_item_new((ASN1_ITEM *)PROXY_POLICY_it);
  return pPVar1;
}
