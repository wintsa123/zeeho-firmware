// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_OCSP_SERVICELOC
// 地址：0x1f3244
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

OCSP_SERVICELOC * d2i_OCSP_SERVICELOC(OCSP_SERVICELOC **a,uchar **in,long len)

{
  OCSP_SERVICELOC *pOVar1;

  pOVar1 = (OCSP_SERVICELOC *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_SERVICELOC_it)
  ;
  return pOVar1;
}
