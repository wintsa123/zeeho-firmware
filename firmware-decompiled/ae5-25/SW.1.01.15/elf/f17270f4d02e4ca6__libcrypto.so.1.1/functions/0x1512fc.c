// 功能：将调用转交给 ASN1_item_dup。
// 名称：ESS_SIGNING_CERT_dup
// 地址：0x1512fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ESS_SIGNING_CERT_dup(void *param_1)

{
  ASN1_item_dup((ASN1_ITEM *)&DAT_001d4b54,param_1);
  return;
}
