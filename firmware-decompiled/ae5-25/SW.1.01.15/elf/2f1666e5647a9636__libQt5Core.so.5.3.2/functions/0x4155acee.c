// 功能：功能未能确认；可见对 QSocketNotifier::setEnabled、QProcess::setProcessState 的调用。
// 名称：FUN_4155acee
// 地址：0x4155acee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155acee(int param_1)

{
  int iVar1;
  QProcess *pQVar2;

  pQVar2 = *(QProcess **)(param_1 + 4);
  if (*(QSocketNotifier **)(param_1 + 0x154) != (QSocketNotifier *)0x0) {
    QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_1 + 0x154),false);
  }
  iVar1 = FUN_4157890c(param_1);
  if (iVar1 == 0) {
    QProcess::setProcessState(pQVar2,0);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    QProcess::error(pQVar2,0);
    FUN_41579b16(param_1);
    FUN_41579b06(param_1);
    FUN_4155ac3e(param_1);
  }
  else {
    QProcess::setProcessState(pQVar2,2);
    QProcess::started(pQVar2,0);
  }
  return iVar1;
}
