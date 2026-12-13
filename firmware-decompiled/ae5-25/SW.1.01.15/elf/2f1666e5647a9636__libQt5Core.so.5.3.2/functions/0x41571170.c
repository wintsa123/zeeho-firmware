// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_41571170
// 地址：0x41571170
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41571170(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xc4 | 0x10;
  return;
}
