// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_operatorFailed
// 地址：0x3f0bc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_operatorFailed() */

void __thiscall DialogControl::slots_operatorFailed(DialogControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x97e;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_operatorFailed()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x97e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_operatorFailed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|slots_operatorFailed");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QString::QString((QString *)&local_3c,&DAT_0006bffb);
  showFlault(this,0x83,0,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  return;
}
