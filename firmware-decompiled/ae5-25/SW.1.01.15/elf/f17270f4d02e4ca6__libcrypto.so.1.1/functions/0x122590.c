// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_OCSP_BASICRESP
// 地址：0x122590
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_BASICRESP * d2i_OCSP_BASICRESP(OCSP_BASICRESP **a,uchar **in,long len)

{
  OCSP_BASICRESP *pOVar1;

  pOVar1 = (OCSP_BASICRESP *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_BASICRESP_it);
  return pOVar1;
}
