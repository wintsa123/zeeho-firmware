// 功能：QEventDispatcherUNIX：注销 Timers。
// 名称：unregisterTimers
// 地址：0x415b8af4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::unregisterTimers(QObject*) */

void QEventDispatcherUNIX::unregisterTimers(QObject *param_1)

{
  (*(code *)&LAB_414d0b70)(*(int *)(param_1 + 4) + 0x688);
  return;
}
