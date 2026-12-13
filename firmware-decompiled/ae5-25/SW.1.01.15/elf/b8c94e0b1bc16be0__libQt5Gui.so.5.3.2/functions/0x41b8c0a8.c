// 功能：QPainter：绘制 Lines。
// 名称：drawLines
// 地址：0x41b8c0a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawLines(QPointF const*, int) */

void QPainter::drawLines(QPointF *param_1,int param_2)

{
  int in_r2;

  drawLines((QPainter *)param_1,(QLineF *)param_2,in_r2);
  return;
}
