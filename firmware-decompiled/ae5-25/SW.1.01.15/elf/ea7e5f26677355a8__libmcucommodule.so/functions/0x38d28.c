// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：getLockAndCharge
// 地址：0x38d28
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::getLockAndCharge(bool, bool) */

void __thiscall DialogControl::getLockAndCharge(DialogControl *this,bool param_1,bool param_2)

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
  uStack_38 = 0x6c6;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::getLockAndCharge(bool, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6c6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getLockAndCharge");
  QString::QString(aQStack_48,"===|getLockAndCharge: %1, %2");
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
  this[0x5f] = (DialogControl)param_1;
  this[0x60] = (DialogControl)param_2;
  return;
}
