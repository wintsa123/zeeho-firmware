// 功能：将调用转交给 ASN1_item_free。
// 名称：SCRYPT_PARAMS_free
// 地址：0x7138c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCRYPT_PARAMS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)SCRYPT_PARAMS_it);
  return;
}
