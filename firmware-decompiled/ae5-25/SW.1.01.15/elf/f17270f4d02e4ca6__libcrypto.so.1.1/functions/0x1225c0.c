// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：OCSP_BASICRESP_new
// 地址：0x1225c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_BASICRESP * OCSP_BASICRESP_new(void)

{
  OCSP_BASICRESP *pOVar1;

  pOVar1 = (OCSP_BASICRESP *)ASN1_item_new((ASN1_ITEM *)OCSP_BASICRESP_it);
  return pOVar1;
}
