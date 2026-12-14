// 功能：实现 d2i_OCSP_SERVICELOC：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_SERVICELOC
// 地址：0x122640
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_SERVICELOC * d2i_OCSP_SERVICELOC(OCSP_SERVICELOC **a,uchar **in,long len)

{
  OCSP_SERVICELOC *pOVar1;

  pOVar1 = (OCSP_SERVICELOC *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_SERVICELOC_it)
  ;
  return pOVar1;
}
