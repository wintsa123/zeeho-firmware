// 功能：构造 QDBusError 对象。
// 名称：QDBusError
// 地址：0x245f4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::QDBusError(QDBusMessage const&) */

QDBusError * __thiscall QDBusError::QDBusError(QDBusError *this,QDBusMessage *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QDBusMessage *pQVar3;
  QDBusError *local_20;
  QDBusMessage *local_1c [2];

  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  local_20 = this;
  local_1c[0] = param_1;
  iVar1 = QDBusMessage::type(param_1);
  if (iVar1 == 3) {
    QDBusMessage::errorName();
    QString::toUtf8_helper((QString *)&local_20);
    uVar2 = FUN_00024534(local_20 + *(int *)(local_20 + 0xc));
    *(undefined4 *)this = uVar2;
    FUN_00022f3c((QString *)&local_20);
    FUN_00022f08(local_1c);
    QDBusMessage::errorName();
    pQVar3 = *(QDBusMessage **)(this + 8);
    *(QDBusMessage **)(this + 8) = local_1c[0];
    local_1c[0] = pQVar3;
    FUN_00022f08(local_1c);
    QDBusMessage::errorMessage();
    pQVar3 = *(QDBusMessage **)(this + 4);
    *(QDBusMessage **)(this + 4) = local_1c[0];
    local_1c[0] = pQVar3;
    FUN_00022f08(local_1c);
  }
  return this;
}
