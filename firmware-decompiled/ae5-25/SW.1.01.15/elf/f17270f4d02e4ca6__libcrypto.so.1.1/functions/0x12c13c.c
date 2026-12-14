// 功能：实现 d2i_PKCS7_SIGNED：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS7_SIGNED
// 地址：0x12c13c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_SIGNED * d2i_PKCS7_SIGNED(PKCS7_SIGNED **a,uchar **in,long len)

{
  PKCS7_SIGNED *pPVar1;

  pPVar1 = (PKCS7_SIGNED *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_SIGNED_it);
  return pPVar1;
}
