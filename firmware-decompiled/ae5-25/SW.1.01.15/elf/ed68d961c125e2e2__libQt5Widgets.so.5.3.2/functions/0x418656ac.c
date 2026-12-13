// 功能：通过过程链接表转发对 QCoreApplication::sendEvent 的调用。
// 名称：sendEvent
// 地址：0x418656ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QCoreApplication::sendEvent(QObject *param_1,QEvent *param_2)

{
  sendEvent(param_1,param_2);
  return;
}
