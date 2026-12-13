// 功能：功能未能确认；可见对 worldMatrixEnabled 的调用。
// 名称：matrixEnabled
// 地址：0x41b86cbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::matrixEnabled() const */

void QPainter::matrixEnabled(void)

{
  QPainter *in_r0;

  worldMatrixEnabled(in_r0);
  return;
}
