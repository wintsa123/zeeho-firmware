// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_418d712c
// 地址：0x418d712c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d712c(int param_1)

{
  FUN_418d70f4(param_1 + 0x38);
  FUN_418d70f4(param_1 + 0x6c);
  FUN_418d70f4(param_1 + 0xa0);
  FUN_418d70f4(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return;
}
