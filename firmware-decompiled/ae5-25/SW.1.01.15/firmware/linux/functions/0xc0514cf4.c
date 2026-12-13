// 功能：功能未能确认；可见对 kzfree、crypto_destroy_tfm 的调用。
// 名称：cryptodev_hash_deinit
// 地址：0xc0514cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cryptodev_hash_deinit(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  kzfree(param_1[8]);
  crypto_destroy_tfm(param_1[3],param_1[3] + 0x40);
  *param_1 = 0;
  return;
}
