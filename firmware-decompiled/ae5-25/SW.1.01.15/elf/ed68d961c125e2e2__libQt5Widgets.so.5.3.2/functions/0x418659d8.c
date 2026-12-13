// 功能：通过过程链接表转发对 QCoreApplication::sendPostedEvents 的调用。
// 名称：sendPostedEvents
// 地址：0x418659d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::sendPostedEvents(QObject *param_1,int param_2)

{
  sendPostedEvents(param_1,param_2);
  return;
}
