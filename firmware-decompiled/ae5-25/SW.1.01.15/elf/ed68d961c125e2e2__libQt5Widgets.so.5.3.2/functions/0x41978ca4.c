// 功能：QGraphicsView：设置 Alignment。
// 名称：setAlignment
// 地址：0x41978ca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QGraphicsView::setAlignment(QGraphicsView *this,int param_2)

{
  QGraphicsViewPrivate *this_00;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x288) == param_2) {
    return;
  }
  *(int *)(this_00 + 0x288) = param_2;
  QGraphicsViewPrivate::recalculateContentSize(this_00);
  return;
}
