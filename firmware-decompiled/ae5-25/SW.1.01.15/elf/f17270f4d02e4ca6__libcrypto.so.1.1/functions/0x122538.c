// 功能：实现 d2i_OCSP_RESPDATA：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_RESPDATA
// 地址：0x122538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_RESPDATA * d2i_OCSP_RESPDATA(OCSP_RESPDATA **a,uchar **in,long len)

{
  OCSP_RESPDATA *pOVar1;

  pOVar1 = (OCSP_RESPDATA *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_RESPDATA_it);
  return pOVar1;
}
