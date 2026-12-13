// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：OCSP_RESPBYTES_new
// 地址：0x122358
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_RESPBYTES * OCSP_RESPBYTES_new(void)

{
  OCSP_RESPBYTES *pOVar1;

  pOVar1 = (OCSP_RESPBYTES *)ASN1_item_new((ASN1_ITEM *)OCSP_RESPBYTES_it);
  return pOVar1;
}
