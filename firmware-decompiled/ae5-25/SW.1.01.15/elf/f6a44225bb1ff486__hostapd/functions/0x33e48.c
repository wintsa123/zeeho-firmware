// 功能：功能未能确认；函数体调用了 FUN_00033e14。
// 名称：FUN_00033e48
// 地址：0x33e48
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033e48(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  FUN_00033e14(param_1,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  return;
}
