// 功能：功能未能确认；可见对 QFont::QFont、QColor::invalidate 的调用。
// 名称：FUN_41b4f3bc
// 地址：0x41b4f3bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4f3bc(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  QFont::QFont((QFont *)(param_1 + 0x14));
  QColor::invalidate((QColor *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc;
  return param_1;
}
