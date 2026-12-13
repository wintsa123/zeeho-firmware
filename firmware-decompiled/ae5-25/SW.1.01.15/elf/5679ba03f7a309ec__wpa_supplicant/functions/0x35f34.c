// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_00035f34
// 地址：0x35f34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00035f34(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x1c));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x20));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0x24));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0xec));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0xf0));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0xf4));
  free(param_1);
  return;
}
