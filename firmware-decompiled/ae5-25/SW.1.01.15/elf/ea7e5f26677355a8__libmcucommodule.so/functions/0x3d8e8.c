// 功能：功能未能确认；可见对 MCUCOMModule::mcucom_get_fault_popup、QString::QString 的调用。
// 名称：slots_maintenanceSoonExpire
// 地址：0x3d8e8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_maintenanceSoonExpire() */

void __thiscall DialogControl::slots_maintenanceSoonExpire(DialogControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QString *this_00;
  uint uVar3;
  QDebug aQStack_68 [4];
  QDateTime aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  undefined4 *local_54;
  undefined4 *local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this_00 = aQStack_58;
  MCUCOMModule::mcucom_get_fault_popup();
  uVar3 = (uint)local_30 & 0xff;
  QString::QString(this_00,"persist.sys.maintenance_time");
  QVariant::QVariant((QVariant *)local_50,0);
  local_54 = &QArrayData::shared_null;
  DataSaveControl::readSettingData((QString *)&local_40,(QVariant *)this_00,(QString *)local_50);
  iVar1 = QVariant::toInt((bool *)&local_40);
  QVariant::~QVariant((QVariant *)&local_40);
  QString::~QString((QString *)&local_54);
  QVariant::~QVariant((QVariant *)local_50);
  QString::~QString(this_00);
  local_40 = 1;
  uStack_3c = 0x8ba;
  local_38 = "dialogmcu/dialogctrl.cpp";
  local_34 = "void DialogControl::slots_maintenanceSoonExpire()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_68,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_5c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_5c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x8ba);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_maintenanceSoonExpire");
  QString::QString(this_00,"===|slots_maintenanceSoonExpire: %1, %2");
  QString::arg((QString *)&local_54,this_00,uVar3,0,10,0x20);
  QString::arg((QVariant *)local_50,(QString *)&local_54,iVar1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_50);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)local_50);
  QString::~QString((QString *)&local_54);
  QString::~QString(this_00);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDateTime::~QDateTime(aQStack_64);
  QDebug::~QDebug(aQStack_68);
  local_50[0] = &QArrayData::shared_null;
  if (uVar3 == 0) {
    if (iVar1 == 0) {
      return;
    }
    QString::QString((QString *)&local_54,"persist.sys.maintenance_time");
    QVariant::QVariant((QVariant *)&local_40,0);
    DataSaveControl::saveSettingData((QString *)&local_54,(QVariant *)&local_40,(QString *)local_50)
    ;
    QString::~QString((QString *)local_50);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)&local_54);
    QString::QString(this_00,"persist.sys.maintenance_time");
    QVariant::QVariant((QVariant *)local_50,0);
    local_54 = &QArrayData::shared_null;
    DataSaveControl::readSettingData((QString *)&local_40,(QVariant *)this_00,(QString *)local_50);
    QVariant::toInt((bool *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)&local_54);
    QVariant::~QVariant((QVariant *)local_50);
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    QString::QString((QString *)&local_40,&DAT_0006b7de);
    showFlault(this,0x75,0,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::QString((QString *)&local_54,"persist.sys.maintenance_time");
    QVariant::QVariant((QVariant *)&local_40,1);
    DataSaveControl::saveSettingData((QString *)&local_54,(QVariant *)&local_40,(QString *)local_50)
    ;
    QString::~QString((QString *)local_50);
    QVariant::~QVariant((QVariant *)&local_40);
    this_00 = (QString *)&local_54;
  }
  QString::~QString(this_00);
  return;
}
