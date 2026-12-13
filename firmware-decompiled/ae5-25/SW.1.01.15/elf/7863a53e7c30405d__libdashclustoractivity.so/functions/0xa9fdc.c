// 功能：通过过程链接表转发对 QPainter::drawPixmap 的调用。
// 名称：drawPixmap
// 地址：0xa9fdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QPainter::drawPixmap
          (QPainter *this,int param_1,int param_2,int param_3,int param_4,QPixmap *param_5)

{
  drawPixmap(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
