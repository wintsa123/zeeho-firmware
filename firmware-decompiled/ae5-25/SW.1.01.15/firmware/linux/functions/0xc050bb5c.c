// 功能：将调用转交给 crypto_destroy_tfm。
// 名称：crypto_cbc_exit_tfm
// 地址：0xc050bb5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_exit_tfm(int param_1)

{
  crypto_destroy_tfm(*(undefined4 *)(param_1 + 0x40));
  return;
}
