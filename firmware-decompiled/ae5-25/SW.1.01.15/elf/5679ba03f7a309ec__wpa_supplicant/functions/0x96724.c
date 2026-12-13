// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00096724
// 地址：0x96724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096724(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0x40),*(undefined4 *)((int)param_1 + 0x44));
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  free(param_1);
  return;
}
