// 功能：功能未能确认；可见对 QDBusArgument 的调用。
// 名称：FUN_0002a85c
// 地址：0x2a85c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a85c(QDBusArgument *param_1)

{
  if (param_1 == (QDBusArgument *)0x0) {
    return;
  }
  QDBusArgument::~QDBusArgument(param_1);
  operator_delete(param_1);
  return;
}
