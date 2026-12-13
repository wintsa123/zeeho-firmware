// 功能：功能未能确认；可见对 QDBusError::QDBusError 的调用。
// 名称：FUN_0003bde6
// 地址：0x3bde6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_0003bde6(QDBusError *param_1)

{
  QDBusError *this;

  if (param_1 == (QDBusError *)0x0) {
    this = operator_new(0x10);
    QDBusError::QDBusError(this);
  }
  else {
    this = operator_new(0x10);
    QDBusError::QDBusError(this,param_1);
  }
  return this;
}
