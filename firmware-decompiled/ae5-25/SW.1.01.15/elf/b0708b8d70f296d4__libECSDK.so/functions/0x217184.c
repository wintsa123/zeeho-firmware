// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00217184
// 地址：0x217184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00217184(int *param_1)

{
  if ((param_1[7] << 0x1f < 0) && (CRYPTO_free((void *)param_1[1]), *param_1 == 3)) {
    CRYPTO_free((void *)param_1[4]);
    CRYPTO_free((void *)param_1[5]);
    CRYPTO_free((void *)param_1[6]);
  }
  CRYPTO_free(param_1);
  return;
}
