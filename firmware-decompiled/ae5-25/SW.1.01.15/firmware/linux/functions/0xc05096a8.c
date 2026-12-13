// 功能：将调用转交给 crypto_alloc_tfm。
// 名称：crypto_alloc_akcipher
// 地址：0xc05096a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_alloc_akcipher(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  crypto_alloc_tfm(param_1,&DAT_c06dd7e8,param_2,param_3);
  return;
}
