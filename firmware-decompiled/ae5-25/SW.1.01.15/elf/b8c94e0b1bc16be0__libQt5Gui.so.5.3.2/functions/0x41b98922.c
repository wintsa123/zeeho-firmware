// 功能：实现 brush：处理相关业务逻辑；调用 QPen::brush、QBrush::QBrush，返回处理结果。
// 名称：brush
// 地址：0x41b98922
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::brush() const */

void QPen::brush(void)

{
  QBrush *in_r0;
  int *in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(*in_r1 + 8));
  return;
}
