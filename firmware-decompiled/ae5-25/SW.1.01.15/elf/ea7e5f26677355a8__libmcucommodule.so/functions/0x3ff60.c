// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_customizeKeyFeedbackTimeout
// 地址：0x3ff60
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackTimeout() */

void __thiscall DialogControl::slots_customizeKeyFeedbackTimeout(DialogControl *this)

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
  uStack_38 = 0x9f5;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_customizeKeyFeedbackTimeout()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9f5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_customizeKeyFeedbackTimeout");
  QString::QString(aQStack_40,"===|slots_customizeKeyFeedbackTimeout");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  *(undefined4 *)(this + 0x7c) = 0;
  return;
}
