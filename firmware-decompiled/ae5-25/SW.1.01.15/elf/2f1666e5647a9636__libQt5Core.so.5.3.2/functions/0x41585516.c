// 功能：功能未能确认；可见对 QObject::blockSignals 的调用。
// 名称：FUN_41585516
// 地址：0x41585516
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41585516(undefined4 *param_1)

{
  if (((QObject *)*param_1 != (QObject *)0x0) && (*(char *)((int)param_1 + 5) == '\0')) {
    QObject::blockSignals((QObject *)*param_1,*(bool *)(param_1 + 1));
  }
  return param_1;
}
