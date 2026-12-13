// 功能：功能未能确认；可见对 crypto_destroy_tfm、crypto_put_default_null_skcipher 的调用。
// 名称：crypto_authenc_esn_exit_tfm
// 地址：0xc0510674
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_exit_tfm(int param_1)

{
  crypto_destroy_tfm(*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x84) + 0x40);
  crypto_destroy_tfm(*(int *)(param_1 + 0x88),*(int *)(param_1 + 0x88) + 0x40);
  crypto_put_default_null_skcipher();
  return;
}
