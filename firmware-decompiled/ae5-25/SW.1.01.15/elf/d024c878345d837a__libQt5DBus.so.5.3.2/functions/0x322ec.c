// 功能：功能未能确认；可见对 QDBusUnixFileDescriptor 的调用。
// 名称：FUN_000322ec
// 地址：0x322ec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000322ec(QDBusUnixFileDescriptor *param_1)

{
  if (param_1 == (QDBusUnixFileDescriptor *)0x0) {
    return;
  }
  QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor(param_1);
  operator_delete(param_1);
  return;
}
