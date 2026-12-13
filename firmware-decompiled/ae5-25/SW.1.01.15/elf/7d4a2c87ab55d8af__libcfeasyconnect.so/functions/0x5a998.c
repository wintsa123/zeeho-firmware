// 功能：功能未能确认；可见对 QPainter::drawPixmap、QPainter::setRenderHint 的调用。
// 名称：paint
// 地址：0x5a998
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void DrawSOCProgressbar::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  int iVar1;
  QPointF *pQVar2;
  uint in_fpscr;
  float fVar3;
  undefined4 uStack_40;
  QVector aQStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x84) < 1) {
    QPainter::drawPixmap((QPainter *)param_2,5,0x22e,0x26,0x1d,(QPixmap *)(param_1 + 0x20));
    QPainter::drawPixmap((QPainter *)param_2,0x19,0x230,0x10a,0x1b,(QPixmap *)(param_1 + 0x38));
    QPainter::drawPixmap((QPainter *)param_2,0x19,0x22f,0x10a,0x1b,(QPixmap *)(param_1 + 0x50));
    QPainter::drawPixmap((QPainter *)param_2,0x111,0x22e,0x26,0x1d,(QPixmap *)(param_1 + 0x6c));
    return;
  }
  QPainter::setRenderHint(param_2,1);
  QPainter::drawPixmap((QPainter *)param_2,5,0x22e,0x26,0x1d,(QPixmap *)(param_1 + 0x20));
  QPainter::drawPixmap((QPainter *)param_2,0x19,0x230,0x10a,0x1b,(QPixmap *)(param_1 + 0x38));
  QPainter::setPen(param_2,0);
  pQVar2 = (QPointF *)(param_1 + 0x68);
  uStack_38 = 0x424c0000;
  if (*(int *)(param_1 + 0x84) < 5) {
    *(undefined4 *)(param_1 + 0x84) = 5;
  }
  uStack_2c = 0x4412c000;
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x84),(byte)(in_fpscr >> 0x16) & 3);
  uStack_34 = 0x440bc000;
  uStack_30 = 0x41b80000;
  uStack_24 = 0x440bc000;
  uStack_40 = *(undefined4 *)(param_1 + 0x68);
  uStack_28 = VectorSignedToFloat((int)(fVar3 * 2.39 + 51.0),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar3 * 2.39 + 23.0),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 **)(param_1 + 0x68) = &QArrayData::shared_null;
  QVector<QPointF>::QVector(aQStack_3c);
  QVector<QPointF>::~QVector((QVector<QPointF> *)aQStack_3c);
  QVector<QPointF>::~QVector((QVector<QPointF> *)&uStack_40);
  QVector<QPointF>::append(pQVar2);
  QVector<QPointF>::append(pQVar2);
  QVector<QPointF>::append(pQVar2);
  QVector<QPointF>::append(pQVar2);
  QBrush::QBrush((QBrush *)aQStack_3c,(QGradient *)(param_1 + 0x88));
  QPainter::setBrush((QBrush *)param_2);
  QBrush::~QBrush((QBrush *)aQStack_3c);
  iVar1 = *(int *)(param_1 + 0x68);
  QPainter::drawPolygon(param_2,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0);
  QPainter::drawPixmap((QPainter *)param_2,0x19,0x22f,0x10a,0x1b,(QPixmap *)(param_1 + 0x50));
  QPainter::drawPixmap((QPainter *)param_2,0x111,0x22e,0x26,0x1d,(QPixmap *)(param_1 + 0x6c));
  return;
}
