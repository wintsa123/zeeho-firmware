// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：PKCS8_PRIV_KEY_INFO_new
// 地址：0x71848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS8_PRIV_KEY_INFO * PKCS8_PRIV_KEY_INFO_new(void)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = (PKCS8_PRIV_KEY_INFO *)ASN1_item_new((ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it);
  return pPVar1;
}
