// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：viewShowDrivingMode
// 地址：0xf3aac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowDrivingMode() */

void __thiscall BaseTheme::viewShowDrivingMode(BaseTheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x336;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewShowDrivingMode()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
  QDebug::QDebug(aQStack_3c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"viewShowDrivingMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x336);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|viewShowDrivingMode");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
  return;
}
