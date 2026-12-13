// 功能：通过过程链接表转发对 QTextLayout::draw 的调用。
// 名称：draw
// 地址：0x41ac87b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextLayout::draw(QTextLayout *this,QPainter *param_1,QPointF *param_2,QVector *param_3,
                 QRectF *param_4)

{
  draw(this,param_1,param_2,param_3,param_4);
  return;
}
