// 功能：DashTheme01：绘制 Musicbar。
// 名称：drawMusicbar
// 地址：0xc6f7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::drawMusicbar() */

void __thiscall DashTheme01::drawMusicbar(DashTheme01 *this)

{
  byte bVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QString *pQVar5;
  QColor *pQVar6;
  QFont *pQVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  QFontMetrics aQStack_68 [4];
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = 1;
  if (this[0x721] == (DashTheme01)0x0) {
    local_44 = 0x634;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::drawMusicbar()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x634);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawMusicbar: music disconnect");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&local_50);
    QString::~QString((QString *)&local_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x364));
    local_58 = 0x42c40000;
    local_54 = 0x43160000;
    setToolbarItem(this,(QString *)&local_50,(QPixmap *)&local_48,(QString *)&local_58);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_50);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    pQVar6 = *(QColor **)(this + 0x698);
    QColor::setRgb((int)&local_48,0xff,0xff,0xff);
    QGraphicsTextItem::setDefaultTextColor(pQVar6);
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
    pQVar5 = *(QString **)(this + 0x690);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d87,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    pQVar5 = *(QString **)(this + 0x698);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d9d,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    local_48 = extraout_s0;
    local_44 = extraout_s1;
    local_40 = (char *)extraout_s2;
    local_3c = (char *)extraout_s3;
    QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,365.0);
    (**(code **)(**(int **)(this + 0x690) + 0x30))();
    local_48 = extraout_s0_00;
    local_44 = extraout_s1_00;
    local_40 = (char *)extraout_s2_00;
    local_3c = (char *)extraout_s3_00;
    QGraphicsItem::setPos(200.0 - extraout_s2_00 * 0.5,400.0);
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 4;
    uVar4 = 9;
  }
  else {
    local_44 = 0x647;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::drawMusicbar()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_5c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x647);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
    QString::QString((QString *)&local_50,"===|drawMusicbar: music connect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)aQStack_5c);
    QDateTime::~QDateTime((QDateTime *)aQStack_60);
    QDebug::~QDebug(aQStack_64);
    pQVar6 = *(QColor **)(this + 0x698);
    QColor::setRgb((int)&local_48,0xff,0xff,0xff);
    pQVar7 = (QFont *)(this + 0x700);
    QGraphicsTextItem::setDefaultTextColor(pQVar6);
    local_48 = *(int *)(this + 0x74c);
    if (local_48 - 1U < 2) {
      if (local_48 == 1) {
        local_44 = 0x64c;
        local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_3c = "void DashTheme01::drawMusicbar()";
        local_38 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)&local_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x64c);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawMusicbar: music start");
        QDebug::operator<<(pQVar2,endl);
      }
      else {
        local_48 = 1;
        local_44 = 0x64e;
        local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_3c = "void DashTheme01::drawMusicbar()";
        local_38 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)&local_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x64e);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawMusicbar: music stop");
        QDebug::operator<<(pQVar2,endl);
      }
      QString::~QString((QString *)&local_50);
      QString::~QString((QString *)&local_58);
      QDateTime::~QDateTime(aQStack_5c);
      QDebug::~QDebug(aQStack_60);
      QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&local_50,this + 0x680);
      QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x394));
      local_58 = 0x43000000;
      local_54 = 0x433e0000;
      setToolbarItem(this,(QString *)&local_50,(QPixmap *)&local_48,(QString *)&local_58);
      QPixmap::~QPixmap((QPixmap *)&local_48);
      QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&local_50);
      QFont::setPixelSize((int)pQVar7);
      QFont::setWeight((int)pQVar7);
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
      QFontMetrics::QFontMetrics(aQStack_68,pQVar7);
      QFontMetrics::elidedText(aQStack_64,aQStack_68,(QString *)(this + 0x750),1,0xf8,0);
      iVar3 = QString::operator==((QString *)(this + 0x750),"");
      pQVar5 = *(QString **)(this + 0x690);
      if (iVar3 == 0) {
        QGraphicsTextItem::setPlainText(pQVar5);
      }
      else {
        QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019bdfc,0);
        QGraphicsTextItem::setPlainText(pQVar5);
        QString::~QString((QString *)&local_48);
      }
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(undefined4 *)(this + 0x690));
      local_48 = extraout_s0_01;
      local_44 = extraout_s1_01;
      local_40 = (char *)extraout_s2_01;
      local_3c = (char *)extraout_s3_01;
      QGraphicsItem::setPos(200.0 - extraout_s2_01 * 0.5,357.0);
      QFont::setPixelSize((int)pQVar7);
      QFont::setWeight((int)pQVar7);
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
      QFontMetrics::QFontMetrics((QFontMetrics *)aQStack_60,pQVar7);
      QFontMetrics::elidedText(aQStack_5c,aQStack_60,(QString *)(this + 0x754),1,0xf8,0);
      iVar3 = QString::operator==((QString *)(this + 0x754),"");
      pQVar5 = *(QString **)(this + 0x698);
      if (iVar3 == 0) {
        QGraphicsTextItem::setPlainText(pQVar5);
      }
      else {
        QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019bdfc,0);
        QGraphicsTextItem::setPlainText(pQVar5);
        QString::~QString((QString *)&local_48);
      }
      (**(code **)(**(int **)(this + 0x698) + 0x30))(*(undefined4 *)(this + 0x698));
      local_48 = extraout_s0_02;
      local_44 = extraout_s1_02;
      local_40 = (char *)extraout_s2_02;
      local_3c = (char *)extraout_s3_02;
      QGraphicsItem::setPos(200.0 - extraout_s2_02 * 0.5,397.0);
      pQVar6 = *(QColor **)(this + 0x6a0);
      QColor::setRgb((int)&local_48,0xff,0xff,0xff);
      QGraphicsTextItem::setDefaultTextColor(pQVar6);
      pQVar6 = *(QColor **)(this + 0x6b0);
      QColor::setRgb((int)&local_48,0xff,0xff,0xff);
      QGraphicsTextItem::setDefaultTextColor(pQVar6);
      pQVar6 = *(QColor **)(this + 0x6b8);
      QColor::setRgb((int)&local_48,0xff,0xff,0xff);
      QGraphicsTextItem::setDefaultTextColor(pQVar6);
      pQVar6 = *(QColor **)(this + 0x6c8);
      QColor::setRgb((int)&local_48,0xff,0xff,0xff);
      QGraphicsTextItem::setDefaultTextColor(pQVar6);
      iVar3 = ConfigWord::GetInstance();
      bVar1 = *(byte *)(iVar3 + 0x19);
      if ((bVar1 & 2) == 0) {
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6a0);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e0b,(bVar1 & 3) >> 1);
        local_4c = 0x44014000;
        local_50 = 0x41200000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
        QString::~QString((QString *)&local_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48);
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6b0);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e12,0);
        local_4c = 0x44014000;
        local_50 = 0x429a0000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
        QString::~QString((QString *)&local_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48);
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6b8);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e0b,0);
        local_4c = 0x44014000;
        local_50 = 0x43120000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
        QString::~QString((QString *)&local_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48);
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6c8);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e1c,0);
        local_4c = 0x44014000;
        local_50 = 0x43550000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
      }
      else {
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6a0);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e26,0);
        local_50 = 0x41200000;
        local_4c = 0x44014000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
        QString::~QString((QString *)&local_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48);
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6b0);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e12,0);
        local_4c = 0x44014000;
        local_50 = 0x42680000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
        QString::~QString((QString *)&local_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48);
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6b8);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e26,0);
        local_4c = 0x44014000;
        local_50 = 0x43050000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
        QString::~QString((QString *)&local_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48);
        QSharedPointer<QGraphicsTextItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6c8);
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189e1c,0);
        local_4c = 0x44014000;
        local_50 = 0x43350000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                       &local_50,uVar4);
      }
      QString::~QString((QString *)&local_58);
      QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsTextItem> *)&local_48);
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x6a8),0));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b0) + '\b'));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b8) + '\b'));
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x6c0),0));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6c8) + '\b'));
      *(undefined4 *)(this + 0x6fc) = 5;
      *(undefined4 *)(this + 0x748) = 10;
      QString::~QString((QString *)aQStack_5c);
      QFontMetrics::~QFontMetrics((QFontMetrics *)aQStack_60);
      QString::~QString((QString *)aQStack_64);
      QFontMetrics::~QFontMetrics(aQStack_68);
      return;
    }
    local_48 = 1;
    local_44 = 0x688;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::drawMusicbar()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x688);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawMusicbar: music unknown");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&local_50);
    QString::~QString((QString *)&local_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x394));
    local_58 = 0x43000000;
    local_54 = 0x433e0000;
    setToolbarItem(this,(QString *)&local_50,(QPixmap *)&local_48,(QString *)&local_58);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_50);
    QFont::setPixelSize((int)pQVar7);
    QFont::setWeight((int)pQVar7);
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    pQVar5 = *(QString **)(this + 0x690);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019bdfc,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    local_48 = extraout_s0_03;
    local_44 = extraout_s1_03;
    local_40 = (char *)extraout_s2_03;
    local_3c = (char *)extraout_s3_03;
    QGraphicsItem::setPos(200.0 - extraout_s2_03 * 0.5,357.0);
    QFont::setPixelSize((int)pQVar7);
    QFont::setWeight((int)pQVar7);
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
    pQVar5 = *(QString **)(this + 0x698);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019bdfc,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
    local_48 = extraout_s0_04;
    local_44 = extraout_s1_04;
    local_40 = (char *)extraout_s2_04;
    local_3c = (char *)extraout_s3_04;
    QGraphicsItem::setPos(200.0 - extraout_s2_04 * 0.5,397.0);
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x6a0));
    pQVar6 = *(QColor **)(this + 0x6a0);
    QColor::setRgb((int)&local_48,0xff,0xff,0xff);
    QGraphicsTextItem::setDefaultTextColor(pQVar6);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x6a0);
    uVar4 = 0xffffffff;
    QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189c68,0);
    local_50 = 0x41200000;
    local_4c = 0x44014000;
    setToolbarItem(this,(QPixmap *)&local_48,(QString *)&local_58,(QString *)&local_50,uVar4);
    QString::~QString((QString *)&local_58);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_48);
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 5;
    uVar4 = 0xb;
  }
  *(undefined4 *)(this + 0x748) = uVar4;
  return;
}
