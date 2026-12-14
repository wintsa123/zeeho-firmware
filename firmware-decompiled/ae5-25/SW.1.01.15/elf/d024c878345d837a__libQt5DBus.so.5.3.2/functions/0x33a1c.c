// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::indexOfProperty、QMetaObject::property、QMetaProperty::isWritable、QMetaProperty::isScriptable、QMetaProperty::userType，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033a1c
// 地址：0x33a1c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00033a1c(QVariant *param_1,int *param_2,QVariant *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  QDBusArgument *pQVar9;
  QDBusArgument aQStack_64 [4];
  QVariant aQStack_60 [16];
  QObject aQStack_50 [20];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pcVar1 = (char *)(*(code *)**(undefined4 **)param_1)();
  iVar2 = QMetaObject::indexOfProperty(pcVar1);
  if (iVar2 != -1) {
    QMetaObject::property((int)aQStack_50);
    iVar2 = QMetaProperty::isWritable();
    if (iVar2 == 0) {
      return 3;
    }
    iVar2 = QMetaProperty::isScriptable(aQStack_50);
    if (((param_4 << 0x19 < 0) || (iVar2 == 0)) && ((param_4 << 0x15 < 0 || (iVar2 != 0)))) {
      iVar2 = QMetaProperty::userType();
      if (iVar2 == 0) {
        local_3c = 1;
        uStack_38 = 0x166;
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusinternalfilters.cpp";
        local_30 = "int writeProperty(QObject*, const QByteArray&, QVariant, int)";
        local_2c = "default";
        uVar3 = QMetaProperty::typeName();
        uVar4 = QMetaObject::className();
        QMessageLogger::warning
                  ((char *)&local_3c,
                   "QDBusConnection: Unable to handle unregistered datatype \'%s\' for property \'%s::%s\'"
                   ,uVar3,uVar4,*param_2 + *(int *)(*param_2 + 0xc));
        return 4;
      }
      if (iVar2 != 0x29) {
        iVar5 = QVariant::userType();
        iVar6 = FUN_0002ae9c();
        if (iVar5 == iVar6) {
          QVariant::QVariant(aQStack_60,iVar2,(void *)0x0);
          pvVar7 = (void *)FUN_0002ae9c();
          pvVar8 = (void *)QVariant::userType();
          if (pvVar7 == pvVar8) {
            pQVar9 = (QDBusArgument *)QVariant::constData();
            QDBusArgument::QDBusArgument(aQStack_64,pQVar9);
          }
          else {
            QDBusArgument::QDBusArgument((QDBusArgument *)&local_3c);
            iVar5 = QVariant::convert((int)param_3,pvVar7);
            if (iVar5 == 0) {
              QDBusArgument::QDBusArgument(aQStack_64);
            }
            else {
              QDBusArgument::QDBusArgument(aQStack_64,(QDBusArgument *)&local_3c);
            }
            QDBusArgument::~QDBusArgument((QDBusArgument *)&local_3c);
          }
          pvVar7 = (void *)QVariant::data();
          iVar5 = QDBusMetaType::demarshall(aQStack_64,iVar2,pvVar7);
          QDBusArgument::~QDBusArgument(aQStack_64);
          if (iVar5 == 0) {
            local_3c = 1;
            uStack_38 = 0x170;
            local_34 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusinternalfilters.cpp";
            local_30 = "int writeProperty(QObject*, const QByteArray&, QVariant, int)";
            local_2c = "default";
            uVar3 = QMetaProperty::typeName();
            QMessageLogger::warning
                      ((char *)&local_3c,
                       "QDBusConnection: type `%s\' (%d) is not registered with QtDBus. Use qDBusRegisterMetaType to register it"
                       ,uVar3,iVar2);
            QVariant::~QVariant(aQStack_60);
            return 4;
          }
          QVariant::operator=(param_3,aQStack_60);
          QVariant::~QVariant(aQStack_60);
        }
      }
      iVar2 = QMetaProperty::write(aQStack_50,param_1);
      if (iVar2 == 0) {
        return 4;
      }
      return 0;
    }
  }
  return 1;
}
