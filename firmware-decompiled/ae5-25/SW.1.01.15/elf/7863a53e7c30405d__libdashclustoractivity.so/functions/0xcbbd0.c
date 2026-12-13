// 功能：DashTheme01：更新 PhoneDisConnected。
// 名称：updatePhoneDisConnected
// 地址：0xcbbd0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updatePhoneDisConnected() */

void __thiscall DashTheme01::updatePhoneDisConnected(DashTheme01 *this)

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
  uStack_30 = 0x337;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "virtual void DashTheme01::updatePhoneDisConnected()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x337);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updatePhoneDisConnected");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|DashTheme01::updatePhoneDisConnected");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  BaseTheme::updatePhoneDisConnected((BaseTheme *)this);
  this[0x721] = (DashTheme01)0x0;
  *(undefined4 *)(this + 0x74c) = 0;
  if (*(int *)(this + 0x6f4) - 1U < 2) {
    showCurrentToolbarContent(this,*(int *)(this + 0x6f4));
  }
  return;
}
