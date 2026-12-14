// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QDBusMessage::QDBusMessage，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a7ce
// 地址：0x2a7ce
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002a7ce(QDBusMessage *param_1)

{
  QDBusMessage *this;

  if (param_1 == (QDBusMessage *)0x0) {
    this = operator_new(4);
    QDBusMessage::QDBusMessage(this);
  }
  else {
    this = operator_new(4);
    QDBusMessage::QDBusMessage(this,param_1);
  }
  return this;
}
