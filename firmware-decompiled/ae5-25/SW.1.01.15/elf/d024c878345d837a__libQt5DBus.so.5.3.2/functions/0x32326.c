// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusUnixFileDescriptor::QDBusUnixFileDescriptor，根据条件分支处理。
// 名称：FUN_00032326
// 地址：0x32326
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusUnixFileDescriptor *
FUN_00032326(QDBusUnixFileDescriptor *param_1,QDBusUnixFileDescriptor *param_2)

{
  if (param_2 == (QDBusUnixFileDescriptor *)0x0) {
    QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(param_1);
  }
  else {
    QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(param_1,param_2);
  }
  return param_1;
}
