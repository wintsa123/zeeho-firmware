// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0007680c
// 地址：0x7680c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007680c(int param_1)

{
  FUN_000767b0();
  *(undefined1 *)(param_1 + 0x20) = 0;
  return param_1 + 4;
}
