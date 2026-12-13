// 功能：通过过程链接表转发对 QCoreApplication::postEvent 的调用。
// 名称：postEvent
// 地址：0x41acb5c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::postEvent(QObject *param_1,QEvent *param_2,int param_3)

{
  postEvent(param_1,param_2,param_3);
  return;
}
