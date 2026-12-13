// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0008147c
// 地址：0x8147c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008147c(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000204c8(2,"KaY: state machine removed",param_3,param_4,param_4);
  while (*(int *)((int)param_1 + 0x90) != (int)param_1 + 0x90) {
    FUN_0008136c(param_1,*(int *)((int)param_1 + 0x90) + -0x68);
  }
  FUN_0007e784(*(undefined4 *)((int)param_1 + 0x9c));
  FUN_00082744(param_1);
  if (*(int *)((int)param_1 + 0xa0) != 0) {
    FUN_000eb9d8();
  }
  free(*(void **)((int)param_1 + 0x50));
  free(param_1);
  return;
}
