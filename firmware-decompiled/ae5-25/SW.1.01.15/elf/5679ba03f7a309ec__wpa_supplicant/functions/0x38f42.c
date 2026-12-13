// 功能：功能未能确认；函数体调用了 FUN_00038f30。
// 名称：FUN_00038f42
// 地址：0x38f42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00038f42(int param_1,int param_2)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x1c) + 0x24) != param_2)) {
    return;
  }
  FUN_00038f30();
  return;
}
