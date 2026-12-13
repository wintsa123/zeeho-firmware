// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ISSUING_DIST_POINT
// 地址：0x1eddf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ISSUING_DIST_POINT * d2i_ISSUING_DIST_POINT(ISSUING_DIST_POINT **a,uchar **in,long len)

{
  ISSUING_DIST_POINT *pIVar1;

  pIVar1 = (ISSUING_DIST_POINT *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ISSUING_DIST_POINT_it);
  return pIVar1;
}
