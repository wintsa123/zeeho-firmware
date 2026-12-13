// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0005bcb0
// 地址：0x5bcb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005bcb0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x20));
  free(*(void **)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 0x24));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0xac));
  FUN_00033614(*(undefined4 *)((int)param_1 + 0xfc));
  free(param_1);
  return;
}
