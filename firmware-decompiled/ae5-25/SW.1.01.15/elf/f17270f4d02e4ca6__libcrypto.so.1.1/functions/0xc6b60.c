// 功能：将调用转交给 ASN1_item_new。
// 名称：FUN_000c6b60
// 地址：0xc6b60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c6b60(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001c8aac);
  return;
}
