// 功能：实现 d2i_OCSP_ONEREQ：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_ONEREQ
// 地址：0x122220
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_ONEREQ * d2i_OCSP_ONEREQ(OCSP_ONEREQ **a,uchar **in,long len)

{
  OCSP_ONEREQ *pOVar1;

  pOVar1 = (OCSP_ONEREQ *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_ONEREQ_it);
  return pOVar1;
}
