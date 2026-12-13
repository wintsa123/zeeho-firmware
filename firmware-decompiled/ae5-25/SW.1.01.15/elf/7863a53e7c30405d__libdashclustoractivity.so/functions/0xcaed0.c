// 功能：DashTheme01：更新 ViewDrivingTime。
// 名称：updateViewDrivingTime
// 地址：0xcaed0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewDrivingTime(int, int) */

void __thiscall DashTheme01::updateViewDrivingTime(DashTheme01 *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  ChargeWidget *this_00;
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
  uStack_38 = 0x9d5;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual void DashTheme01::updateViewDrivingTime(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9d5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewDrivingTime");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|updateViewDrivingTime");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  this_00 = *(ChargeWidget **)(this + 0x6e0);
  if (((this_00 != (ChargeWidget *)0x0) && (*(int *)(this_00 + 0x20) == 1)) &&
     (*(int *)(this_00 + 0x24) == 1)) {
    ChargeWidget::setExpectRemainTime(this_00,param_1,param_2);
  }
  return;
}
