// 功能：将调用转交给 crypto_destroy_tfm。
// 名称：crypto_exit_skcipher_ops_ablkcipher
// 地址：0xc050824c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_exit_skcipher_ops_ablkcipher(int param_1)

{
  crypto_destroy_tfm(*(undefined4 *)(param_1 + 0x40));
  return;
}
