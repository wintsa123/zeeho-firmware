// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7c 处的操作。
// 名称：FUN_41910d7e
// 地址：0x41910d7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910d7e(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x24) >> 7;
  if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x80)) {
    bVar1 = 1;
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0x7f | bVar1 << 7;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}
