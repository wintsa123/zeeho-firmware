// 功能：通过过程链接表转发对 QTextLayout::drawCursor 的调用。
// 名称：drawCursor
// 地址：0x41ac76d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextLayout::drawCursor
          (QTextLayout *this,QPainter *param_1,QPointF *param_2,int param_3,int param_4)

{
  drawCursor(this,param_1,param_2,param_3,param_4);
  return;
}
