// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：PKCS7_ENC_CONTENT_new
// 地址：0x12c324
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS7_ENC_CONTENT * PKCS7_ENC_CONTENT_new(void)

{
  PKCS7_ENC_CONTENT *pPVar1;

  pPVar1 = (PKCS7_ENC_CONTENT *)ASN1_item_new((ASN1_ITEM *)PKCS7_ENC_CONTENT_it);
  return pPVar1;
}
