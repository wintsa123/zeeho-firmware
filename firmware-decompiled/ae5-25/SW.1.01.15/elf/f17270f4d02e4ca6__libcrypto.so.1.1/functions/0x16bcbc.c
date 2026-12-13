// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ISSUING_DIST_POINT_new
// 地址：0x16bcbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ISSUING_DIST_POINT * ISSUING_DIST_POINT_new(void)

{
  ISSUING_DIST_POINT *pIVar1;

  pIVar1 = (ISSUING_DIST_POINT *)ASN1_item_new((ASN1_ITEM *)ISSUING_DIST_POINT_it);
  return pIVar1;
}
