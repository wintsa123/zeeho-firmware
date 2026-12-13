// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：viewHideAutoPowerOff
// 地址：0xf4ee8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideAutoPowerOff() */

void __thiscall BaseTheme::viewHideAutoPowerOff(BaseTheme *this)

{
  QDebug *pQVar1;
  QString *pQVar2;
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
  uStack_30 = 0x3dd;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewHideAutoPowerOff()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
  QDebug::QDebug(aQStack_3c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"viewHideAutoPowerOff");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3dd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|viewHideAutoPowerOff");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  pQVar2 = *(QString **)(this + 0x188);
  *(undefined4 *)(this + 0x184) = 0;
  QString::number((int)&local_34,0);
  QLabel::setText(pQVar2);
  QString::~QString((QString *)&local_34);
  QWidget::hide();
  return;
}
