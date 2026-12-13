// 功能：功能未能确认；可见对 QString::QString、QPixmap::QPixmap 的调用。
// 名称：viewShowCCSLight
// 地址：0xf367c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowCCSLight() */

void __thiscall BaseTheme::viewShowCCSLight(BaseTheme *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar2 = *(int *)(this + 0x74);
  if ((iVar2 != 0) && (*(int *)(this + 0xcc) != 0)) {
    QString::QString(aQStack_3c,&DAT_001913a2);
    QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString(aQStack_3c);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x74) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xcc) + 8));
    local_38 = 1;
    uStack_34 = 0x2de;
    local_30 = "../../../baseview/basetheme.cpp";
    local_2c = "virtual void BaseTheme::viewShowCCSLight()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
    QDebug::QDebug(aQStack_44,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_40,aQStack_44,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"viewShowCCSLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2de);
    QString::QString(aQStack_3c,"===|viewShowCCSLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
