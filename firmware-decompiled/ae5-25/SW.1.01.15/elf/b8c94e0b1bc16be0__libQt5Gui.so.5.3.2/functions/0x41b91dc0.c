// 功能：实现 subtractedInverted：处理相关业务逻辑；调用 QPainterPath::subtractedInverted、subtracted，返回处理结果。
// 名称：subtractedInverted
// 地址：0x41b91dc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::subtractedInverted(QPainterPath const&) const */

QPainterPath * QPainterPath::subtractedInverted(QPainterPath *param_1)

{
  subtracted(param_1);
  return param_1;
}
