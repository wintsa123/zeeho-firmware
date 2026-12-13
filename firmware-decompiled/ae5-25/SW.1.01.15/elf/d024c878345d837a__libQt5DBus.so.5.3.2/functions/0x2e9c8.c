// 功能：构造 QDBusAbstractInterface 对象。
// 名称：QDBusAbstractInterface
// 地址：0x2e9c8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::QDBusAbstractInterface(QString const&, QString const&, char const*,
   QDBusConnection const&, QObject*) */

QDBusAbstractInterface * __thiscall
QDBusAbstractInterface::QDBusAbstractInterface
          (QDBusAbstractInterface *this,QString *param_1,QString *param_2,char *param_3,
          QDBusConnection *param_4,QObject *param_5)

{
  QDBusAbstractInterfacePrivate *pQVar1;
  int iVar2;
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

  FUN_0002a962(&local_30,param_3,0xffffffff);
  pQVar1 = operator_new(0x6c);
  FUN_0002dac4(pQVar1,param_1,param_2,&local_30,param_4,0);
  QDBusAbstractInterfaceBase::QDBusAbstractInterfaceBase
            ((QDBusAbstractInterfaceBase *)this,pQVar1,param_5);
  FUN_00022f08(&local_30);
  *(undefined ***)this = &PTR_metaObject_00057abc;
  if ((((*(char *)(*(int *)(this + 4) + 0x68) != '\0') &&
       (iVar2 = QDBusConnection::isConnected((QDBusConnection *)(*(int *)(this + 4) + 0x40)),
       iVar2 != 0)) && (*(int *)(*(int *)param_1 + 4) != 0)) &&
     (iVar2 = QString::startsWith(param_1,0x3a,1), iVar2 == 0)) {
    iVar2 = *(int *)(this + 4);
    if (*(int *)(*(int *)(iVar2 + 0x40) + 0x1c) != 3) {
      FUN_0002421c(&local_40,"org.freedesktop.DBus");
      FUN_00024232(aQStack_58,local_40,uStack_3c);
      local_54 = &QArrayData::shared_null;
      FUN_0002421c(&local_38,"org.freedesktop.DBus");
      FUN_00024232(aQStack_50,local_38,uStack_34);
      FUN_0002421c(&local_30,"NameOwnerChanged");
      FUN_00024232(aQStack_4c,local_30,uStack_2c);
      local_48 = &QListData::shared_null;
      FUN_0002b1d6((QStringList *)&local_48,param_1);
      local_44 = &QArrayData::shared_null;
      QDBusConnection::connect
                ((QDBusConnection *)(iVar2 + 0x40),aQStack_58,(QString *)&local_54,aQStack_50,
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
