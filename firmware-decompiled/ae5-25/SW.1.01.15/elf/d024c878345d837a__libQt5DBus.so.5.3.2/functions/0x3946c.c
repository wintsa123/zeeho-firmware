// 功能：功能未能确认；可见对 QDBusArgument::QDBusArgument、QVariant::userType 的调用。
// 名称：FUN_0003946c
// 地址：0x3946c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003946c(QDBusArgumentPrivate *param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_00022e8e(param_1 + 4);
  QDBusArgument::QDBusArgument((QDBusArgument *)&uStack_14,param_1);
  iVar1 = QVariant::userType();
  pvVar2 = (void *)QVariant::constData();
  uVar3 = QDBusMetaType::marshall((QDBusArgument *)&uStack_14,iVar1,pvVar2);
  QDBusArgument::~QDBusArgument((QDBusArgument *)&uStack_14);
  return uVar3;
}
