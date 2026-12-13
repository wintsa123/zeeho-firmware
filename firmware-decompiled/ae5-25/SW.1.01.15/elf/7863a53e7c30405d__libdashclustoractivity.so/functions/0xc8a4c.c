// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：callOnTheLine
// 地址：0xc8a4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callOnTheLine() */

void __thiscall DashTheme01::callOnTheLine(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QFont *pQVar4;
  QColor *pQVar5;
  QString *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 uVar6;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  local_3c = 0x755;
  local_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_34 = "void DashTheme01::callOnTheLine()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x755);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"callOnTheLine");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|callOnTheLine");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  toolbarItemHide(this);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_48,this + 0x680);
  QPixmap::QPixmap((QPixmap *)&local_40,(QPixmap *)(this + 0x31c));
  local_50 = 0x42e40000;
  local_4c = 0x43360000;
  setToolbarItem(this,(QString *)&local_48,(QPixmap *)&local_40,(QString *)&local_50);
  pQVar4 = (QFont *)(this + 0x700);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_48);
  QFont::setPixelSize((int)pQVar4);
  QFont::setWeight((int)pQVar4);
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
  QFontMetrics::QFontMetrics((QFontMetrics *)aQStack_58,pQVar4);
  iVar2 = QString::operator!=((QString *)(*(int *)(this + 0x170) + 0x84),"");
  this_00 = (QString *)(this + 0x728);
  if (iVar2 == 0) {
    iVar2 = QString::operator!=((QString *)(*(int *)(this + 0x170) + 0x88),"");
    if (iVar2 == 0) {
      QString::operator=(this_00,"unknow");
      goto LAB_000c8b9c;
    }
    pQVar3 = (QString *)(*(int *)(this + 0x170) + 0x88);
  }
  else {
    pQVar3 = (QString *)(*(int *)(this + 0x170) + 0x84);
  }
  QString::operator=(this_00,pQVar3);
LAB_000c8b9c:
  QFontMetrics::elidedText(aQStack_54,aQStack_58,this_00,1,0xf8,0);
  QGraphicsTextItem::setPlainText(*(QString **)(this + 0x690));
  (**(code **)(**(int **)(this + 0x690) + 0x30))(*(undefined4 *)(this + 0x690));
  local_40 = extraout_s0;
  local_3c = extraout_s1;
  local_38 = (char *)extraout_s2;
  local_34 = (char *)extraout_s3;
  QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,362.0);
  if (*(int *)(this + 0x738) < 0) {
    *(undefined4 *)(this + 0x7b8) = 0;
    *(undefined4 *)(this + 0x7bc) = 0;
    *(undefined4 *)(this + 0x7c0) = 0;
    QTimer::start((int)(this + 0x730));
  }
  QFont::setPixelSize((int)pQVar4);
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
  pQVar5 = *(QColor **)(this + 0x698);
  QColor::setRgb((int)&local_40,0xff,0xff,0xff);
  QGraphicsTextItem::setDefaultTextColor(pQVar5);
  pQVar5 = *(QColor **)(this + 0x6a0);
  QColor::setRgb((int)&local_40,0xff,0,0);
  QGraphicsTextItem::setDefaultTextColor(pQVar5);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_40,this + 0x6a0);
  uVar6 = 0xffffffff;
  QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_00189f91,0);
  local_48 = 0x41200000;
  local_44 = 0x44014000;
  setToolbarItem(this,(QPixmap *)&local_40,(QString *)&local_50,(QString *)&local_48,uVar6);
  QString::~QString((QString *)&local_50);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_40)
  ;
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
  *(undefined4 *)(this + 0x6fc) = 0;
  *(undefined4 *)(this + 0x748) = 5;
  slot_contactTimerFunc(this);
  QString::~QString((QString *)aQStack_54);
  QFontMetrics::~QFontMetrics((QFontMetrics *)aQStack_58);
  return;
}
