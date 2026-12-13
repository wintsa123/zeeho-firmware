// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000974ec
// 地址：0x974ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000974ec(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 0x24));
  free(*(void **)((int)param_1 + 0x5c));
  free(param_1);
  return;
}
