// 功能：通过过程链接表转发对 QPainter::drawPixmap 的调用。
// 名称：drawPixmap
// 地址：0x41869024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::drawPixmap(QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  drawPixmap(param_1,param_2,param_3);
  return;
}
