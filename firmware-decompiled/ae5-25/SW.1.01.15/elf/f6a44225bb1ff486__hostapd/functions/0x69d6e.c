// 功能：功能未能确认；函数体调用了 FUN_00069d5c。
// 名称：FUN_00069d6e
// 地址：0x69d6e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00069d6e(int param_1,int param_2)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x1c) + 0x24) != param_2)) {
    return;
  }
  FUN_00069d5c();
  return;
}
