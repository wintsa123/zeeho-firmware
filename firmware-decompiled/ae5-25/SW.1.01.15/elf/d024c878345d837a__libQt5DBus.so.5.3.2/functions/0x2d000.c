// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusMessage::QDBusMessage、FUN_0002cdaa，根据条件分支处理，读写参数对象字段，返回处理结果。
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
