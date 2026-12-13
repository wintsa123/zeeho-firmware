// 功能：将调用转交给 crypto_alloc_tfm。
// 名称：crypto_alloc_aead
// 地址：0xc0506db8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_alloc_aead(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  crypto_alloc_tfm(param_1,&DAT_c06dd698,param_2,param_3);
  return;
}
