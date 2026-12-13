// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：SXNETID_new
// 地址：0x16f778
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SXNETID * SXNETID_new(void)

{
  SXNETID *pSVar1;

  pSVar1 = (SXNETID *)ASN1_item_new((ASN1_ITEM *)SXNETID_it);
  return pSVar1;
}
