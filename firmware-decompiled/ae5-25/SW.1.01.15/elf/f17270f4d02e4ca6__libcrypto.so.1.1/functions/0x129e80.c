// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PKCS12_BAGS
// 地址：0x129e80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12_BAGS * d2i_PKCS12_BAGS(PKCS12_BAGS **a,uchar **in,long len)

{
  PKCS12_BAGS *pPVar1;

  pPVar1 = (PKCS12_BAGS *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS12_BAGS_it);
  return pPVar1;
}
