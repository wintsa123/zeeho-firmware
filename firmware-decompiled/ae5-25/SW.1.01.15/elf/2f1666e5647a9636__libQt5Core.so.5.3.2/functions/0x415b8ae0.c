// 功能：QEventDispatcherUNIX：注册 Timer。
// 名称：registerTimer
// 地址：0x415b8ae0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::registerTimer(int, int, Qt::TimerType, QObject*) */

void QEventDispatcherUNIX::registerTimer(int param_1)

{
  (*(code *)&LAB_414cec14)(*(int *)(param_1 + 4) + 0x688);
  return;
}
