// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0008e918
// 地址：0x8e918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e918(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000257a0(&LAB_0008f2b0_1,0,param_1);
  FUN_000257a0(&LAB_0008f3b8_1,param_1,0);
  if (*(int *)((int)param_1 + 0x10c) != 0) {
    FUN_000969b0();
  }
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x108));
  free(*(void **)((int)param_1 + 0xf4));
  free(param_1);
  return;
}
