// 功能：功能未能确认；可见对 QPixmap::detach、QFontMetrics::QFontMetrics 的调用。
// 名称：SetInfo
// 地址：0x4fc70
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ChargeItem::SetInfo(QString) */

void __thiscall ChargeItem::SetInfo(ChargeItem *this,QTextOption *param_2)

{
  undefined8 uVar1;
  QPixmap *this_00;
  uint in_fpscr;
  undefined4 uVar2;
  QFontMetrics aQStack_70 [4];
  QPainter aQStack_6c [4];
  undefined4 local_68;
  int iStack_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  QBrush aQStack_48 [28];

  if (*(int *)(this + 0x4c) != 0) {
    QPixmap::detach();
    if (*(int **)(this + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4c) + 4))();
    }
    *(undefined4 *)(this + 0x4c) = 0;
  }
  QFontMetrics::QFontMetrics(aQStack_70,(QFont *)(this + 0x20));
  local_60 = QFontMetrics::width((QString *)aQStack_70,(int)param_2);
  if (this[0x48] != (ChargeItem)0x0) {
    uVar2 = VectorSignedToFloat(local_60 + 0x1f,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x18) = uVar2;
  }
  uVar1 = *(undefined8 *)(this + 0x18);
  this_00 = operator_new(0x18);
  QPixmap::QPixmap(this_00,(int)(float)uVar1,(int)(float)((ulonglong)uVar1 >> 0x20));
  *(QPixmap **)(this + 0x4c) = this_00;
  QColor::QColor((QColor *)aQStack_48,0x13);
  QPixmap::fill((QColor *)this_00);
  QPainter::QPainter(aQStack_6c,*(QPaintDevice **)(this + 0x4c));
  QPainter::setRenderHints(aQStack_6c,1);
  QPainter::save();
  QBrush::QBrush(aQStack_48,this + 0x38,1);
  QPainter::setBrush((QBrush *)aQStack_6c);
  QBrush::~QBrush(aQStack_48);
  QPainter::setPen(aQStack_6c,0);
  QRectF::toRect();
  QRectF::QRectF((QRectF *)aQStack_48,(QRect *)&local_58);
  QPainter::drawRoundedRect(0x41600000,aQStack_6c,aQStack_48,0);
  local_58 = 6;
  uStack_54 = 6;
  local_50 = 0x11;
  uStack_4c = 0x17;
  local_68 = QString::fromAscii_helper(":/res/easyconnect/battery/charge.png",0x24);
  QPixmap::QPixmap((QPixmap *)aQStack_48,(QString *)&local_68,0);
  QPainter::drawPixmap(aQStack_6c,(QRect *)&local_58,(QPixmap *)aQStack_48);
  QPixmap::~QPixmap((QPixmap *)aQStack_48);
  QString::~QString((QString *)&local_68);
  QPainter::setFont((QFont *)aQStack_6c);
  QPainter::setPen((QColor *)aQStack_6c);
  local_60 = local_60 + 0x18;
  iStack_64 = (int)*(float *)(this + 0x14);
  local_68 = 0x19;
  local_5c = iStack_64 + (int)*(float *)(this + 0x1c) + -1;
  QRectF::QRectF((QRectF *)&local_58,(QRect *)&local_68);
  QTextOption::QTextOption((QTextOption *)aQStack_48,*(undefined4 *)(this + 0x50));
  QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_58,param_2);
  QTextOption::~QTextOption((QTextOption *)aQStack_48);
  QPainter::restore();
  QPainter::~QPainter(aQStack_6c);
  QFontMetrics::~QFontMetrics(aQStack_70);
  return;
}
