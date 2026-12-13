// 功能：功能未能确认；可见对 crypto_destroy_tfm、crypto_put_default_null_skcipher 的调用。
// 名称：aead_exit_geniv
// 地址：0xc0506b70
// 组件：Linux
// 反编译器：Ghidra 12.2

void aead_exit_geniv(int param_1)

{
  crypto_destroy_tfm(*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x80) + 0x40);
  crypto_put_default_null_skcipher();
  return;
}
