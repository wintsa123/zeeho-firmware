// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003a1fa
// 地址：0x3a1fa
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003a1fa(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x1c));
  free(param_1);
  return;
}
