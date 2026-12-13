// 功能：将调用转交给 QWindowSystemInterface::handleMouseEvent，不传入参数。
// 名称：qt_handleMouseEvent
// 地址：0x41ad88b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_handleMouseEvent(QWindow*, QPointF const&, QPointF const&, QFlags<Qt::MouseButton>,
   QFlags<Qt::KeyboardModifier>) */

void qt_handleMouseEvent(void)

{
  QWindowSystemInterface::handleMouseEvent();
  return;
}
