// 功能：功能未能确认；可见对 QVariant::QVariant、qDBusReplyFill 的调用。
// 名称：FUN_00024418
// 地址：0x24418
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_00024418(QDBusError *param_1,QDBusMessage *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_24;
  QVariant aQStack_20 [16];

  QVariant::QVariant(aQStack_20,3,(void *)0x0);
  qDBusReplyFill(param_2,param_1,aQStack_20);
  iVar1 = QVariant::userType();
  if (iVar1 == 3) {
    puVar2 = (undefined4 *)QVariant::constData();
    uVar3 = *puVar2;
  }
  else {
    iVar1 = QVariant::convert((int)aQStack_20,(void *)0x3);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = local_24;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  QVariant::~QVariant(aQStack_20);
  return param_1;
}
