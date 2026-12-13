// 功能：功能未能确认；可见对 QDBusMessage::createMethodCall、QVariant::QVariant 的调用。
// 名称：FUN_0002dcb0
// 地址：0x2dcb0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002dcb0(int param_1,undefined4 param_2,QVariant *param_3)

{
  QDBusMessage *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int local_78;
  int local_70;
  QString aQStack_6c [4];
  QString aQStack_68 [16];
  QVariant aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 uStack_34;

  if ((*(char *)(param_1 + 0x68) == '\0') || (local_78 = FUN_0002dc80(), local_78 == 0)) {
    return 0;
  }
  FUN_0002421c((QVariant *)&local_48,"org.freedesktop.DBus.Properties");
  FUN_00024232(aQStack_68,local_48,uStack_44);
  FUN_0002421c((QVariant *)&local_38,&DAT_00042c9d);
  FUN_00024232(aQStack_58,local_38,uStack_34);
  QDBusMessage::createMethodCall
            ((QDBusMessage *)&local_70,(QString *)(param_1 + 0x44),(QString *)(param_1 + 0x4c),
             aQStack_68,(QString *)aQStack_58);
  FUN_00022f08(aQStack_58);
  FUN_00022f08(aQStack_68);
  *(byte *)(local_70 + 0x34) = *(byte *)(local_70 + 0x34) | 4;
  QVariant::QVariant((QVariant *)aQStack_68,(QString *)(param_1 + 0x50));
  pQVar1 = (QDBusMessage *)
           QDBusMessage::operator<<((QDBusMessage *)&local_70,(QVariant *)aQStack_68);
  uVar2 = QMetaProperty::name();
  FUN_00024890(aQStack_6c,uVar2,0xffffffff);
  QVariant::QVariant(aQStack_58,aQStack_6c);
  pQVar1 = (QDBusMessage *)QDBusMessage::operator<<(pQVar1,aQStack_58);
  QVariant::QVariant((QVariant *)&local_38,param_3);
  iVar3 = FUN_0002ee90();
  QVariant::QVariant((QVariant *)&local_48,iVar3,(QVariant *)&local_38,0);
  QDBusMessage::operator<<(pQVar1,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_38);
  QVariant::~QVariant(aQStack_58);
  FUN_00022f08(aQStack_6c);
  QVariant::~QVariant((QVariant *)aQStack_68);
  QDBusConnection::call
            ((QVariant *)&local_48,param_1 + 0x40,(QDBusMessage *)&local_70,1,
             *(undefined4 *)(param_1 + 100));
  iVar3 = QDBusMessage::type((QDBusMessage *)&local_48);
  if (iVar3 != 2) {
    QDBusError::QDBusError((QDBusError *)&local_38,(QDBusMessage *)&local_48);
    QDBusError::operator=((QDBusError *)(param_1 + 0x54),(QDBusError *)&local_38);
    FUN_00022f22((QVariant *)&local_38);
    local_78 = 0;
  }
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_48);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_70);
  return local_78;
}
