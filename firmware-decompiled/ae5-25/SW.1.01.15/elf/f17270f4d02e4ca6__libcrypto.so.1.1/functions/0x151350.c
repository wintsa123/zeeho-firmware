// 功能：将调用转交给 ASN1_item_dup。
// 名称：ESS_CERT_ID_V2_dup
// 地址：0x151350
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ESS_CERT_ID_V2_dup(void *param_1)

{
  ASN1_item_dup((ASN1_ITEM *)&DAT_001d4b70,param_1);
  return;
}
