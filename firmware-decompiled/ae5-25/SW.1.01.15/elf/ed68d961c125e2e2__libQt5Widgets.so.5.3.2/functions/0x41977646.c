// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x294) 的值。
// 名称：viewportUpdateMode
// 地址：0x41977646
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::viewportUpdateMode() const */

undefined4 __thiscall QGraphicsView::viewportUpdateMode(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x294);
}
