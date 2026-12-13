// 功能：将调用转交给 crypto_type_has_alg。
// 名称：crypto_has_skcipher2
// 地址：0xc05083ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_has_skcipher2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  crypto_type_has_alg(param_1,&DAT_c06dd758,param_2,param_3);
  return;
}
