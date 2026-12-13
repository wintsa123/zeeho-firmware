// 功能：功能未能确认；可见对 MCUCOMModule::mcucom_get_fault_popup、QMessageLogger::debug 的调用。
// 名称：slots_maintenanceExpire
// 地址：0x3d770
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_maintenanceExpire() */

void __thiscall DialogControl::slots_maintenanceExpire(DialogControl *this)

{
  char cVar1;
  QDebug *pQVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  undefined4 local_30;
  char *local_2c;

  MCUCOMModule::mcucom_get_fault_popup();
  cVar1 = local_30._3_1_;
  local_3c = 1;
  uStack_38 = 0x8af;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_maintenanceExpire()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x8af);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_maintenanceExpire");
  QString::QString(aQStack_44,"===|slots_maintenanceExpire: %1");
  QString::arg(aQStack_40,aQStack_44,cVar1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (cVar1 != '\0') {
    QString::QString((QString *)&local_3c,&DAT_0006b7de);
    showFlault(this,0x75,1,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  return;
}
