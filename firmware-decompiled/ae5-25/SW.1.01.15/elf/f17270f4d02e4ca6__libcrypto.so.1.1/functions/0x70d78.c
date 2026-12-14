// 功能：实现 d2i_NETSCAPE_CERT_SEQUENCE：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_NETSCAPE_CERT_SEQUENCE
// 地址：0x70d78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

NETSCAPE_CERT_SEQUENCE * d2i_NETSCAPE_CERT_SEQUENCE(NETSCAPE_CERT_SEQUENCE **a,uchar **in,long len)

{
  NETSCAPE_CERT_SEQUENCE *pNVar1;

  pNVar1 = (NETSCAPE_CERT_SEQUENCE *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)NETSCAPE_CERT_SEQUENCE_it);
  return pNVar1;
}
