// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_CustomDialog
// 地址：0x401ec
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_CustomDialog() */

void __thiscall DialogControl::slots_CustomDialog(DialogControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xa54;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_CustomDialog()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_CustomDialog");
  QString::QString(aQStack_40,"===|slots_CustomDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QString::QString((QString *)&local_3c,"");
  showFlault(this,0x74,0,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  return;
}
