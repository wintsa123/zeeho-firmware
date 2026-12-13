// 功能：通过过程链接表转发对 QPainter::drawArc 的调用。
// 名称：drawArc
// 地址：0xaa1e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::drawArc(QRectF *param_1,int param_2,int param_3)

{
  drawArc(param_1,param_2,param_3);
  return;
}
