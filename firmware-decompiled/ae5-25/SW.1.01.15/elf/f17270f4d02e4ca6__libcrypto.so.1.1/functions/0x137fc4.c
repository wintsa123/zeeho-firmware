// 功能：将调用转交给 ASN1_item_new。
// 名称：RSA_OAEP_PARAMS_new
// 地址：0x137fc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_OAEP_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)RSA_OAEP_PARAMS_it);
  return;
}
