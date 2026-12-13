// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x454 处的操作。
// 名称：FUN_00043066
// 地址：0x43066
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043066(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x454) = param_2;
    *(undefined4 *)(param_1 + 0x458) = param_3;
  }
  return;
}
