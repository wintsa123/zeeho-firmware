// 功能：功能未能确认；可见对 QPainterPath 的调用。
// 名称：FUN_41b9319c
// 地址：0x41b9319c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_41b9319c(QPainterPath *param_1)

{
  QPainterPath::~QPainterPath(param_1 + 4);
  QPainterPath::~QPainterPath(param_1);
  return param_1;
}
