// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplication::cursorFlashTime、QBasicTimer::stop、QBasicTimer::start、FUN_4190a3f0，根据条件分支处理，读写参数对象字段。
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
