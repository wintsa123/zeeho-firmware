// 功能：实现 d2i_NETSCAPE_SPKI：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_NETSCAPE_SPKI
// 地址：0x76cf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

NETSCAPE_SPKI * d2i_NETSCAPE_SPKI(NETSCAPE_SPKI **a,uchar **in,long len)

{
  NETSCAPE_SPKI *pNVar1;

  pNVar1 = (NETSCAPE_SPKI *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)NETSCAPE_SPKI_it);
  return pNVar1;
}
