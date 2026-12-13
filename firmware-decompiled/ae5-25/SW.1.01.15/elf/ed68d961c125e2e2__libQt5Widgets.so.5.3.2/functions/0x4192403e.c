// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1b4) 的值。
// 名称：selectionBehavior
// 地址：0x4192403e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::selectionBehavior() const */

undefined4 __thiscall QAbstractItemView::selectionBehavior(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1b4);
}
