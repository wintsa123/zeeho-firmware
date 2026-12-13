// 功能：功能未能确认；可见对 QVariant::QVariant、QDBusAbstractInterface::internalConstCall 的调用。
// 名称：servicePid
// 地址：0x23b0c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::servicePid(QString const&) const */

QString * QDBusConnectionInterface::servicePid(QString *param_1)

{
  QString *in_r2;
  undefined4 *local_3c;
  undefined1 auStack_38 [4];
  QDBusMessage aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [16];

  FUN_0002421c(&local_30,"GetConnectionUnixProcessID");
  FUN_00024232(auStack_38,local_30,uStack_2c);
  local_3c = &QListData::shared_null;
  QVariant::QVariant(aQStack_28,in_r2);
  FUN_000244e2(&local_3c,aQStack_28);
  QDBusAbstractInterface::internalConstCall(aQStack_34);
  QDBusError::QDBusError((QDBusError *)param_1);
  FUN_00024418(param_1,aQStack_34);
  QDBusMessage::~QDBusMessage(aQStack_34);
  QVariant::~QVariant(aQStack_28);
  FUN_000242b0(&local_3c);
  FUN_00022f08(auStack_38);
  return param_1;
}
