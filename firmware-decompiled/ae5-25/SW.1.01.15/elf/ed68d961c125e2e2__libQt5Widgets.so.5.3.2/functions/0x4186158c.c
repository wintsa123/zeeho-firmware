// 功能：通过过程链接表转发对 QPainter::drawText 的调用。
// 名称：drawText
// 地址：0x4186158c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::drawText(QRectF *param_1,int param_2,QString *param_3,QRectF *param_4)

{
  drawText(param_1,param_2,param_3,param_4);
  return;
}
