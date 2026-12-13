// 功能：将调用转交给 ASN1_item_new。
// 名称：TLS_FEATURE_new
// 地址：0x16fc80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TLS_FEATURE_new(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001d5cf8);
  return;
}
