// 功能：将调用转交给 ASN1_item_new。
// 名称：NAMING_AUTHORITY_new
// 地址：0x1678b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NAMING_AUTHORITY_new(void)

{
  ASN1_item_new((ASN1_ITEM *)NAMING_AUTHORITY_it);
  return;
}
