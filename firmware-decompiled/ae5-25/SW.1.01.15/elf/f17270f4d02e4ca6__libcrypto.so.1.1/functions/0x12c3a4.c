// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PKCS7_ENCRYPT
// 地址：0x12c3a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_ENCRYPT * d2i_PKCS7_ENCRYPT(PKCS7_ENCRYPT **a,uchar **in,long len)

{
  PKCS7_ENCRYPT *pPVar1;

  pPVar1 = (PKCS7_ENCRYPT *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_ENCRYPT_it);
  return pPVar1;
}
