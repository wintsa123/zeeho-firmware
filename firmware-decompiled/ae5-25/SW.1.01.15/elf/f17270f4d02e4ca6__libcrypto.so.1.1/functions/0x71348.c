// 功能：将调用转交给 ASN1_item_d2i。
// 名称：d2i_SCRYPT_PARAMS
// 地址：0x71348
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void d2i_SCRYPT_PARAMS(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)SCRYPT_PARAMS_it);
  return;
}
