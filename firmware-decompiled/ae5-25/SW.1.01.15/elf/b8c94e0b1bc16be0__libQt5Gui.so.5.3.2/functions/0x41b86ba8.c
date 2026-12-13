// 功能：功能未能确认；可见对 worldMatrix 的调用。
// 名称：matrix
// 地址：0x41b86ba8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::matrix() const */

void QPainter::matrix(void)

{
  QPainter *in_r0;

  worldMatrix(in_r0);
  return;
}
