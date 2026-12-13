// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_OCSP_CERTID
// 地址：0x1221c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_CERTID * d2i_OCSP_CERTID(OCSP_CERTID **a,uchar **in,long len)

{
  OCSP_CERTID *pOVar1;

  pOVar1 = (OCSP_CERTID *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_CERTID_it);
  return pOVar1;
}
