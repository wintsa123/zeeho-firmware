// 功能：QPainter：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x16f30c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmap(int, int, QPixmap const&) */

void QPainter::drawPixmap(int param_1,int param_2,QPixmap *param_3)

{
  uint in_fpscr;
  undefined4 local_10;
  undefined4 local_c;
  QPixmap *pQStack_8;

  local_10 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_c = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  pQStack_8 = param_3;
  QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_10);
  return;
}
