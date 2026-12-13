// 功能：将调用转交给 sizeHint。
// 名称：sizeHint
// 地址：0x4197d6d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsWidget::sizeHint(Qt::SizeHint, QSizeF const&) const */

void __thiscall QGraphicsWidget::sizeHint(QGraphicsWidget *this)

{
  sizeHint(this + -0x10);
  return;
}
