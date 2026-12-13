// 功能：将调用转交给 ASN1_item_new。
// 名称：GOST_KEY_AGREEMENT_INFO_new
// 地址：0x1b368
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void GOST_KEY_AGREEMENT_INFO_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_KEY_AGREEMENT_INFO_it);
  return;
}
