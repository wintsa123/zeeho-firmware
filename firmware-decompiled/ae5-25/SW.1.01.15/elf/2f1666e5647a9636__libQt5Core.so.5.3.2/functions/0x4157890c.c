// 功能：功能未能确认；可见对 QSocketNotifier::setEnabled、QObject::deleteLater 的调用。
// 名称：FUN_4157890c
// 地址：0x4157890c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4157890c(int param_1)

{
  uint uVar1;
  QIODevice *this;
  QString aQStack_41c [4];
  QChar aQStack_418 [1028];

  uVar1 = FUN_4157841c(*(undefined4 *)(param_1 + 0x144),aQStack_418,0x400,0);
  if (*(QSocketNotifier **)(param_1 + 0x154) != (QSocketNotifier *)0x0) {
    QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_1 + 0x154),false);
    QObject::deleteLater(*(QObject **)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  FUN_415783fe(*(undefined4 *)(param_1 + 0x144));
  *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
  if (0 < (int)uVar1) {
    this = *(QIODevice **)(param_1 + 4);
    QString::QString(aQStack_41c,aQStack_418,uVar1 >> 1);
    QIODevice::setErrorString(this,aQStack_41c);
    FUN_414d7bdc(aQStack_41c);
  }
  return 0 >= (int)uVar1;
}
