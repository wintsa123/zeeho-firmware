// 功能：功能未能确认；可见对 QUnifiedTimer::startTimers、QUnifiedTimer::stopTimer 的调用。
// 名称：FUN_415d920c
// 地址：0x415d920c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d920c(QUnifiedTimer *param_1,int param_2)

{
  if (param_2 == 0) {
    QUnifiedTimer::startTimers();
    return;
  }
  if (param_2 == 1) {
    QUnifiedTimer::stopTimer(param_1);
    return;
  }
  return;
}
