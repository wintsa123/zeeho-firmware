// 功能：功能未能确认；可见对 QString::QString、QGraphicsTextItem::setPlainText 的调用。
// 名称：changeUintToKm
// 地址：0xf27b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::changeUintToKm() */

void __thiscall BaseTheme::changeUintToKm(BaseTheme *this)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pQVar2 = *(QString **)(this + 0xbc);
  *(undefined4 *)(this + 0x1bc) = 0;
  QString::QString((QString *)&local_34,"km/h");
  QGraphicsTextItem::setPlainText(pQVar2);
  QString::~QString((QString *)&local_34);
  sig_setKm_Mile(this,0);
  local_34 = 1;
  uStack_30 = 0x236;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::changeUintToKm()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"changeUintToKm");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x236);
  QString::QString(aQStack_38,"===|BaseTheme::changeUintToKm");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
