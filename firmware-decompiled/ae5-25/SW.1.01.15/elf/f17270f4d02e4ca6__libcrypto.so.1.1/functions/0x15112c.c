// 功能：将调用转交给 ASN1_item_new。
// 名称：TS_STATUS_INFO_new
// 地址：0x15112c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_STATUS_INFO_new(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001d4b00);
  return;
}
