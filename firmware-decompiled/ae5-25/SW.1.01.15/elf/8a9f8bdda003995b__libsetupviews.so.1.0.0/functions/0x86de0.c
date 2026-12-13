// 功能：StringWheelWidget：绘制 Item。
// 名称：paintItem
// 地址：0x86de0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::paintItem(QPainter*, int, QRect const&) */

void __thiscall
StringWheelWidget::paintItem(StringWheelWidget *this,QPainter *param_1,int param_2,QRect *param_3)

{
  QPainter::drawText(param_1,(int)param_3,(QString *)0x84,
                     (QRect *)(*(int *)(this + 0x24) + 0x10 +
                              (param_2 + *(int *)(*(int *)(this + 0x24) + 8)) * 4));
  return;
}
