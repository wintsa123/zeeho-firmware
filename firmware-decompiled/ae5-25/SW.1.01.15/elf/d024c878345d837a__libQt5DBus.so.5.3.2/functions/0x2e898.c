// 功能：构造 QDBusAbstractInterface 对象。
// 名称：QDBusAbstractInterface
// 地址：0x2e898
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::QDBusAbstractInterface(QDBusAbstractInterfacePrivate&, QObject*) */

QDBusAbstractInterface * __thiscall
QDBusAbstractInterface::QDBusAbstractInterface
          (QDBusAbstractInterface *this,QDBusAbstractInterfacePrivate *param_1,QObject *param_2)

{
  int iVar1;
  QString aQStack_58 [4];
  undefined4 *local_54;
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QDBusAbstractInterfaceBase::QDBusAbstractInterfaceBase
            ((QDBusAbstractInterfaceBase *)this,param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_00057abc;
  if (((param_1[0x68] != (QDBusAbstractInterfacePrivate)0x0) &&
      (iVar1 = QDBusConnection::isConnected((QDBusConnection *)(param_1 + 0x40)), iVar1 != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x44) + 4) != 0)) {
    iVar1 = QString::startsWith(param_1 + 0x44,0x3a,1);
    if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x40) + 0x1c) != 3)) {
      iVar1 = *(int *)(this + 4);
      FUN_0002421c(&local_40,"org.freedesktop.DBus");
      FUN_00024232(aQStack_58,local_40,uStack_3c);
      local_54 = &QArrayData::shared_null;
      FUN_0002421c(&local_38,"org.freedesktop.DBus");
      FUN_00024232(aQStack_50,local_38,uStack_34);
      FUN_0002421c(&local_30,"NameOwnerChanged");
      FUN_00024232(aQStack_4c,local_30,uStack_2c);
      local_48 = &QListData::shared_null;
      FUN_0002b1d6((QStringList *)&local_48,param_1 + 0x44);
      local_44 = &QArrayData::shared_null;
      QDBusConnection::connect
                ((QDBusConnection *)(iVar1 + 0x40),aQStack_58,(QString *)&local_54,aQStack_50,
                 aQStack_4c,(QStringList *)&local_48,(QString *)&local_44,(QObject *)this,
                 "1_q_serviceOwnerChanged(QString,QString,QString)");
      FUN_00022f08((QString *)&local_44);
      FUN_00022f88((QStringList *)&local_48);
      FUN_00022f08(aQStack_4c);
      FUN_00022f08(aQStack_50);
      FUN_00022f08((QString *)&local_54);
      FUN_00022f08(aQStack_58);
    }
  }
  return this;
}
