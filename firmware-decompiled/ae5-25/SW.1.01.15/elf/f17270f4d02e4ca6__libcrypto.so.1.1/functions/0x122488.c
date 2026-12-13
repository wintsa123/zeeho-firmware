// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_OCSP_CERTSTATUS
// 地址：0x122488
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_CERTSTATUS * d2i_OCSP_CERTSTATUS(OCSP_CERTSTATUS **a,uchar **in,long len)

{
  OCSP_CERTSTATUS *pOVar1;

  pOVar1 = (OCSP_CERTSTATUS *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_CERTSTATUS_it)
  ;
  return pOVar1;
}
