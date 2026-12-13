// 功能：通过过程链接表转发对 QPainter::drawText 的调用。
// 名称：drawText
// 地址：0x41ac64ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QPainter::drawText(QPainter *this,QRectF *param_1,int param_2,QString *param_3,QRectF *param_4)

{
  drawText(this,param_1,param_2,param_3,param_4);
  return;
}
