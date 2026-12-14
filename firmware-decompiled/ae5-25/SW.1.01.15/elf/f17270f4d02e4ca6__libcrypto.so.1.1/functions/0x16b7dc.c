// 功能：实现 DIST_POINT_NAME_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：DIST_POINT_NAME_new
// 地址：0x16b7dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIST_POINT_NAME * DIST_POINT_NAME_new(void)

{
  DIST_POINT_NAME *pDVar1;

  pDVar1 = (DIST_POINT_NAME *)ASN1_item_new((ASN1_ITEM *)DIST_POINT_NAME_it);
  return pDVar1;
}
