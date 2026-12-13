// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_00034fb0
// 地址：0x34fb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00034fb0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000b17e6(param_1[1],1);
  EVP_PKEY_free((EVP_PKEY *)param_1[2]);
  EVP_PKEY_free((EVP_PKEY *)param_1[3]);
  EVP_PKEY_free((EVP_PKEY *)param_1[4]);
  EVP_PKEY_free((EVP_PKEY *)param_1[5]);
  FUN_000b16c6(*param_1);
  free(param_1);
  return;
}
