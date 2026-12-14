// 功能：ESN 退出清理：销毁内部 ahash tfm（+0x84）与 skcipher tfm（+0x88），并归还默认 null skcipher 引用。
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
