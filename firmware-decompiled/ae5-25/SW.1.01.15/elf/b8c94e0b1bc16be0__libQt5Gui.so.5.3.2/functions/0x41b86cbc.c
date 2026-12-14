// 功能：实现 matrixEnabled：处理相关业务逻辑；调用 QPainter::matrixEnabled、worldMatrixEnabled，返回处理结果。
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
