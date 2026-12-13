// 功能：QDBusConnectionInterface：启动 Service。
// 名称：startService
// 地址：0x236da
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::startService(QString const&) */

QString * QDBusConnectionInterface::startService(QString *param_1)

{
  QVariant *in_r1;
  QString *in_r2;
  QVariant aQStack_b8 [4];
  QString aQStack_b4 [4];
  undefined4 local_b0;
  undefined4 uStack_ac;
  QVariant aQStack_a8 [16];
  QVariant aQStack_98 [16];
  undefined4 local_88 [2];
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  FUN_0002421c(&local_b0,"StartServiceByName");
  FUN_00024232(aQStack_b8,local_b0,uStack_ac);
  QVariant::QVariant(aQStack_a8,in_r2);
  QVariant::QVariant(aQStack_98,0);
  local_80 = 0x80000000;
  local_70 = 0x80000000;
  local_60 = 0x80000000;
  local_50 = 0x80000000;
  local_40 = 0x80000000;
  local_30 = 0x80000000;
  local_88[0] = 0;
  local_78[0] = 0;
  local_68[0] = 0;
  local_58[0] = 0;
  local_48[0] = 0;
  local_38[0] = 0;
  QDBusAbstractInterface::call
            (aQStack_b4,in_r1,aQStack_b8,aQStack_a8,aQStack_98,(QVariant *)local_88,
             (QVariant *)local_78,(QVariant *)local_68,(QVariant *)local_58);
  QDBusError::QDBusError((QDBusError *)param_1,(QDBusMessage *)aQStack_b4);
  QDBusMessage::~QDBusMessage((QDBusMessage *)aQStack_b4);
  QVariant::~QVariant((QVariant *)local_38);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::~QVariant((QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_68);
  QVariant::~QVariant((QVariant *)local_78);
  QVariant::~QVariant((QVariant *)local_88);
  QVariant::~QVariant(aQStack_98);
  QVariant::~QVariant(aQStack_a8);
  FUN_00022f08(aQStack_b8);
  return param_1;
}
