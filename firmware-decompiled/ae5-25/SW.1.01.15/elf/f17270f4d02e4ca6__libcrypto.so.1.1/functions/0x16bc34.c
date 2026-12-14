// 功能：实现 d2i_CRL_DIST_POINTS：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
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
