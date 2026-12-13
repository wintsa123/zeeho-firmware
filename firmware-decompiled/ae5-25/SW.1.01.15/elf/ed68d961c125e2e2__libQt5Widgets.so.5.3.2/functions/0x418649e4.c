// 功能：通过过程链接表转发对 QCoreApplication::sendSpontaneousEvent 的调用。
// 名称：sendSpontaneousEvent
// 地址：0x418649e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QCoreApplication::sendSpontaneousEvent(QObject *param_1,QEvent *param_2)

{
  sendSpontaneousEvent(param_1,param_2);
  return;
}
