// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027c7c、QDBusMessage::~QDBusMessage、FUN_0002b20e、QDBusConnection::~QDBusConnection、QMetaCallEvent::~QMetaCallEvent，操作全局量 PTR_FUN_00027e84_1_000579c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027e84
// 地址：0x27e84
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QMetaCallEvent *
FUN_00027e84(QMetaCallEvent *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined ***)param_1 = &PTR_FUN_00027e84_1_000579c0;
  if (param_1[0x4c] == (QMetaCallEvent)0x0) {
    FUN_00027c7c(*(undefined4 *)(param_1 + 0x30),(QDBusMessage *)(param_1 + 0x48),0x14,0,param_4);
  }
  QDBusMessage::~QDBusMessage((QDBusMessage *)(param_1 + 0x48));
  FUN_0002b20e(param_1 + 0x34);
  QDBusConnection::~QDBusConnection((QDBusConnection *)(param_1 + 0x30));
  QMetaCallEvent::~QMetaCallEvent(param_1);
  return param_1;
}
