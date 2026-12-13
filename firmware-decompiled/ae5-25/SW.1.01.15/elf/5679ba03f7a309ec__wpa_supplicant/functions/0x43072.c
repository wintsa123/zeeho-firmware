// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x3b8 处的操作。
// 名称：FUN_00043072
// 地址：0x43072
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043072(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3b8) = param_2;
  }
  return;
}
