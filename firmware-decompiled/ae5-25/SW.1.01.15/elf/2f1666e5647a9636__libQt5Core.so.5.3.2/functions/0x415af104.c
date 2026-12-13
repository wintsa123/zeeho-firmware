// 功能：功能未能确认；可见对 remove 的调用。
// 名称：objectDestroyed
// 地址：0x415af104
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::objectDestroyed(QObject*) */

void QObjectCleanupHandler::objectDestroyed(QObject *param_1)

{
  QObject *in_r1;

  remove((QObjectCleanupHandler *)param_1,in_r1);
  return;
}
