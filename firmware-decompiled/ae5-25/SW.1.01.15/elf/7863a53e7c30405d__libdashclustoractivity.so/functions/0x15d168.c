// 功能：DownloadUpgrade：处理重绘事件。
// 名称：paintEvent
// 地址：0x15d168
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::paintEvent(QPaintEvent*) */

void DownloadUpgrade::paintEvent(QPaintEvent *param_1)

{
  QString *pQVar1;
  QTextOption *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QString *this;
  QPainter aQStack_6c [4];
  QString aQStack_68 [4];
  QTextOption aQStack_64 [4];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 *local_40 [7];

  QPainter::QPainter(aQStack_6c,(QPaintDevice *)(param_1 + 8));
  QString::QString((QString *)local_40,"Alibaba PuHuiTi");
  SetFontPixSize<QPainter>(aQStack_6c,(QString *)local_40,0x1a,0x37);
  QString::~QString((QString *)local_40);
  iVar4 = *(int *)(param_1 + 0xa0);
  if (iVar4 == 2) {
    local_50 = (undefined4 *)0x16e;
    uStack_4c = 0x7a;
    local_48 = 0x291;
    uStack_44 = 0x19d;
    QString::QString((QString *)&local_60,":/res/upgrade/error.png");
    QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
    QPainter::drawPixmap(aQStack_6c,(QRect *)&local_50,(QString *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QString::~QString((QString *)&local_60);
    QColor::QColor((QColor *)local_40,7);
    QPainter::setPen((QColor *)aQStack_6c);
    local_60 = 0x15c;
    uStack_5c = 0x1b4;
    local_58 = 0x2a3;
    uStack_54 = 0x1d5;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a3f65,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a3f75,0);
    local_40[0] = local_50;
    local_50 = &QArrayData::shared_null;
    FUN_0015cd3e(*(undefined4 *)(param_1 + 0x98),(QString *)local_40);
    QString::~QString((QString *)local_40);
    QString::~QString((QString *)&local_50);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a3f89,0);
    local_40[0] = local_50;
    local_50 = &QArrayData::shared_null;
    FUN_0015cd3e(*(undefined4 *)(param_1 + 0x9c),(QString *)local_40);
LAB_0015d3f0:
    QString::~QString((QString *)local_40);
    QString::~QString((QString *)&local_50);
    FUN_0015cd34(*(undefined4 *)(param_1 + 0x98),1);
    uVar3 = 1;
  }
  else {
    if (iVar4 == 3) {
      local_50 = (undefined4 *)0x16e;
      uStack_4c = 0x7a;
      local_48 = 0x291;
      uStack_44 = 0x19d;
      QString::QString((QString *)&local_60,":/res/upgrade/error.png");
      QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
      QPainter::drawPixmap(aQStack_6c,(QRect *)&local_50,(QString *)local_40);
      QPixmap::~QPixmap((QPixmap *)local_40);
      QString::~QString((QString *)&local_60);
      QColor::QColor((QColor *)local_40,7);
      QPainter::setPen((QColor *)aQStack_6c);
      local_60 = 0x15c;
      uStack_5c = 0x1b4;
      local_58 = 0x2a3;
      uStack_54 = 0x1d5;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
      QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a3fa2,0);
      QTextOption::QTextOption((QTextOption *)local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,aQStack_64);
      QTextOption::~QTextOption((QTextOption *)local_40);
      QString::~QString((QString *)aQStack_64);
      QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a3f75,0);
      local_40[0] = local_50;
      local_50 = &QArrayData::shared_null;
      FUN_0015cd3e(*(undefined4 *)(param_1 + 0x98),(QString *)local_40);
      QString::~QString((QString *)local_40);
      QString::~QString((QString *)&local_50);
      QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a3f89,0);
      local_40[0] = local_50;
      local_50 = &QArrayData::shared_null;
      FUN_0015cd3e(*(undefined4 *)(param_1 + 0x9c),(QString *)local_40);
      goto LAB_0015d3f0;
    }
    if (iVar4 == 4) {
      QColor::QColor((QColor *)local_40,3);
      QPainter::setPen((QColor *)aQStack_6c);
      local_60 = 0xf5;
      uStack_5c = 0x152;
      local_58 = 0x309;
      uStack_54 = 0x199;
      this = aQStack_68;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
      QCoreApplication::translate((char *)this,"TrMenu",&DAT_001a3faf,0);
      pQVar1 = (QString *)QString::append(this,"\n");
      QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_001a3fc5,0);
      pQVar2 = (QTextOption *)QString::append(pQVar1);
      QTextOption::QTextOption((QTextOption *)local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,pQVar2);
      QTextOption::~QTextOption((QTextOption *)local_40);
      QString::~QString((QString *)aQStack_64);
    }
    else {
      if (iVar4 == 5) goto LAB_0015d658;
      this = (QString *)aQStack_64;
      if (iVar4 != 9) {
        QString::QString((QString *)local_40,"Alibaba PuHuiTi");
        SetFontPixSize<QPainter>(aQStack_6c,(QString *)local_40,0x18,0x37);
        QString::~QString((QString *)local_40);
        QColor::QColor((QColor *)local_40,3);
        QPainter::setPen((QColor *)aQStack_6c);
        local_60 = 0xf5;
        uStack_5c = 0x1b4;
        local_58 = 0x309;
        uStack_54 = 0x1fb;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        QCoreApplication::translate((char *)aQStack_68,"TrMenu",&DAT_001a4023,0);
        pQVar1 = (QString *)QString::append(aQStack_68,"\n");
        QCoreApplication::translate((char *)this,"TrMenu",&DAT_001a4042,0);
        pQVar2 = (QTextOption *)QString::append(pQVar1);
        QTextOption::QTextOption((QTextOption *)local_40,0x84);
        QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)local_40);
        QString::~QString(this);
        QString::~QString(aQStack_68);
        goto LAB_0015d658;
      }
      local_50 = (undefined4 *)0x16e;
      uStack_4c = 0xd3;
      local_48 = 0x2a5;
      uStack_44 = 0x11a;
      QString::QString((QString *)&local_60,":/res/upgrade/logo.png");
      QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_60,0);
      QPainter::drawPixmap(aQStack_6c,(QRect *)&local_50,(QString *)local_40);
      QPixmap::~QPixmap((QPixmap *)local_40);
      QString::~QString((QString *)&local_60);
      QString::QString((QString *)local_40,"Alibaba PuHuiTi");
      SetFontPixSize<QPainter>(aQStack_6c,(QString *)local_40,0x18,0x37);
      QString::~QString((QString *)local_40);
      QColor::setRgb((int)local_40,0xff,0xff,0xff);
      QPainter::setPen((QColor *)aQStack_6c);
      local_60 = 0x15c;
      uStack_5c = 0x152;
      local_58 = 0x2a3;
      uStack_54 = 0x173;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
      QCoreApplication::translate((char *)this,"TrMenu",&DAT_001a4010,0);
      QTextOption::QTextOption((QTextOption *)local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,(QTextOption *)this);
      QTextOption::~QTextOption((QTextOption *)local_40);
    }
    QString::~QString(this);
    FUN_0015cd34(*(undefined4 *)(param_1 + 0x98),0);
    uVar3 = 0;
  }
  FUN_0015cd34(*(undefined4 *)(param_1 + 0x9c),uVar3);
LAB_0015d658:
  BaseDeviceWidget::paintEvent(param_1);
  QPainter::~QPainter(aQStack_6c);
  return;
}
