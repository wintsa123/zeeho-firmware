// 功能：QPainter：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0xe0c46
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmap(int, int, int, int, QPixmap const&) */

void __thiscall
QPainter::drawPixmap
          (QPainter *this,int param_1,int param_2,int param_3,int param_4,QPixmap *param_5)

{
  uint in_fpscr;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_20 = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_28 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_24 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)this,(QPixmap *)&local_28,(QRectF *)param_5);
  return;
}
