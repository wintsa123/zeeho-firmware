// 功能：将调用转交给 ASN1_item_free。
// 名称：DIST_POINT_NAME_free
// 地址：0x16b9ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DIST_POINT_NAME_free(DIST_POINT_NAME *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)DIST_POINT_NAME_it);
  return;
}
