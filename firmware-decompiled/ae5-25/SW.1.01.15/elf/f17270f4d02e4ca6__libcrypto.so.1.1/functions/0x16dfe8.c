// 功能：将调用转交给 ASN1_item_free。
// 名称：PKEY_USAGE_PERIOD_free
// 地址：0x16dfe8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKEY_USAGE_PERIOD_free(PKEY_USAGE_PERIOD *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PKEY_USAGE_PERIOD_it);
  return;
}
