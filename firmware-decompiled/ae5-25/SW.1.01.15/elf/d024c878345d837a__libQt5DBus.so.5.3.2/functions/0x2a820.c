// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QDBusArgument::QDBusArgument，根据条件分支处理，返回处理结果。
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
