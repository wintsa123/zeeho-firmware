// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00029d4c
// 地址：0x29d4c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00029d4c(undefined4 *param_1)

{
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  free((void *)param_1[0x9b]);
  free((void *)param_1[0xa1]);
  free((void *)param_1[0xa3]);
  FUN_00029d0c(*(undefined4 *)*param_1,param_1[1]);
  FUN_00033dca(param_1[0xac]);
  FUN_00033632(param_1,0x2c0);
  return;
}
