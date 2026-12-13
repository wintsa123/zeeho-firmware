// 功能：将调用转交给 paint。
// 名称：paint
// 地址：0x41964c0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::paint(QPainter*, QStyleOptionGraphicsItem const*,
   QWidget*) */

void __thiscall
QGraphicsProxyWidget::paint
          (QGraphicsProxyWidget *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  paint((QPainter *)(this + -8),(QStyleOptionGraphicsItem *)param_1,(QWidget *)param_2);
  return;
}
