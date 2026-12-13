// 功能：功能未能确认；可见对 QMatrix::map 的调用。
// 名称：operator*
// 地址：0x41b745f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QPainterPath const&, QMatrix const&) */

QPainterPath * operator*(QPainterPath *param_1,QMatrix *param_2)

{
  QMatrix::map(param_1);
  return param_1;
}
