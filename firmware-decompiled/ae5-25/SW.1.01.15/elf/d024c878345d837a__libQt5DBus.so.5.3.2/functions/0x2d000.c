// 功能：功能未能确认；可见对 QDBusMessage::QDBusMessage 的调用。
// 名称：FUN_0002d000
// 地址：0x2d000
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002d000(QDBusMessage *param_1,undefined4 param_2,int *param_3)

{
  if (*(int *)(*param_3 + 0x2c) == 0) {
    QDBusMessage::QDBusMessage(param_1);
  }
  else {
    FUN_0002cdaa();
  }
  return param_1;
}
