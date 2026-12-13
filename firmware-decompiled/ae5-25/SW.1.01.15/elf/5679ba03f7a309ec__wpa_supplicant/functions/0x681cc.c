// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x38 处的操作。
// 名称：FUN_000681cc
// 地址：0x681cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000681cc(undefined4 param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x3c) != 0) && (*(int *)(param_2 + 0x38) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x38) + 0x10))();
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  return;
}
