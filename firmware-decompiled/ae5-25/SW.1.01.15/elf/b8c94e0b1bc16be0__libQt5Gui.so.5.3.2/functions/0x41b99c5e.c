// 功能：实现 united：处理相关业务逻辑；调用 QPolygonF::united、QPainterPath::QPainterPath、QPainterPath::addPolygon、QPainterPath::united、QMatrix::QMatrix，返回处理结果。
// 名称：united
// 地址：0x41b99c5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::united(QPolygonF const&) const */

QPolygonF * QPolygonF::united(QPolygonF *param_1)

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
  QPainterPath::united(aQStack_34);
  QMatrix::QMatrix(aQStack_30);
  QPainterPath::toFillPolygon((QMatrix *)param_1);
  QPainterPath::~QPainterPath(aQStack_34);
  QPainterPath::~QPainterPath(aQStack_38);
  QPainterPath::~QPainterPath(aQStack_3c);
  return param_1;
}
