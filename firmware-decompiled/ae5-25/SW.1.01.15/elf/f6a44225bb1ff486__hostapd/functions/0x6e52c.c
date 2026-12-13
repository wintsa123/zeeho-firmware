// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0006e52c
// 地址：0x6e52c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e52c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x40),*(undefined4 *)((int)param_1 + 0x44));
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  free(param_1);
  return;
}
