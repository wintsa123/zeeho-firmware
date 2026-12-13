// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x21c) 的值。
// 名称：defaultDropAction
// 地址：0x41924270
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::defaultDropAction() const */

undefined4 __thiscall QAbstractItemView::defaultDropAction(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x21c);
}
