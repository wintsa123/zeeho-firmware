// 功能：将调用转交给 ASN1_item_new。
// 名称：TS_MSG_IMPRINT_new
// 地址：0x150e68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_MSG_IMPRINT_new(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001d4a74);
  return;
}
