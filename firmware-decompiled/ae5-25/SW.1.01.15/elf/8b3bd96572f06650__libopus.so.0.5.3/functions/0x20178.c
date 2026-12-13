// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2148 处的操作。
// 名称：FUN_00020178
// 地址：0x20178
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00020178(int param_1)

{
  FUN_0001f074();
  FUN_0001f074(param_1 + 0x10a4);
  *(undefined8 *)(param_1 + 0x2148) = 0;
  *(undefined8 *)(param_1 + 0x214c) = 0;
  *(undefined4 *)(param_1 + 0x215c) = 0;
  return;
}
