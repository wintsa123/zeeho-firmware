// 功能：实现 d2i_PKCS7_ENVELOPE：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS7_ENVELOPE
// 地址：0x12c244
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_ENVELOPE * d2i_PKCS7_ENVELOPE(PKCS7_ENVELOPE **a,uchar **in,long len)

{
  PKCS7_ENVELOPE *pPVar1;

  pPVar1 = (PKCS7_ENVELOPE *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_ENVELOPE_it);
  return pPVar1;
}
