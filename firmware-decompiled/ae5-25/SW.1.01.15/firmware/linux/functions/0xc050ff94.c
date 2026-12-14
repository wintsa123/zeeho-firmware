// 功能：authenc 退出清理：销毁内部 ahash tfm（tfm+0x80）和 skcipher tfm（tfm+0x84），并归还默认 null skcipher 引用。
// 名称：crypto_authenc_exit_tfm
// 地址：0xc050ff94
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_exit_tfm(int param_1)

{
  crypto_destroy_tfm(*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x80) + 0x40);
  crypto_destroy_tfm(*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x84) + 0x40);
  crypto_put_default_null_skcipher();
  return;
}
