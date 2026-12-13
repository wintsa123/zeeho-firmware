// 功能：功能未能确认；可见对 QPainterPath::QPainterPath 的调用。
// 名称：clipPath
// 地址：0x41b87924
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::clipPath() const */

void QPaintEngineState::clipPath(void)

{
  QPainterPath *in_r0;
  int in_r1;

  QPainterPath::QPainterPath(in_r0,(QPainterPath *)(in_r1 + 0x2c));
  return;
}
