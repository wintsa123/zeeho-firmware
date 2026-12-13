// 功能：功能未能确认；可见对 QBasicTimer::start 的调用。
// 名称：FUN_4192edca
// 地址：0x4192edca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192edca(int param_1)

{
  if (*(int *)(param_1 + 0x2d0) == 0) {
    QBasicTimer::start(param_1 + 0x2d0,(QObject *)0x0);
    return;
  }
  return;
}
