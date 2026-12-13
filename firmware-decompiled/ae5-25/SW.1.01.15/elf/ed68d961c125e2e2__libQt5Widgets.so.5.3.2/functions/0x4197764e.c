// 功能：QGraphicsView：设置 ViewportUpdateMode。
// 名称：setViewportUpdateMode
// 地址：0x4197764e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setViewportUpdateMode(QGraphicsView::ViewportUpdateMode) */

void __thiscall QGraphicsView::setViewportUpdateMode(QGraphicsView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x294) = param_2;
  return;
}
