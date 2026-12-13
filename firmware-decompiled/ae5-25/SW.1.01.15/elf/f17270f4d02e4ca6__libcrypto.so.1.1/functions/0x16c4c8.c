// 功能：将调用转交给 ASN1_item_free。
// 名称：ACCESS_DESCRIPTION_free
// 地址：0x16c4c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ACCESS_DESCRIPTION_free(ACCESS_DESCRIPTION *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ACCESS_DESCRIPTION_it);
  return;
}
