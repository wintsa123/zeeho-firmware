// 功能：将调用转交给 ASN1_item_new。
// 名称：GOST_CLIENT_KEY_EXCHANGE_PARAMS_new
// 地址：0x1b4b8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void GOST_CLIENT_KEY_EXCHANGE_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
  return;
}
