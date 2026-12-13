// 功能：功能未能确认；可见对 QTransform::QTransform、toFillPolygons 的调用。
// 名称：toFillPolygons
// 地址：0x41b92b18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::toFillPolygons(QMatrix const&) const */

QMatrix * QPainterPath::toFillPolygons(QMatrix *param_1)

{
  QMatrix *in_r2;
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,in_r2);
  toFillPolygons((QTransform *)param_1);
  return param_1;
}
