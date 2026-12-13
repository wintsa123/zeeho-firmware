// 功能：QWindowSystemInterface：处理 ExposeEvent。
// 名称：handleExposeEvent
// 地址：0x41ad9044
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleExposeEvent(QWindow*, QRegion const&) */

void QWindowSystemInterface::handleExposeEvent(QWindow *param_1,QRegion *param_2)

{
  ExposeEvent *this;

  this = operator_new(0x1c);
  QWindowSystemInterfacePrivate::ExposeEvent::ExposeEvent(this,param_1,param_2);
  QWindowSystemInterfacePrivate::handleWindowSystemEvent((WindowSystemEvent *)this);
  return;
}
