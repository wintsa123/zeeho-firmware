// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：app_keyEnLong10s
// 地址：0xfd960
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_keyEnLong10s() */

void __thiscall BaseWidget::app_keyEnLong10s(BaseWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x411;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_keyEnLong10s()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x411);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_keyEnLong10s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keylong10s:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QTimer::stop();
  MCUCOMModule::mcucom_set_trip1_clean(*(int *)(this + 0x54));
  return;
}
