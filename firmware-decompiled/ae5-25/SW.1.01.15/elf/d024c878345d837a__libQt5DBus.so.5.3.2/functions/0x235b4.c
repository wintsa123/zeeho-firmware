// 功能：构造 QDBusConnectionInterface 对象。
// 名称：QDBusConnectionInterface
// 地址：0x235b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::QDBusConnectionInterface(QDBusConnection const&, QObject*) */

QDBusConnectionInterface * __thiscall
QDBusConnectionInterface::QDBusConnectionInterface
          (QDBusConnectionInterface *this,QDBusConnection *param_1,QObject *param_2)

{
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_0002421c(&local_38,"org.freedesktop.DBus");
  FUN_00024232(aQStack_40,local_38,uStack_34);
  FUN_0002421c((Connection *)&local_30,"/org/freedesktop/DBus");
  FUN_00024232(aQStack_3c,local_30,uStack_2c);
  QDBusAbstractInterface::QDBusAbstractInterface
            ((QDBusAbstractInterface *)this,aQStack_40,aQStack_3c,"org.freedesktop.DBus",param_1,
             param_2);
  FUN_00022f08(aQStack_3c);
  FUN_00022f08(aQStack_40);
  *(undefined ***)this = &PTR_metaObject_00057cbc;
  QObject::connect((Connection *)&local_30,this,"2NameAcquired(QString)",this,
                   "2serviceRegistered(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,this,"2NameLost(QString)",this,
                   "2serviceUnregistered(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,this,"2NameOwnerChanged(QString,QString,QString)",this,
                   "2serviceOwnerChanged(QString,QString,QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  return this;
}
