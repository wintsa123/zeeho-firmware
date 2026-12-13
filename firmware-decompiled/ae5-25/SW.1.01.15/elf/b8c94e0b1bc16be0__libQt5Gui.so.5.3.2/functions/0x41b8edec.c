// 功能：功能未能确认；可见对 QRegion、QPainterPath 的调用。
// 名称：FUN_41b8edec
// 地址：0x41b8edec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b8edec(int param_1)

{
  QRegion::~QRegion((QRegion *)(param_1 + 0x38));
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x34));
  return param_1;
}
