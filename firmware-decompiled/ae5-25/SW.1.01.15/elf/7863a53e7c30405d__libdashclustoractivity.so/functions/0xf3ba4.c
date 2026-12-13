// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：viewHideDrivingMode
// 地址：0xf3ba4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideDrivingMode() */

void __thiscall BaseTheme::viewHideDrivingMode(BaseTheme *this)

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
  uStack_30 = 0x33e;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewHideDrivingMode()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
  QDebug::QDebug(aQStack_3c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"viewHideDrivingMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x33e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|viewHideDrivingMode");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
  return;
}
