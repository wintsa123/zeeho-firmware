// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0006240a
// 地址：0x6240a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006240a(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = (void *)*param_1;
    EVP_PKEY_free((EVP_PKEY *)param_1[1]);
    EVP_PKEY_free((EVP_PKEY *)param_1[2]);
    FUN_00033614(param_1[3]);
    FUN_00033614(param_1[4]);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
