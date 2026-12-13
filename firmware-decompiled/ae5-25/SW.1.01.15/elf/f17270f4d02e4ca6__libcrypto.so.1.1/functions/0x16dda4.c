// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：PROXY_CERT_INFO_EXTENSION_new
// 地址：0x16dda4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PROXY_CERT_INFO_EXTENSION * PROXY_CERT_INFO_EXTENSION_new(void)

{
  PROXY_CERT_INFO_EXTENSION *pPVar1;

  pPVar1 = (PROXY_CERT_INFO_EXTENSION *)ASN1_item_new((ASN1_ITEM *)PROXY_CERT_INFO_EXTENSION_it);
  return pPVar1;
}
