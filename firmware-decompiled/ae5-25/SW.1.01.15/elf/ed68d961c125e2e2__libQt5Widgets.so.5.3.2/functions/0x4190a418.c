// 功能：功能未能确认；可见对 QApplication::cursorFlashTime、QBasicTimer::stop 的调用。
// 名称：FUN_4190a418
// 地址：0x4190a418
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190a418(int param_1,int param_2)

{
  int iVar1;

  if ((param_2 == 0) || (iVar1 = QApplication::cursorFlashTime(), iVar1 < 1)) {
    QBasicTimer::stop();
  }
  else {
    iVar1 = QApplication::cursorFlashTime();
    QBasicTimer::start(param_1 + 0x60,(QObject *)(iVar1 / 2));
  }
  *(char *)(param_1 + 0x44) = (char)param_2;
  FUN_4190a3f0(param_1);
  return;
}
