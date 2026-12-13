// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000787d8
// 地址：0x787d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000787d8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000787d8(*(undefined4 *)((int)param_1 + 0x18));
  FUN_000787d8(*(undefined4 *)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
