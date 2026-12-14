// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、operator_new、FUN_00015fca、FUN_00015fe0、QDBusConnection::systemBus，使用字符串 "org.freedesktop.NetworkManager"，并访问全局量 PTR_LAB_0001709a_1_00029ce8，根据条件分支处理。
// 名称：FUN_0001311c
// 地址：0x1311c
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001311c(QObject *param_1,QObject *param_2)

{
  undefined4 *puVar1;
  QDBusInterface *this;
  int iVar2;
  void *pvVar3;
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QDBusConnection aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0001709a_1_00029ce8;
  puVar1 = operator_new(8);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param_1 + 8) = puVar1;
  FUN_00015fca(&local_40,"org.freedesktop.NetworkManager");
  FUN_00015fe0(aQStack_50,local_40,uStack_3c);
  FUN_00015fca(&local_38,"/org/freedesktop/NetworkManager");
  FUN_00015fe0(aQStack_4c,local_38,uStack_34);
  FUN_00015fca((Connection *)&local_30,"org.freedesktop.NetworkManager");
  FUN_00015fe0(aQStack_48,local_30,uStack_2c);
  QDBusConnection::systemBus();
  this = operator_new(8);
  QDBusInterface::QDBusInterface(this,aQStack_50,aQStack_4c,aQStack_48,aQStack_44,(QObject *)0x0);
  **(undefined4 **)(param_1 + 8) = this;
  QDBusConnection::~QDBusConnection(aQStack_44);
  FUN_00012fc4(aQStack_48);
  FUN_00012fc4(aQStack_4c);
  FUN_00012fc4(aQStack_50);
  iVar2 = QDBusAbstractInterface::isValid();
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 4) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + 4) = 1;
    pvVar3 = operator_new(0xc);
    FUN_00012cd4(pvVar3,param_1);
    *(void **)(param_1 + 0xc) = pvVar3;
    QObject::connect((Connection *)&local_30,pvVar3,
                     "2pathForPropertiesChanged(QString,QMap<QString,QVariant>)",param_1,
                     "2propertiesChanged(QString,QMap<QString,QVariant>)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(param_1 + 0xc),
                     "2pathForStateChanged(QString,quint32)",param_1,
                     "2stateChanged(QString,quint32)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
  }
  return param_1;
}
