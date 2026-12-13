// 功能：将调用转交给 ASN1_item_new。
// 名称：ECPARAMETERS_new
// 地址：0x1c74b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECPARAMETERS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)ECPARAMETERS_it);
  return;
}
