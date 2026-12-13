// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xbc 处的操作。
// 名称：FUN_00061e1c
// 地址：0x61e1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061e1c(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 1;
  return 0;
}
