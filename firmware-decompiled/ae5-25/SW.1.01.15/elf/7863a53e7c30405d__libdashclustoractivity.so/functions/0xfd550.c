// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：app_close_OTA960
// 地址：0xfd550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_close_OTA960() */

void __thiscall BaseWidget::app_close_OTA960(BaseWidget *this)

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
  uStack_30 = 0x3c9;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_close_OTA960()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3c9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_close_OTA960");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"close OTA960!");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  if (*(int *)(this + 0x1b4) == 1) {
    *(undefined4 *)(this + 0x1b4) = 0;
    if (*(int *)(this + 0x84) != 0) {
      DashClustorModule::dashclutorModule_setBtDeviceOTA960((uchar)*(int *)(this + 0x84));
    }
    if (*(int *)(this + 0xb4) != 0) {
      QWidget::hide();
    }
  }
  return;
}
