// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_0007e7fa
// 地址：0x7e7fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e7fa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  return;
}
