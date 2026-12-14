// 功能：实现 backgroundBrush：处理相关业务逻辑；调用 QPaintEngineState::backgroundBrush、QBrush::QBrush，返回处理结果。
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
