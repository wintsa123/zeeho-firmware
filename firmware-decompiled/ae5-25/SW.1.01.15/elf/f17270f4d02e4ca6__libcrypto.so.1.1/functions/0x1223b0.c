// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：OCSP_RESPONSE_new
// 地址：0x1223b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_RESPONSE * OCSP_RESPONSE_new(void)

{
  OCSP_RESPONSE *pOVar1;

  pOVar1 = (OCSP_RESPONSE *)ASN1_item_new((ASN1_ITEM *)OCSP_RESPONSE_it);
  return pOVar1;
}
