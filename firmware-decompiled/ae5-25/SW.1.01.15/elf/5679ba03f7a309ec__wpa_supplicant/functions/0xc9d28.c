// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000c9d28
// 地址：0xc9d28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9d28(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
