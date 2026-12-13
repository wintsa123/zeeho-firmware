// 功能：WifiConnect：处理重绘事件。
// 名称：paintEvent
// 地址：0x15c4c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::paintEvent(QPaintEvent*) */

void WifiConnect::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 uVar3;
  QPainter aQStack_84 [4];
  QString aQStack_80 [4];
  QFont aQStack_7c [8];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  QString aQStack_40 [24];

  BaseDeviceWidget::paintEvent(param_1);
  QPainter::QPainter(aQStack_84,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_7c);
  QString::QString(aQStack_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_7c);
  QString::~QString(aQStack_40);
  QFont::setPixelSize((int)aQStack_7c);
  QPainter::setFont((QFont *)aQStack_84);
  QColor::QColor((QColor *)aQStack_40,3);
  QPainter::setPen((QColor *)aQStack_84);
  iVar2 = *(int *)(param_1 + 0x114);
  if (iVar2 == 1) {
    QPainter::save();
    QString::QString((QString *)&local_54,&DAT_001a3dc3);
    QPixmap::QPixmap((QPixmap *)aQStack_40,(QString *)&local_54,0);
    QString::~QString((QString *)&local_54);
    iVar2 = QPixmap::width();
    uVar3 = VectorSignedToFloat(iVar2 / 2 + 0x2b5,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = QPixmap::height();
    local_50 = VectorSignedToFloat(iVar2 / 2 + 0xf8,(byte)(in_fpscr >> 0x16) & 3);
    local_54 = uVar3;
    QPainter::translate((QPointF *)aQStack_84);
    QPainter::rotate((float)*(double *)(param_1 + 0x118));
    iVar2 = QPixmap::width();
    iVar1 = QPixmap::height();
    local_54 = VectorSignedToFloat(-(iVar2 / 2),(byte)(in_fpscr >> 0x16) & 3);
    local_50 = VectorSignedToFloat(-(iVar1 / 2),(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)aQStack_84,(QString *)&local_54);
    QPainter::restore();
    local_74 = 0x24e;
    uStack_70 = 0x1c4;
    local_6c = 0x3c3;
    uStack_68 = 0x207;
    QRectF::QRectF((QRectF *)&local_64,(QRect *)&local_74);
    QString::QString(aQStack_80,&DAT_001a3de8);
    QTextOption::QTextOption((QTextOption *)&local_54,0x84);
    QPainter::drawText((QRectF *)aQStack_84,(QString *)&local_64,(QTextOption *)aQStack_80);
    QTextOption::~QTextOption((QTextOption *)&local_54);
    QString::~QString(aQStack_80);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
  }
  else {
    if (iVar2 == 2) {
      local_54 = 0x2a5;
      local_50 = 0xe8;
      local_4c = 0x36c;
      uStack_48 = 0x1af;
      QString::QString((QString *)&local_64,&DAT_001a3dfe);
      QPixmap::QPixmap((QPixmap *)aQStack_40,(QRectF *)&local_64,0);
      QPainter::drawPixmap(aQStack_84,(QRect *)&local_54,aQStack_40);
      QPixmap::~QPixmap((QPixmap *)aQStack_40);
      QString::~QString((QString *)&local_64);
      local_64 = 0x24e;
      uStack_60 = 0x1c4;
      local_5c = 0x3c3;
      uStack_58 = 0x207;
      QRectF::QRectF((QRectF *)&local_54,(QRect *)&local_64);
      QString::QString((QString *)&local_74,&DAT_001a3e21);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)aQStack_84,(QString *)&local_54,(QTextOption *)&local_74);
    }
    else if (iVar2 == 3) {
      local_54 = 0x2a5;
      local_50 = 0xe8;
      local_4c = 0x36c;
      uStack_48 = 0x1af;
      QString::QString((QString *)&local_64,&DAT_001a3e31);
      QPixmap::QPixmap((QPixmap *)aQStack_40,(QRectF *)&local_64,0);
      QPainter::drawPixmap(aQStack_84,(QRect *)&local_54,aQStack_40);
      QPixmap::~QPixmap((QPixmap *)aQStack_40);
      QString::~QString((QString *)&local_64);
      local_64 = 0x24e;
      uStack_60 = 0x1c4;
      local_5c = 0x3c3;
      uStack_58 = 0x207;
      QRectF::QRectF((QRectF *)&local_54,(QRect *)&local_64);
      QString::QString((QString *)&local_74,&DAT_001a3e5c);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)aQStack_84,(QString *)&local_54,(QTextOption *)&local_74);
    }
    else {
      local_54 = 0x270;
      local_50 = 0x98;
      local_4c = 0x3d7;
      uStack_48 = 0x1ff;
      QString::QString((QString *)&local_64,":/res/connectionstate/wifi_on.png");
      QPixmap::QPixmap((QPixmap *)aQStack_40,(QRectF *)&local_64,0);
      QPainter::drawPixmap(aQStack_84,(QRect *)&local_54,aQStack_40);
      QPixmap::~QPixmap((QPixmap *)aQStack_40);
      QString::~QString((QString *)&local_64);
      local_64 = 0x24e;
      uStack_60 = 0x1c4;
      local_5c = 0x3c3;
      uStack_58 = 0x207;
      QRectF::QRectF((QRectF *)&local_54,(QRect *)&local_64);
      QString::QString((QString *)&local_74,&DAT_001a3e75);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)aQStack_84,(QString *)&local_54,(QTextOption *)&local_74);
    }
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
    QString::~QString((QString *)&local_74);
  }
  QFont::~QFont(aQStack_7c);
  QPainter::~QPainter(aQStack_84);
  return;
}
