// 功能：功能未能确认；可见对 QTransform::inverted 的调用。
// 名称：FUN_41b864e2
// 地址：0x41b864e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b864e2(int param_1)

{
  QTransform aQStack_3c [48];

  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 1;
  QTransform::inverted((bool *)aQStack_3c);
  QTransform::operator=((QTransform *)(param_1 + 0x14),aQStack_3c);
  return;
}
