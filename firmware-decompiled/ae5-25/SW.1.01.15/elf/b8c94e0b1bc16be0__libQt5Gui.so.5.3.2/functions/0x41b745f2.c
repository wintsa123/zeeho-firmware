// 功能：实现 operator*：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QMatrix::map，返回处理结果。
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
