// 功能：QCoreApplication：移除 Translator。
// 名称：removeTranslator
// 地址：0x4159bad4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::removeTranslator(QTranslator*) */

int QCoreApplication::removeTranslator(QTranslator *param_1)

{
  int iVar1;
  int iVar2;
  QTranslator *local_24 [2];
  QEvent aQStack_1c [12];

  if (((param_1 == (QTranslator *)0x0) ||
      (local_24[0] = param_1, iVar1 = QCoreApplicationPrivate::checkInstance("removeTranslator"),
      iVar1 == 0)) || (iVar2 = FUN_4159bc08(*(int *)(self + 4) + 0x4c,local_24), iVar2 == 0)) {
    return 0;
  }
  iVar2 = closingDown();
  if (iVar2 == 0) {
    QEvent::QEvent(aQStack_1c,0x59);
    sendEvent(self,aQStack_1c);
    QEvent::~QEvent(aQStack_1c);
    return iVar1;
  }
  return iVar2;
}
