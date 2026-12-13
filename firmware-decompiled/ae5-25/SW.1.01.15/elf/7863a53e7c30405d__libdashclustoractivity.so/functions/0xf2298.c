// 功能：功能未能确认；可见对 QPixmap::QPixmap、QGraphicsPixmapItem::setPixmap 的调用。
// 名称：viewShowABSFaultLight
// 地址：0xf2298
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowABSFaultLight() */

void __thiscall BaseTheme::viewShowABSFaultLight(BaseTheme *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar2 = *(int *)(this + 0x3c);
  if (iVar2 != 0) {
    this[0x175] = (BaseTheme)0x1;
    local_3c = &DAT_001939c8;
    QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_3c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString((QString *)&local_3c);
    if (this[0x174] == (BaseTheme)0x0) {
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3c) + 8));
    }
    local_38 = 1;
    uStack_34 = 0x20d;
    local_30 = "../../../baseview/basetheme.cpp";
    local_2c = "virtual void BaseTheme::viewShowABSFaultLight()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
    QDebug::QDebug(aQStack_44,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_40,aQStack_44,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"viewShowABSFaultLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20d);
    QString::QString((QString *)&local_3c,"===|viewShowABSFaultLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_3c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)&local_3c);
    QDebug::~QDebug(aQStack_40);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
