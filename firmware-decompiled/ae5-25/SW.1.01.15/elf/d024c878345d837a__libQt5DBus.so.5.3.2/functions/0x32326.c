// 功能：功能未能确认；可见对 QDBusUnixFileDescriptor::QDBusUnixFileDescriptor 的调用。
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
