// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00020f40
// 地址：0x20f40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020f40(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0xc) << 0x1f < 0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}
