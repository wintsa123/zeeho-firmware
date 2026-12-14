// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024be8、FUN_0002421c、FUN_00024232、QDBusMessage::createMethodCall、FUN_00022f08，使用字符串 "/org/freedesktop/DBus"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029f44
// 地址：0x29f44
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029f44(undefined4 *param_1,undefined4 param_2,QString *param_3)

{
  int iVar1;
  int local_54;
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  FUN_00024be8(aQStack_50);
  FUN_0002421c((QDBusMessage *)&local_40,"/org/freedesktop/DBus");
  FUN_00024232(aQStack_48,local_40,uStack_3c);
  FUN_00024be8(aQStack_4c);
  FUN_0002421c((QVariant *)&local_38,"GetNameOwner");
  FUN_00024232(aQStack_44,local_38,uStack_34);
  QDBusMessage::createMethodCall
            ((QDBusMessage *)&local_54,aQStack_50,aQStack_48,aQStack_4c,aQStack_44);
  FUN_00022f08(aQStack_44);
  FUN_00022f08(aQStack_4c);
  FUN_00022f08(aQStack_48);
  FUN_00022f08(aQStack_50);
  *(byte *)(local_54 + 0x34) = *(byte *)(local_54 + 0x34) | 4;
  QVariant::QVariant((QVariant *)&local_38,param_3);
  QDBusMessage::operator<<((QDBusMessage *)&local_54,(QVariant *)&local_38);
  QVariant::~QVariant((QVariant *)&local_38);
  FUN_00029afc((QDBusMessage *)&local_40,param_2,(QDBusMessage *)&local_54,1,0xffffffff);
  iVar1 = QDBusMessage::type((QDBusMessage *)&local_40);
  if (iVar1 == 2) {
    QDBusMessage::arguments();
    FUN_0002abc4((QVariant *)&local_38,0);
    QVariant::toString();
    FUN_000242b0((QVariant *)&local_38);
  }
  else {
    *param_1 = &QArrayData::shared_null;
  }
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_40);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_54);
  return param_1;
}
