// 功能：功能未能确认；可见对 QListData::append、QVariant::QVariant 的调用。
// 名称：FUN_00034738
// 地址：0x34738
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_00034738(QDBusMessage *param_1,QList *param_2,QVariant *param_3)

{
  undefined4 *puVar1;
  QVariant *this;
  undefined4 *local_24;
  QVariant *pQStack_20;

  local_24 = &QListData::shared_null;
  pQStack_20 = param_3;
  if (QListData::shared_null < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_0002446a(&local_24,0x7fffffff,1,QListData::shared_null,param_1);
  }
  this = operator_new(0x10);
  QVariant::QVariant(this,param_3);
  *puVar1 = this;
  QDBusMessage::createReply(param_1,param_2);
  FUN_000242b0(&local_24);
  return param_1;
}
