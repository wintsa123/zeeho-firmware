// 功能：RideDataInfo：绘制 PentagonTitle。
// 名称：paintPentagonTitle
// 地址：0x12ed00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::paintPentagonTitle(QPainter*) */

void __thiscall RideDataInfo::paintPentagonTitle(RideDataInfo *this,QPainter *param_1)

{
  QTextOption *pQVar1;
  RideDataInfo *pRVar2;
  QList<RideDataInfo::InfoType> *this_00;
  undefined4 *local_6c;
  QFont aQStack_68 [8];
  int local_60 [3];
  undefined4 local_54;
  int local_50 [3];
  undefined4 local_44;
  QString aQStack_40 [28];

  QFont::QFont(aQStack_68);
  QString::QString(aQStack_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_68);
  QString::~QString(aQStack_40);
  QFont::setPixelSize((int)aQStack_68);
  QPainter::save();
  QPainter::setRenderHint(param_1,1);
  QPainter::translate(0.0,-120.0);
  local_50[0] = *(int *)(this + 0xc0) + 0x27d;
  local_50[2] = *(int *)(this + 0xc0) + 0x3a8;
  local_50[1] = 0xb6;
  local_44 = 0x1e1;
  QString::QString((QString *)local_60,&DAT_0019dece);
  QPixmap::QPixmap((QPixmap *)aQStack_40,(QString *)local_60,0);
  QPainter::drawPixmap(param_1,(QRect *)local_50,aQStack_40);
  QPixmap::~QPixmap((QPixmap *)aQStack_40);
  QString::~QString((QString *)local_60);
  QColor::setRgb((int)aQStack_40,0xff,0xff,0xff);
  QPen::QPen((QPen *)local_50,(QColor *)aQStack_40);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_50);
  QPainter::setFont((QFont *)param_1);
  this_00 = (QList<RideDataInfo::InfoType> *)(this + 0x6c);
  local_60[0] = *(int *)(this + 0xc0) + 0x2fb;
  local_60[2] = *(int *)(this + 0xc0) + 0x32a;
  local_60[1] = 0x7e;
  pRVar2 = this + 0x70;
  local_54 = 0x8d;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QList<RideDataInfo::InfoType>::operator[](this_00,0);
  pQVar1 = (QTextOption *)QList<QString>::operator[]((int)pRVar2);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,pQVar1);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  local_60[0] = *(int *)(this + 0xc0) + 0x263;
  local_60[2] = *(int *)(this + 0xc0) + 0x282;
  local_60[1] = 0x105;
  local_54 = 0x114;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QList<RideDataInfo::InfoType>::operator[](this_00,1);
  pQVar1 = (QTextOption *)QList<QString>::operator[]((int)pRVar2);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,pQVar1);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  local_60[0] = *(int *)(this + 0xc0) + 0x275;
  local_60[2] = *(int *)(this + 0xc0) + 0x2a4;
  local_60[1] = 0x1aa;
  local_54 = 0x1b9;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QList<RideDataInfo::InfoType>::operator[](this_00,2);
  pQVar1 = (QTextOption *)QList<QString>::operator[]((int)pRVar2);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,pQVar1);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  local_60[0] = *(int *)(this + 0xc0) + 0x381;
  local_60[2] = *(int *)(this + 0xc0) + 0x3b0;
  local_60[1] = 0x1aa;
  local_54 = 0x1b9;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QList<RideDataInfo::InfoType>::operator[](this_00,3);
  pQVar1 = (QTextOption *)QList<QString>::operator[]((int)pRVar2);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,pQVar1);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  local_60[0] = *(int *)(this + 0xc0) + 0x3a3;
  local_60[2] = *(int *)(this + 0xc0) + 0x3d2;
  local_60[1] = 0x105;
  local_54 = 0x114;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QList<RideDataInfo::InfoType>::operator[](this_00,4);
  pQVar1 = (QTextOption *)QList<QString>::operator[]((int)pRVar2);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,pQVar1);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  paintPentagonInfo(this,param_1,0);
  paintPentagonInfo(this,param_1,1);
  paintPentagonInfo(this,param_1,2);
  paintPentagonInfo(this,param_1,3);
  paintPentagonInfo(this,param_1,4);
  if ((*(int *)(this + 0x90) == 1) || (*(int *)(this + 0x90) == 4)) {
    local_6c = &QArrayData::shared_null;
    GetInfoPoint((int)local_50);
    QPointF::QPointF((QPointF *)aQStack_40,(QPoint *)local_50);
    QVector<QPointF>::append((QPointF *)&local_6c);
    GetInfoPoint((int)local_50);
    QPointF::QPointF((QPointF *)aQStack_40,(QPoint *)local_50);
    QVector<QPointF>::append((QPointF *)&local_6c);
    GetInfoPoint((int)local_50);
    QPointF::QPointF((QPointF *)aQStack_40,(QPoint *)local_50);
    QVector<QPointF>::append((QPointF *)&local_6c);
    GetInfoPoint((int)local_50);
    QPointF::QPointF((QPointF *)aQStack_40,(QPoint *)local_50);
    QVector<QPointF>::append((QPointF *)&local_6c);
    GetInfoPoint((int)local_50);
    QPointF::QPointF((QPointF *)aQStack_40,(QPoint *)local_50);
    QVector<QPointF>::append((QPointF *)&local_6c);
    QPen::QPen((QPen *)local_60);
    QColor::QColor((QColor *)aQStack_40,"#16FBAB");
    QPen::setColor((QColor *)local_60);
    QPen::setWidth((int)local_60);
    QPainter::setPen((QPen *)param_1);
    QColor::setRgb((int)aQStack_40,0x16,0xfb,0xad);
    QBrush::QBrush((QBrush *)local_50,(QTextOption *)aQStack_40,1);
    QPainter::setBrush((QBrush *)param_1);
    QBrush::~QBrush((QBrush *)local_50);
    QPainter::drawPolygon(param_1,(QPointF *)&local_6c,0);
    QPen::~QPen((QPen *)local_60);
    QVector<QPointF>::~QVector((QVector<QPointF> *)&local_6c);
  }
  QPainter::restore();
  QFont::~QFont(aQStack_68);
  return;
}
