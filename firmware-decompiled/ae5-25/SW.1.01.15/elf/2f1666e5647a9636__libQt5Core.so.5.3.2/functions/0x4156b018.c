// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::postEvent 的调用。
// 名称：FUN_4156b018
// 地址：0x4156b018
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b018(int param_1)

{
  QEvent *pQVar1;
  QObject *pQVar2;

  if (*(char *)(param_1 + 0x61) == '\0') {
    pQVar2 = *(QObject **)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x61) = 1;
    pQVar1 = operator_new(0xc);
    QEvent::QEvent(pQVar1,0x4d);
    QCoreApplication::postEvent(pQVar2,pQVar1,0);
    return;
  }
  return;
}
