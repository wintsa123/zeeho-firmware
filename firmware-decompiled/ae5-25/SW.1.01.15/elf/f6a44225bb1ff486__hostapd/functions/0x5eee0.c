// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0005eee0
// 地址：0x5eee0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005eee0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x34));
  free(*(void **)((int)param_1 + 0x3c));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x40));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x44));
  free(param_1);
  return;
}
