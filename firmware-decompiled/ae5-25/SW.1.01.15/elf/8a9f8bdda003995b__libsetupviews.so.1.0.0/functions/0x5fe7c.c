// 功能：通过过程链接表转发对 QPainter::drawLine 的调用。
// 名称：drawLine
// 地址：0x5fe7c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QPainter::drawLine(QPainter *this,QPointF *param_1,QPointF *param_2)

{
  drawLine(this,param_1,param_2);
  return;
}
