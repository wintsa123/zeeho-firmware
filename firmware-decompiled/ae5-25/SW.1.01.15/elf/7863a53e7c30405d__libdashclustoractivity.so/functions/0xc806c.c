// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：callComming
// 地址：0xc806c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callComming() */

void __thiscall DashTheme01::callComming(DashTheme01 *this)

{
  QDebug *pQVar1;
  QFont *pQVar2;
  QColor *pQVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  QFontMetrics aQStack_68 [4];
  QString aQStack_64 [4];
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = 1;
  local_44 = 0x6fe;
  local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_3c = "void DashTheme01::callComming()";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6fe);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"callComming");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|callComming");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_50);
  QString::~QString((QString *)&local_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  toolbarItemHide(this);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_50,this + 0x680);
  QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x31c));
  local_58 = 0x42e40000;
  local_54 = 0x43360000;
  setToolbarItem(this,(QString *)&local_50,(QPixmap *)&local_48,(QString *)&local_58);
  pQVar2 = (QFont *)(this + 0x700);
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_50);
  QFont::setPixelSize((int)pQVar2);
  QFont::setWeight((int)pQVar2);
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
  QFontMetrics::QFontMetrics(aQStack_68,pQVar2);
  QFontMetrics::elidedText(aQStack_64,aQStack_68,this + 0x728,1,0xf8,0);
  QGraphicsTextItem::setPlainText(*(QString **)(this + 0x690));
  (**(code **)(**(int **)(this + 0x690) + 0x30))(*(undefined4 *)(this + 0x690));
  local_48 = extraout_s0;
  local_44 = extraout_s1;
  local_40 = (char *)extraout_s2;
  local_3c = (char *)extraout_s3;
  QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,362.0);
  QFont::setPixelSize((int)pQVar2);
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
  pQVar3 = *(QColor **)(this + 0x698);
  QColor::setRgb((int)&local_48,0,0xf7,0xab);
  QGraphicsTextItem::setDefaultTextColor(pQVar3);
  QFontMetrics::QFontMetrics((QFontMetrics *)aQStack_60,pQVar2);
  QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189f0e,0);
  QFontMetrics::elidedText(aQStack_5c,(QFontMetrics *)aQStack_60,(QPixmap *)&local_48,1,0xf8,0);
  QString::~QString((QString *)&local_48);
  QGraphicsTextItem::setPlainText(*(QString **)(this + 0x698));
  (**(code **)(**(int **)(this + 0x698) + 0x30))(*(undefined4 *)(this + 0x698));
  local_48 = extraout_s0_00;
  local_44 = extraout_s1_00;
  local_40 = (char *)extraout_s2_00;
  local_3c = (char *)extraout_s3_00;
  QGraphicsItem::setPos(200.0 - extraout_s2_00 * 0.5,400.0);
  pQVar3 = *(QColor **)(this + 0x6a0);
  QColor::setRgb((int)&local_48,0,0xff,0xb3);
  QGraphicsTextItem::setDefaultTextColor(pQVar3);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6a0);
  uVar4 = 0xffffffff;
  QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189f1b,0);
  local_4c = 0x43f10000;
  local_50 = 0x41200000;
  setToolbarItem(this,(QPixmap *)&local_48,(QString *)&local_58,(QString *)&local_50,uVar4);
  QString::~QString((QString *)&local_58);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_48)
  ;
  pQVar3 = *(QColor **)(this + 0x6b0);
  QColor::setRgb((int)&local_48,0xff,0xf7,0);
  QGraphicsTextItem::setDefaultTextColor(pQVar3);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6b0);
  uVar4 = 0xffffffff;
  QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189f2e,0);
  local_50 = 0x41200000;
  local_4c = 0x44014000;
  setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                 (QString *)&local_50,uVar4);
  QString::~QString((QString *)&local_58);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_48)
  ;
  pQVar3 = *(QColor **)(this + 0x6b8);
  QColor::setRgb((int)&local_48,0xff,0,0);
  QGraphicsTextItem::setDefaultTextColor(pQVar3);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6b8);
  uVar4 = 0xffffffff;
  QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189f42,0);
  local_4c = 0x44014000;
  local_50 = 0x432b0000;
  setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,&local_50,
                 uVar4);
  QString::~QString((QString *)&local_58);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_48)
  ;
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b0) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b8) + '\b'));
  *(undefined4 *)(this + 0x6fc) = 0;
  *(undefined4 *)(this + 0x748) = 6;
  QString::~QString((QString *)aQStack_5c);
  QFontMetrics::~QFontMetrics((QFontMetrics *)aQStack_60);
  QString::~QString(aQStack_64);
  QFontMetrics::~QFontMetrics(aQStack_68);
  return;
}
