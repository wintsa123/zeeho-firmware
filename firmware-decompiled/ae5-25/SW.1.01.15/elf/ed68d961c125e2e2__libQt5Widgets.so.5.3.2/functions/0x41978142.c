// 功能：QGraphicsView：判断是否为 Transformed。
// 名称：isTransformed
// 地址：0x41978142
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::isTransformed() const */

bool __thiscall QGraphicsView::isTransformed(QGraphicsView *this)

{
  bool bVar1;
  QGraphicsViewPrivate *this_00;
  longlong lVar2;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  if (((int)((uint)(byte)this_00[0x194] << 0x1b) < 0) &&
     (lVar2 = QGraphicsViewPrivate::horizontalScroll(this_00), lVar2 == 0)) {
    lVar2 = QGraphicsViewPrivate::verticalScroll(this_00);
    bVar1 = lVar2 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
