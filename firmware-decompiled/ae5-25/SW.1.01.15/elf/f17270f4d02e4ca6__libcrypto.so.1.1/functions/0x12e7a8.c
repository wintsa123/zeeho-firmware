// 功能：功能未能确认；可见对 SMIME_read_ASN1 的调用。
// 名称：SMIME_read_PKCS7
// 地址：0x12e7a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * SMIME_read_PKCS7(BIO *bio,BIO **bcont)

{
  PKCS7 *pPVar1;

  pPVar1 = (PKCS7 *)SMIME_read_ASN1(bio,bcont,(ASN1_ITEM *)PKCS7_it);
  return pPVar1;
}
