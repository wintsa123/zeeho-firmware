// 功能：DashTheme01：更新 RearDeviceNoLearn。
// 名称：updateRearDeviceNoLearn
// 地址：0xcb400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateRearDeviceNoLearn(bool) */

void __thiscall DashTheme01::updateRearDeviceNoLearn(DashTheme01 *this,bool param_1)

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
  uStack_28 = 0xa08;
  local_24 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_20 = "virtual void DashTheme01::updateRearDeviceNoLearn(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_30,"updateRearDeviceNoLearn");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_30);
  pQVar1 = *(QString **)(this + 0x2a4);
  if ((pQVar1 != (QString *)0x0) && (*(int *)(this + 0x2b4) != 0)) {
    if (param_1) {
      QString::QString((QString *)&local_2c,"");
      QGraphicsTextItem::setPlainText(pQVar1);
      QString::~QString((QString *)&local_2c);
      pQVar1 = *(QString **)(this + 0x2b4);
      QString::QString((QString *)&local_2c,"");
      QGraphicsTextItem::setPlainText(pQVar1);
      QString::~QString((QString *)&local_2c);
    }
    this[0x646] = (DashTheme01)param_1;
  }
  return;
}
