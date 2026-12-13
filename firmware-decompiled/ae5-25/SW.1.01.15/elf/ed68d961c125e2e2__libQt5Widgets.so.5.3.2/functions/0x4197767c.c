// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 400) 的值。
// 名称：dragMode
// 地址：0x4197767c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::dragMode() const */

undefined4 __thiscall QGraphicsView::dragMode(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 400);
}
