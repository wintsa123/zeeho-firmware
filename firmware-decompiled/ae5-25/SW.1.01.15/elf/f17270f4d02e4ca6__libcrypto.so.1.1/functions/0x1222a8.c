// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：OCSP_REQINFO_new
// 地址：0x1222a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_REQINFO * OCSP_REQINFO_new(void)

{
  OCSP_REQINFO *pOVar1;

  pOVar1 = (OCSP_REQINFO *)ASN1_item_new((ASN1_ITEM *)OCSP_REQINFO_it);
  return pOVar1;
}
