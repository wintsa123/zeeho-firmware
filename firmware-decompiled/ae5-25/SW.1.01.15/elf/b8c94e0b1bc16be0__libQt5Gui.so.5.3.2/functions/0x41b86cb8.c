// 功能：QPainter：设置 MatrixEnabled。
// 名称：setMatrixEnabled
// 地址：0x41b86cb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setMatrixEnabled(bool) */

void QPainter::setMatrixEnabled(bool param_1)

{
  bool in_r1;

  setWorldMatrixEnabled((QPainter *)(uint)param_1,in_r1);
  return;
}
