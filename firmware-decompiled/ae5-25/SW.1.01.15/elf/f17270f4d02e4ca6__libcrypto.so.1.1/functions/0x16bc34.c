// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_CRL_DIST_POINTS
// 地址：0x16bc34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CRL_DIST_POINTS * d2i_CRL_DIST_POINTS(CRL_DIST_POINTS **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)CRL_DIST_POINTS_it);
  return (CRL_DIST_POINTS *)pAVar1;
}
