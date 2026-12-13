// 功能：功能未能确认；可见对 QBrush::QBrush 的调用。
// 名称：FUN_41b4c9de
// 地址：0x41b4c9de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b4c9de(QBrush *param_1)

{
  QBrush::QBrush(param_1);
  *(undefined4 *)(param_1 + 4) = 0x11;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}
