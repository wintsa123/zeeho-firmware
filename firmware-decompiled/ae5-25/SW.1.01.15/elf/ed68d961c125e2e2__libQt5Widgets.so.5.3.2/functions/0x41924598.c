// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1e0) 的值。
// 名称：state
// 地址：0x41924598
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::state() const */

undefined4 __thiscall QAbstractItemView::state(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1e0);
}
