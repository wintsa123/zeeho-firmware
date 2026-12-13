// 功能：将调用转交给 keyPressEvent。
// 名称：keyReleaseEvent
// 地址：0x419562c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::keyReleaseEvent(QKeyEvent*) */

void __thiscall QGraphicsTextItem::keyReleaseEvent(QGraphicsTextItem *this,QKeyEvent *param_1)

{
  keyPressEvent((QKeyEvent *)(this + -8));
  return;
}
