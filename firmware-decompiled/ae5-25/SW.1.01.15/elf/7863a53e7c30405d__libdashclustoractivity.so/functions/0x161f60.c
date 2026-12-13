// 功能：Upgrade：处理重绘事件。
// 名称：paintEvent
// 地址：0x161f60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::paintEvent(QPaintEvent*) */

void Upgrade::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPainter aQStack_68 [4];
  QTextOption aQStack_64 [4];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40 [7];

  QPainter::QPainter(aQStack_68,(QPaintDevice *)(param_1 + 8));
  QString::QString((QString *)local_40,"Alibaba PuHuiTi");
  SetFontPixSize<QPainter>(aQStack_68,(QString *)local_40,0x1a,0x37);
  QString::~QString((QString *)local_40);
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 9) {
    QPainter::setOpacity(*(float *)(param_1 + 0xb0));
    local_50 = (undefined4 *)0x0;
    uStack_4c = 0;
    local_48 = 0x3ff;
    uStack_44 = 599;
    QString::QString((QString *)&local_60,&DAT_001a55c3);
    QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,(QString *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QString::~QString((QString *)&local_60);
    QPainter::setOpacity(1.0);
    QColor::setRgb((int)local_40,0xff,0xff,0xff);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 200;
    uStack_5c = 0x1c8;
    local_58 = 0x337;
    uStack_54 = 0x1e9;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a55e2,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QString::QString((QString *)local_40,"Alibaba PuHuiTi");
    SetFontPixSize<QPainter>(aQStack_68,(QString *)local_40,0x20,0x37);
    QString::~QString((QString *)local_40);
    QColor::setRgb((int)local_40,0xff,7,7);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 0x1bb;
    uStack_5c = 0x199;
    local_58 = 600;
    uStack_54 = 0x1ba;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5620,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a5630,0);
    local_40[0] = local_50;
    local_50 = &QArrayData::shared_null;
    if (*(QString **)(param_1 + 0x98) != (QString *)0x0) {
      QLabel::setText(*(QString **)(param_1 + 0x98));
    }
  }
  else if (iVar1 == 7) {
    QPainter::setOpacity(*(float *)(param_1 + 0xb0));
    local_50 = (undefined4 *)0x0;
    uStack_4c = 0;
    local_48 = 0x3ff;
    uStack_44 = 599;
    QString::QString((QString *)&local_60,&DAT_001a55c3);
    QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,(QString *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QString::~QString((QString *)&local_60);
    QPainter::setOpacity(1.0);
    QColor::setRgb((int)local_40,0xff,0xff,0xff);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 200;
    uStack_5c = 0x1c8;
    local_58 = 0x337;
    uStack_54 = 0x1e9;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5644,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QString::QString((QString *)local_40,"Alibaba PuHuiTi");
    SetFontPixSize<QPainter>(aQStack_68,(QString *)local_40,0x20,0x37);
    QString::~QString((QString *)local_40);
    QColor::setRgb((int)local_40,0xff,7,7);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 0x1bb;
    uStack_5c = 0x199;
    local_58 = 600;
    uStack_54 = 0x1ba;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5620,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a5630,0);
    local_40[0] = local_50;
    local_50 = &QArrayData::shared_null;
    if (*(QString **)(param_1 + 0x98) != (QString *)0x0) {
      QLabel::setText(*(QString **)(param_1 + 0x98));
    }
  }
  else if (iVar1 == 8) {
    QPainter::setOpacity(*(float *)(param_1 + 0xb0));
    local_50 = (undefined4 *)0x0;
    uStack_4c = 0;
    local_48 = 0x3ff;
    uStack_44 = 599;
    QString::QString((QString *)&local_60,&DAT_001a55c3);
    QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,(QString *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QString::~QString((QString *)&local_60);
    QPainter::setOpacity(1.0);
    QColor::setRgb((int)local_40,0xff,0xff,0xff);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 200;
    uStack_5c = 0x1c8;
    local_58 = 0x337;
    uStack_54 = 0x1e9;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5672,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QString::QString((QString *)local_40,"Alibaba PuHuiTi");
    SetFontPixSize<QPainter>(aQStack_68,(QString *)local_40,0x20,0x37);
    QString::~QString((QString *)local_40);
    QColor::setRgb((int)local_40,0xff,7,7);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 0x1bb;
    uStack_5c = 0x199;
    local_58 = 600;
    uStack_54 = 0x1ba;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5620,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a5630,0);
    local_40[0] = local_50;
    local_50 = &QArrayData::shared_null;
    if (*(QString **)(param_1 + 0x98) != (QString *)0x0) {
      QLabel::setText(*(QString **)(param_1 + 0x98));
    }
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 - 1U < 5) {
        QPainter::setOpacity(*(float *)(param_1 + 0xb0));
        local_50 = (undefined4 *)0x0;
        uStack_4c = 0;
        local_48 = 0x3ff;
        uStack_44 = 599;
        QString::QString((QString *)&local_60,&DAT_001a56e4);
        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
        QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,(QString *)local_40);
        QPixmap::~QPixmap((QPixmap *)local_40);
        QString::~QString((QString *)&local_60);
        QPainter::setOpacity(1.0);
        QColor::setRgb((int)local_40,0xff,0xff,0xff);
        QPainter::setPen((QColor *)aQStack_68);
        local_60 = 200;
        uStack_5c = 0x1c8;
        local_58 = 0x337;
        uStack_54 = 0x1e9;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5700,0);
        QTextOption::QTextOption((QTextOption *)local_40,0x84);
        QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
        QTextOption::~QTextOption((QTextOption *)local_40);
        QString::~QString((QString *)aQStack_64);
        local_60 = 200;
        uStack_5c = 0x1ea;
        local_58 = 0x337;
        uStack_54 = 0x20b;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5731,0);
        QTextOption::QTextOption((QTextOption *)local_40,0x84);
        QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
        QTextOption::~QTextOption((QTextOption *)local_40);
        QString::~QString((QString *)aQStack_64);
        FUN_0015ff10(*(undefined4 *)(param_1 + 0x98),0);
        FUN_0015ff10(*(undefined4 *)(param_1 + 0x9c),0);
      }
      goto LAB_0016214e;
    }
    QPainter::setOpacity(*(float *)(param_1 + 0xb0));
    local_50 = (undefined4 *)0x0;
    uStack_4c = 0;
    local_48 = 0x3ff;
    uStack_44 = 599;
    QString::QString((QString *)&local_60,&DAT_001a55c3);
    QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,(QString *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QString::~QString((QString *)&local_60);
    QPainter::setOpacity(1.0);
    QColor::setRgb((int)local_40,0xff,0xff,0xff);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 200;
    uStack_5c = 0x1c8;
    local_58 = 0x337;
    uStack_54 = 0x1e9;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a56a0,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QString::QString((QString *)local_40,"Alibaba PuHuiTi");
    SetFontPixSize<QPainter>(aQStack_68,(QString *)local_40,0x20,0x37);
    QString::~QString((QString *)local_40);
    QColor::setRgb((int)local_40,0xff,7,7);
    QPainter::setPen((QColor *)aQStack_68);
    local_60 = 0x1bb;
    uStack_5c = 0x199;
    local_58 = 600;
    uStack_54 = 0x1ba;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a5620,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a5630,0);
    local_40[0] = local_50;
    local_50 = &QArrayData::shared_null;
    if (*(QString **)(param_1 + 0x98) != (QString *)0x0) {
      QLabel::setText(*(QString **)(param_1 + 0x98));
    }
  }
  QString::~QString((QString *)local_40);
  QString::~QString((QString *)&local_50);
  FUN_0015ff10(*(undefined4 *)(param_1 + 0x98),1);
LAB_0016214e:
  BaseDeviceWidget::paintEvent(param_1);
  QPainter::~QPainter(aQStack_68);
  return;
}
