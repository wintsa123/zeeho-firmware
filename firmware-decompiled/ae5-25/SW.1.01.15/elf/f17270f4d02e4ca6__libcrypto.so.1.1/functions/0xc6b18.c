// 功能：将调用转交给 ASN1_item_new。
// 名称：ECPKPARAMETERS_new
// 地址：0xc6b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ECPKPARAMETERS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)ECPKPARAMETERS_it);
  return;
}
