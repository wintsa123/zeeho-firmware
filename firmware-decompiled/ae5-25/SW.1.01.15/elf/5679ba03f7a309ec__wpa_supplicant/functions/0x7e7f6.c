// 功能：将 param_2 写入 param_1 偏移 0xd 处的字段。
// 名称：FUN_0007e7f6
// 地址：0x7e7f6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e7f6(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xd) = param_2;
  return;
}
