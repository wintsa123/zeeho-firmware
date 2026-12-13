// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PKCS7_ISSUER_AND_SERIAL
// 地址：0x12c1ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_ISSUER_AND_SERIAL *
d2i_PKCS7_ISSUER_AND_SERIAL(PKCS7_ISSUER_AND_SERIAL **a,uchar **in,long len)

{
  PKCS7_ISSUER_AND_SERIAL *pPVar1;

  pPVar1 = (PKCS7_ISSUER_AND_SERIAL *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_ISSUER_AND_SERIAL_it);
  return pPVar1;
}
