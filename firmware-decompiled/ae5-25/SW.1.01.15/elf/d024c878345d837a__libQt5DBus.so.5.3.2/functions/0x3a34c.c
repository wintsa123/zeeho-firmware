// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_ref、dbus_message_iter_recurse、dbus_message_iter_next、FUN_000395be、QVariant::QVariant，读写参数对象字段，返回处理结果。
// 名称：FUN_0003a34c
// 地址：0x3a34c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_0003a34c(QVariant *param_1,undefined4 *param_2)

{
  QVariant aQStack_70 [20];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [56];
  undefined4 local_14;

  local_54 = param_2[2];
  local_14 = 0;
  local_5c = 0;
  uStack_58 = 1;
  local_50 = 1;
  local_5c = dbus_message_ref(*param_2);
  dbus_message_iter_recurse(param_2 + 4,auStack_4c);
  dbus_message_iter_next(param_2 + 4);
  FUN_000395be(aQStack_70,&local_5c);
  QVariant::QVariant(param_1,aQStack_70);
  QVariant::~QVariant(aQStack_70);
  FUN_00038064(&local_5c);
  return param_1;
}
