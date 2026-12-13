// 功能：功能未能确认；可见对 QTransform::QTransform、toSubpathPolygons 的调用。
// 名称：toSubpathPolygons
// 地址：0x41b926c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::toSubpathPolygons(QMatrix const&) const */

QMatrix * QPainterPath::toSubpathPolygons(QMatrix *param_1)

{
  QMatrix *in_r2;
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,in_r2);
  toSubpathPolygons((QTransform *)param_1);
  return param_1;
}
