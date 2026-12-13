// 功能：DashTheme01：更新 FrontDeviceNoLearn。
// 名称：updateFrontDeviceNoLearn
// 地址：0xcb344
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateFrontDeviceNoLearn(bool) */

void __thiscall DashTheme01::updateFrontDeviceNoLearn(DashTheme01 *this,bool param_1)

{
  QDebug *this_00;
  QString *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x9fe;
  local_24 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_20 = "virtual void DashTheme01::updateFrontDeviceNoLearn(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_30,"updateFrontDeviceNoLearn");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_30);
  pQVar1 = *(QString **)(this + 0x284);
  if ((pQVar1 != (QString *)0x0) && (*(int *)(this + 0x294) != 0)) {
    if (param_1) {
      QString::QString((QString *)&local_2c,"");
      QGraphicsTextItem::setPlainText(pQVar1);
      QString::~QString((QString *)&local_2c);
      pQVar1 = *(QString **)(this + 0x294);
      QString::QString((QString *)&local_2c,"");
      QGraphicsTextItem::setPlainText(pQVar1);
      QString::~QString((QString *)&local_2c);
    }
    this[0x645] = (DashTheme01)param_1;
  }
  return;
}
