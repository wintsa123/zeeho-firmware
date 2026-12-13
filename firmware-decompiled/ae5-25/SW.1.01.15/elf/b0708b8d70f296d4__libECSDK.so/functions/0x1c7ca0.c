// 功能：将调用转交给 ASN1_item_new。
// 名称：EC_PRIVATEKEY_new
// 地址：0x1c7ca0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_PRIVATEKEY_new(void)

{
  ASN1_item_new((ASN1_ITEM *)EC_PRIVATEKEY_it);
  return;
}
