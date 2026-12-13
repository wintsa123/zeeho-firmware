// 功能：功能未能确认；可见对 QBrush 的调用。
// 名称：FUN_41b4cbe8
// 地址：0x41b4cbe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b4cbe8(QBrush *param_1)

{
  FUN_41ad6ade(param_1 + 0xc);
  QBrush::~QBrush(param_1);
  return param_1;
}
