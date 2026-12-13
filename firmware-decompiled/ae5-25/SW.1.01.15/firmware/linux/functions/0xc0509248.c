// 功能：将调用转交给 crypto_destroy_tfm。
// 名称：crypto_exit_shash_ops_async
// 地址：0xc0509248
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_exit_shash_ops_async(int param_1)

{
  crypto_destroy_tfm(*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x40) + 0x40);
  return;
}
