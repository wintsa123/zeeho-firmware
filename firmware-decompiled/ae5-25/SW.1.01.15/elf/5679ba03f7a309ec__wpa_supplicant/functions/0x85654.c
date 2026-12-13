// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// 名称：FUN_00085654
// 地址：0x85654
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085654(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
