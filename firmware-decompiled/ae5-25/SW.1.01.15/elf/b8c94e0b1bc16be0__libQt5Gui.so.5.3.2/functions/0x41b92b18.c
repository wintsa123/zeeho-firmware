// 功能：实现 toFillPolygons：处理相关业务逻辑；调用 QPainterPath::toFillPolygons、QTransform::QTransform，返回处理结果。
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
