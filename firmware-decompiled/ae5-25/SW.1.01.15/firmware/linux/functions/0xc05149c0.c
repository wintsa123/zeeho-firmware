// 功能：功能未能确认；可见对 kzfree、crypto_destroy_tfm 的调用。
// 名称：cryptodev_cipher_deinit
// 地址：0xc05149c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cryptodev_cipher_deinit(int *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
    return;
  }
  if (param_1[2] == 0) {
    kzfree(param_1[7]);
    crypto_destroy_tfm(param_1[6],param_1[6] + 0x40);
    *param_1 = 0;
    return;
  }
  if (param_1[9] != 0) {
    kzfree();
  }
  iVar1 = param_1[8];
  if (iVar1 != 0) {
    crypto_destroy_tfm(iVar1,iVar1 + 0x40);
  }
  *param_1 = 0;
  return;
}
