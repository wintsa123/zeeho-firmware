// 功能：QPainter：绘制 Lines。
// 名称：drawLines
// 地址：0x41b8c1ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawLines(QPoint const*, int) */

void QPainter::drawLines(QPoint *param_1,int param_2)

{
  int in_r2;

  drawLines((QPainter *)param_1,(QLine *)param_2,in_r2);
  return;
}
