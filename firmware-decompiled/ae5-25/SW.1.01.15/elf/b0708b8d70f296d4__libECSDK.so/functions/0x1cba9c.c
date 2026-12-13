// 功能：将调用转交给 ASN1_item_free。
// 名称：RSA_OAEP_PARAMS_free
// 地址：0x1cba9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RSA_OAEP_PARAMS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)RSA_OAEP_PARAMS_it);
  return;
}
