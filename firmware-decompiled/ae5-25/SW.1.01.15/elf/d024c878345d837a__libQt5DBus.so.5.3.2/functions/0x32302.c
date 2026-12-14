// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QDBusUnixFileDescriptor::QDBusUnixFileDescriptor，根据条件分支处理，返回处理结果。
// 名称：FUN_00032302
// 地址：0x32302
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusUnixFileDescriptor * FUN_00032302(QDBusUnixFileDescriptor *param_1)

{
  QDBusUnixFileDescriptor *this;

  if (param_1 == (QDBusUnixFileDescriptor *)0x0) {
    this = operator_new(4);
    QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(this);
  }
  else {
    this = operator_new(4);
    QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(this,param_1);
  }
  return this;
}
