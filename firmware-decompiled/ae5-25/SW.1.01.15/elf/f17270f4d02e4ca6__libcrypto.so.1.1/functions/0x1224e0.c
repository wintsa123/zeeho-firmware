// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_OCSP_SINGLERESP
// 地址：0x1224e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_SINGLERESP * d2i_OCSP_SINGLERESP(OCSP_SINGLERESP **a,uchar **in,long len)

{
  OCSP_SINGLERESP *pOVar1;

  pOVar1 = (OCSP_SINGLERESP *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_SINGLERESP_it)
  ;
  return pOVar1;
}
