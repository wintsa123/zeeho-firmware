// 功能：功能未能确认；函数体调用了 FUN_00053c0c。
// 名称：FUN_00053c98
// 地址：0x53c98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053c98(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  FUN_00053c0c(param_1,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  return;
}
