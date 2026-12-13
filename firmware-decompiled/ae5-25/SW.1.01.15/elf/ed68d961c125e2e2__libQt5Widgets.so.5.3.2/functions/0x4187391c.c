// 功能：QCoreApplication：发送 SpontaneousEvent。
// 名称：sendSpontaneousEvent
// 地址：0x4187391c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::sendSpontaneousEvent(QObject*, QEvent*) */

void QCoreApplication::sendSpontaneousEvent(QObject *param_1,QEvent *param_2)

{
  if (param_2 != (QEvent *)0x0) {
    param_2[10] = (QEvent)((byte)param_2[10] | 2);
  }
  if (self == (QObject *)0x0) {
    return;
  }
  QCoreApplication::notifyInternal(self,(QEvent *)param_1);
  return;
}
