// 功能：QPainter：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x13adf4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawEllipse(int, int, int, int) */

void QPainter::drawEllipse(int param_1,int param_2,int param_3,int param_4)

{
  QPainter::drawEllipse((QRect *)param_1);
  return;
}
