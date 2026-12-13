// 功能：DashTheme01：显示 CallLog。
// 名称：showCallLog
// 地址：0xc6a94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::showCallLog() */

void __thiscall DashTheme01::showCallLog(DashTheme01 *this)

{
  char cVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QString *pQVar5;
  QColor *pQVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  QDebug aQStack_64 [4];
  QDateTime aQStack_60 [4];
  QString aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  QString aQStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = 1;
  if (*(int *)(this + 0x724) == 0) {
    local_44 = 0x609;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::showCallLog()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x609);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showCallLog");
    QString::QString(aQStack_50,"===|drawPhonebar: not call log");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_50);
    QString::~QString((QString *)&local_58);
    QString::~QString(aQStack_5c);
    QDateTime::~QDateTime(aQStack_60);
    QDebug::~QDebug(aQStack_64);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x37c));
    local_58 = 0x42c40000;
    local_54 = 0x43160000;
    setToolbarItem(this,aQStack_50,(QPixmap *)&local_48,(QString *)&local_58);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_50);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    pQVar5 = *(QString **)(this + 0x690);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189cd3,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    local_48 = extraout_s0;
    local_44 = extraout_s1;
    local_40 = (char *)extraout_s2;
    local_3c = (char *)extraout_s3;
    QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,365.0);
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 0;
    uVar4 = 4;
  }
  else {
    local_44 = 0x618;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::showCallLog()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x618);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showCallLog");
    QString::QString(aQStack_50,"===|drawPhonebar: check call log");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_50);
    QString::~QString((QString *)&local_58);
    QString::~QString(aQStack_5c);
    QDateTime::~QDateTime(aQStack_60);
    QDebug::~QDebug(aQStack_64);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x34c));
    local_58 = 0x42c40000;
    local_54 = 0x43160000;
    setToolbarItem(this,aQStack_50,(QPixmap *)&local_48,(QString *)&local_58);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_50);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    pQVar6 = *(QColor **)(this + 0x698);
    QColor::setRgb((int)&local_48,0xff,0xff,0xff);
    QGraphicsTextItem::setDefaultTextColor(pQVar6);
    iVar3 = ConfigWord::GetInstance();
    if (*(char *)(iVar3 + 10) == '\x19') {
      pQVar5 = *(QString **)(this + 0x690);
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d04,0);
      QGraphicsTextItem::setPlainText(pQVar5);
      QString::~QString((QString *)&local_48);
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
      local_48 = extraout_s0_00;
      local_44 = extraout_s1_00;
      local_40 = (char *)extraout_s2_00;
      local_3c = (char *)extraout_s3_00;
      QGraphicsItem::setPos(200.0 - extraout_s2_00 * 0.5,365.0);
      cVar1 = (char)*(undefined4 *)(this + 0x698);
    }
    else {
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
      pQVar5 = *(QString **)(this + 0x690);
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d23,0);
      QGraphicsTextItem::setPlainText(pQVar5);
      QString::~QString((QString *)&local_48);
      pQVar5 = *(QString **)(this + 0x698);
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d16,0);
      QGraphicsTextItem::setPlainText(pQVar5);
      QString::~QString((QString *)&local_48);
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
      local_48 = extraout_s0_01;
      local_44 = extraout_s1_01;
      local_40 = (char *)extraout_s2_01;
      local_3c = (char *)extraout_s3_01;
      QGraphicsItem::setPos(200.0 - extraout_s2_01 * 0.5,365.0);
      (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
      local_48 = extraout_s0_02;
      local_44 = extraout_s1_02;
      local_40 = (char *)extraout_s2_02;
      local_3c = (char *)extraout_s3_02;
      QGraphicsItem::setPos(200.0 - extraout_s2_02 * 0.5,400.0);
      cVar1 = (char)*(undefined4 *)(this + 0x698);
    }
    QGraphicsItem::setVisible((bool)(cVar1 + '\b'));
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 2;
    uVar4 = 8;
  }
  *(undefined4 *)(this + 0x748) = uVar4;
  return;
}
