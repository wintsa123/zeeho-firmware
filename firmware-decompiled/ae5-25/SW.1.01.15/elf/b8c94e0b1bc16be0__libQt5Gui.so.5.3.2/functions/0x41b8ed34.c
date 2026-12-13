// 功能：QPainter：绘制 文本。
// 名称：drawText
// 地址：0x41b8ed34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawText(QPointF const&, QString const&) */

void __thiscall QPainter::drawText(QPainter *this,QPointF *param_1,QString *param_2)

{
  drawText(this,param_1,param_2,0,0);
  return;
}
