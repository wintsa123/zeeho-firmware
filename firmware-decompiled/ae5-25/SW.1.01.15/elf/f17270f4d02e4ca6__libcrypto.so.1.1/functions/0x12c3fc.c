// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PKCS7_DIGEST
// 地址：0x12c3fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_DIGEST * d2i_PKCS7_DIGEST(PKCS7_DIGEST **a,uchar **in,long len)

{
  PKCS7_DIGEST *pPVar1;

  pPVar1 = (PKCS7_DIGEST *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_DIGEST_it);
  return pPVar1;
}
