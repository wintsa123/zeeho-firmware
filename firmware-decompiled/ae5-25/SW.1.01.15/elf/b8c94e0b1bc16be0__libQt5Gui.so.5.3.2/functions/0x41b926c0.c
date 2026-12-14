// 功能：实现 toSubpathPolygons：处理相关业务逻辑；调用 QPainterPath::toSubpathPolygons、QTransform::QTransform，返回处理结果。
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
