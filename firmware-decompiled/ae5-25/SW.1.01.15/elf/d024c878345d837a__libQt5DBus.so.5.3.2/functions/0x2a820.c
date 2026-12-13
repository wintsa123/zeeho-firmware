// 功能：功能未能确认；可见对 QDBusArgument::QDBusArgument 的调用。
// 名称：FUN_0002a820
// 地址：0x2a820
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_0002a820(QDBusArgument *param_1)

{
  QDBusArgument *this;

  if (param_1 == (QDBusArgument *)0x0) {
    this = operator_new(4);
    QDBusArgument::QDBusArgument(this);
  }
  else {
    this = operator_new(4);
    QDBusArgument::QDBusArgument(this,param_1);
  }
  return this;
}
