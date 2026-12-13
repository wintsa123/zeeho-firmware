// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::notifyInternal 的调用。
// 名称：FUN_41875bde
// 地址：0x41875bde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875bde(int param_1,QObject *param_2,int param_3)

{
  QEvent *pQVar1;
  QEvent aQStack_24 [10];
  byte local_1a;

  if (param_2 != (QObject *)0x0) {
    if (param_3 == 0) {
      QEvent::QEvent(aQStack_24,0x4d);
      local_1a = local_1a & 0xfd;
      if (QCoreApplication::self != (QObject *)0x0) {
        QCoreApplication::notifyInternal(QCoreApplication::self,(QEvent *)param_2);
      }
      QEvent::~QEvent(aQStack_24);
    }
    else if (param_3 == 1) {
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 2;
      pQVar1 = operator_new(0xc);
      QEvent::QEvent(pQVar1,0x4d);
      QCoreApplication::postEvent(param_2,pQVar1,-1);
    }
  }
  return;
}
