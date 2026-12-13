// 功能：功能未能确认；可见对 QBrush::QBrush 的调用。
// 名称：backgroundBrush
// 地址：0x41b87870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::backgroundBrush() const */

void QPaintEngineState::backgroundBrush(void)

{
  QBrush *in_r0;
  int in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(in_r1 + 0x24));
  return;
}
