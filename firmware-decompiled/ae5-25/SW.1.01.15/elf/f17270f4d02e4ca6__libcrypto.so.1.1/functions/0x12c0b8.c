// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PKCS7
// 地址：0x12c0b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * d2i_PKCS7(PKCS7 **a,uchar **in,long len)

{
  PKCS7 *pPVar1;

  pPVar1 = (PKCS7 *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_it);
  return pPVar1;
}
