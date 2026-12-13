// 功能：将调用转交给 ASN1_item_new。
// 名称：ESS_ISSUER_SERIAL_new
// 地址：0x151234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ESS_ISSUER_SERIAL_new(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001d4b1c);
  return;
}
