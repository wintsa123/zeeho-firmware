// 功能：功能未能确认；可见对 QDBusConnectionInterface::QDBusConnectionInterface、QObject::connect 的调用。
// 名称：FUN_00022114
// 地址：0x22114
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00022114(QObject *param_1,QDBusConnection *param_2,undefined4 param_3,undefined4 param_4)

{
  QDBusConnectionInterface *this;
  undefined4 uStack_14;

  uStack_14 = param_4;
  this = operator_new(8);
  QDBusConnectionInterface::QDBusConnectionInterface(this,param_2,param_1);
  *(QDBusConnectionInterface **)(param_1 + 0x28) = this;
  FUN_00022eda(param_1 + 8);
  QObject::connect((Connection *)&uStack_14,param_1,
                   "2callWithCallbackFailed(QDBusError,QDBusMessage)",
                   *(undefined4 *)(param_1 + 0x28),
                   "2callWithCallbackFailed(QDBusError,QDBusMessage)",2,param_3);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  return;
}
