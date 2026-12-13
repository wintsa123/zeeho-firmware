// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_rideDataGetFailed
// 地址：0x3fa84
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_rideDataGetFailed(int, int) */

void __thiscall DialogControl::slots_rideDataGetFailed(DialogControl *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x9a6;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_rideDataGetFailed(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9a6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_rideDataGetFailed");
  QString::QString(aQStack_48,"===|slots_operatorFailed: %1, %2");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (param_2 == 1) {
    QString::QString((QString *)&local_3c,&DAT_0006c2b5);
    showFlault(this,0x87,0,(QString *)&local_3c);
  }
  else {
    if (param_2 != 2) {
      return;
    }
    QString::QString((QString *)&local_3c,&DAT_0006c2c2);
    showFlault(this,0x87,0,(QString *)&local_3c);
  }
  QString::~QString((QString *)&local_3c);
  return;
}
