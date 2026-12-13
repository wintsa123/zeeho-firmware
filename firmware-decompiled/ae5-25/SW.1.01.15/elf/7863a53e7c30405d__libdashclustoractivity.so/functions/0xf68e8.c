// 功能：功能未能确认；可见对 QGraphicsItem::show、QMessageLogger::debug 的调用。
// 名称：viewShowACCFollowCarDest
// 地址：0xf68e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowACCFollowCarDest() */

void __thiscall BaseTheme::viewShowACCFollowCarDest(BaseTheme *this)

{
  QDebug *pQVar1;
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

  if (*(int *)(this + 0x124) != 0) {
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x124) + 8));
    local_34 = 1;
    uStack_30 = 0x61a;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::viewShowACCFollowCarDest()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
    QDebug::QDebug(aQStack_40,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewShowACCFollowCarDest");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x61a);
    QString::QString(aQStack_38,"===|viewShowACCFollowCarDest");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_38);
    QDebug::~QDebug(aQStack_3c);
    QDateTime::~QDateTime(aQStack_44);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
