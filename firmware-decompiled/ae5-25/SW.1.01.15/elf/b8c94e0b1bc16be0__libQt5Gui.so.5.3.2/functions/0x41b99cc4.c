// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addPolygon 的调用。
// 名称：intersected
// 地址：0x41b99cc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::intersected(QPolygonF const&) const */

QPolygonF * QPolygonF::intersected(QPolygonF *param_1)

{
  QPolygonF *in_r1;
  QPolygonF *in_r2;
  QPainterPath aQStack_3c [4];
  QPainterPath aQStack_38 [4];
  QPainterPath aQStack_34 [4];
  QMatrix aQStack_30 [24];

  QPainterPath::QPainterPath(aQStack_3c);
  QPainterPath::addPolygon(aQStack_3c,in_r1);
  QPainterPath::QPainterPath(aQStack_38);
  QPainterPath::addPolygon(aQStack_38,in_r2);
  QPainterPath::intersected(aQStack_34);
  QMatrix::QMatrix(aQStack_30);
  QPainterPath::toFillPolygon((QMatrix *)param_1);
  QPainterPath::~QPainterPath(aQStack_34);
  QPainterPath::~QPainterPath(aQStack_38);
  QPainterPath::~QPainterPath(aQStack_3c);
  return param_1;
}
