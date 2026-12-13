// 功能：功能未能确认；可见对 QTransform::QTransform、toFillPolygon 的调用。
// 名称：toFillPolygon
// 地址：0x41b927c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::toFillPolygon(QMatrix const&) const */

QMatrix * QPainterPath::toFillPolygon(QMatrix *param_1)

{
  QMatrix *in_r2;
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,in_r2);
  toFillPolygon((QTransform *)param_1);
  return param_1;
}
