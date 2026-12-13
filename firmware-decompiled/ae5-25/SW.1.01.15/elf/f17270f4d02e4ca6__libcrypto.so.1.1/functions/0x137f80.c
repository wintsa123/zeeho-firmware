// 功能：将调用转交给 ASN1_item_free。
// 名称：RSA_PSS_PARAMS_free
// 地址：0x137f80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_PSS_PARAMS_free(RSA_PSS_PARAMS *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)RSA_PSS_PARAMS_it);
  return;
}
