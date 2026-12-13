// 功能：功能未能确认；可见对 QString::QString、QPixmap::QPixmap 的调用。
// 名称：viewShowCCSLight
// 地址：0x16e190
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::viewShowCCSLight() */

void __thiscall DashTheme04::viewShowCCSLight(DashTheme04 *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar2 = *(int *)(this + 0x74);
  if ((iVar2 != 0) && (*(int *)(this + 0xcc) != 0)) {
    QString::QString(aQStack_3c,&DAT_001a6ab3);
    QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString(aQStack_3c);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x74) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xcc) + 8));
    local_38 = 1;
    uStack_34 = 0x116;
    local_30 = "../Menu/Theme/DashTheme04.cpp";
    local_2c = "virtual void DashTheme04::viewShowCCSLight()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[Widget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x116);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"viewShowCCSLight");
    QString::QString(aQStack_3c,"===|viewShowCCSLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_3c);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
