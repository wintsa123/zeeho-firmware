// 功能：QCoreApplication：发送 PostedEvents。
// 名称：sendPostedEvents
// 地址：0x4159b4e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::sendPostedEvents(QObject*, int) */

void QCoreApplication::sendPostedEvents(QObject *param_1,int param_2)

{
  QThreadData *pQVar1;

  pQVar1 = (QThreadData *)FUN_414e1770(1);
  QCoreApplicationPrivate::sendPostedEvents(param_1,param_2,pQVar1);
  return;
}
