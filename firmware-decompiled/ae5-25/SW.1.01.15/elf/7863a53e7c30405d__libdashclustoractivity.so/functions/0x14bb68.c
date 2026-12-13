// 功能：VerProcessBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x14bb68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VerProcessBar::paintEvent(QPaintEvent*) */

void VerProcessBar::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  QPainter aQStack_68 [4];
  QString aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;

  QPainter::QPainter(aQStack_68,(QPaintDevice *)(param_1 + 8));
  QPainter::save();
  local_50 = QString::fromLatin1_helper("#3C3C3C",7);
  QColor::setNamedColor((QString *)&local_40);
  QString::~QString((QString *)&local_50);
  QBrush::QBrush((QBrush *)&local_50,(QString *)&local_40,1);
  QPainter::setBrush((QBrush *)aQStack_68);
  QBrush::~QBrush((QBrush *)&local_50);
  iVar3 = *(int *)(param_1 + 0x14);
  local_40 = 0;
  local_38 = VectorSignedToFloat((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_3c = 0;
  local_34 = VectorSignedToFloat((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawRoundedRect(0x41000000,aQStack_68,(QString *)&local_40,0);
  QString::QString(aQStack_64,"://AE4i/v_up.png");
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_64,0);
  local_50 = 0x41800000;
  local_4c = 0x41800000;
  local_60 = 0;
  local_48 = 0x42000000;
  local_44 = 0x42000000;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  QPainter::drawPixmap((QRectF *)aQStack_68,(QPixmap *)&local_50,(QRectF *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_64);
  QString::QString(aQStack_64,"://AE4i/v_down.png");
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_64,0);
  local_48 = 0x42000000;
  local_4c = 0x439c0000;
  local_44 = 0x42000000;
  local_50 = 0x41800000;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  QPainter::drawPixmap((QRectF *)aQStack_68,(QPixmap *)&local_50,(QRectF *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_64);
  iVar3 = QProgressBar::value();
  iVar1 = QProgressBar::maximum();
  iVar2 = QProgressBar::minimum();
  iVar3 = __aeabi_idiv(iVar3 * 0xe8,iVar1 - iVar2);
  QPen::QPen((QPen *)&local_60);
  QColor::setRgb((int)&local_40,0xf1,0xf3,0xf5);
  QPen::setColor((QColor *)&local_60);
  QPen::setWidth((int)&local_60);
  QPen::setCapStyle((QPen *)&local_60,0x20);
  QPainter::setPen((QPen *)aQStack_68);
  local_40 = 0x20;
  local_3c = 0x40;
  local_38 = 0x20;
  local_34 = 0x128;
  QPainter::drawLines((QLine *)aQStack_68,(int)&local_40);
  QPen::QPen((QPen *)&local_50);
  QColor::QColor((QColor *)&local_40,3);
  QPen::setColor((QColor *)&local_50);
  QPen::setWidth((int)&local_50);
  QPen::setCapStyle((QString *)&local_50,0x20);
  QPainter::setPen((QPen *)aQStack_68);
  local_3c = 0x128 - iVar3;
  local_40 = 0x20;
  local_38 = 0x20;
  local_34 = 0x128;
  QPainter::drawLines((QLine *)aQStack_68,(int)&local_40);
  QPainter::restore();
  QPen::~QPen((QPen *)&local_50);
  QPen::~QPen((QPen *)&local_60);
  QPainter::~QPainter(aQStack_68);
  return;
}
