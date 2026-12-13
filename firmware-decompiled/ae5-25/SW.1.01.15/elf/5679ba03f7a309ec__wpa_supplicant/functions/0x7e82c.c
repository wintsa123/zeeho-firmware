// 功能：将 param_2 写入 param_1 偏移 0x36 处的字段。
// 名称：FUN_0007e82c
// 地址：0x7e82c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e82c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x36) = param_2;
  return;
}
