// 功能：将调用转交给 ASN1_item_new。
// 名称：GOST_KEY_PARAMS_new
// 地址：0x1b3d8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void GOST_KEY_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_KEY_PARAMS_it);
  return;
}
