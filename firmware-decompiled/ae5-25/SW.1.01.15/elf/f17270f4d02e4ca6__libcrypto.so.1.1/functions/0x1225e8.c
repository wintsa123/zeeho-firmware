// 功能：实现 d2i_OCSP_CRLID：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_CRLID
// 地址：0x1225e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_CRLID * d2i_OCSP_CRLID(OCSP_CRLID **a,uchar **in,long len)

{
  OCSP_CRLID *pOVar1;

  pOVar1 = (OCSP_CRLID *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_CRLID_it);
  return pOVar1;
}
