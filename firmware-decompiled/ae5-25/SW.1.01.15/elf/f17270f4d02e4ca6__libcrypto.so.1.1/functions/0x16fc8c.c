// 功能：将调用转交给 ASN1_item_free。
// 名称：TLS_FEATURE_free
// 地址：0x16fc8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TLS_FEATURE_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)&DAT_001d5cf8);
  return;
}
