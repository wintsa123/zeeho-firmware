// 功能：将调用转交给 ASN1_item_dup。
// 名称：ESS_ISSUER_SERIAL_dup
// 地址：0x151254
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ESS_ISSUER_SERIAL_dup(void *param_1)

{
  ASN1_item_dup((ASN1_ITEM *)&DAT_001d4b1c,param_1);
  return;
}
