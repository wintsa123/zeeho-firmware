// 功能：功能未能确认；可见对 subtracted 的调用。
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
