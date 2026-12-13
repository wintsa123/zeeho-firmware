// 功能：将调用转交给 ASN1_item_free。
// 名称：GOST_KEY_TRANSPORT_free
// 地址：0x1b2a4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void GOST_KEY_TRANSPORT_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_KEY_TRANSPORT_it);
  return;
}
