// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_DIST_POINT_NAME
// 地址：0x16b7ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DIST_POINT_NAME * d2i_DIST_POINT_NAME(DIST_POINT_NAME **a,uchar **in,long len)

{
  DIST_POINT_NAME *pDVar1;

  pDVar1 = (DIST_POINT_NAME *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)DIST_POINT_NAME_it)
  ;
  return pDVar1;
}
