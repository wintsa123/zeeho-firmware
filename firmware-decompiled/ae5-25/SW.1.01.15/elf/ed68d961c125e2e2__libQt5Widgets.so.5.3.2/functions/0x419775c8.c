// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x18c) 的值。
// 名称：renderHints
// 地址：0x419775c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::renderHints() const */

undefined4 __thiscall QGraphicsView::renderHints(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x18c);
}
