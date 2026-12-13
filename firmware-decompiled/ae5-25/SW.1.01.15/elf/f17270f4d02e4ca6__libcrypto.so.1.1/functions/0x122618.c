// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：OCSP_CRLID_new
// 地址：0x122618
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_CRLID * OCSP_CRLID_new(void)

{
  OCSP_CRLID *pOVar1;

  pOVar1 = (OCSP_CRLID *)ASN1_item_new((ASN1_ITEM *)OCSP_CRLID_it);
  return pOVar1;
}
