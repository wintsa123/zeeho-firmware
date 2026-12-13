// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x1f8) 的值。
// 名称：tabKeyNavigation
// 地址：0x419241a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::tabKeyNavigation() const */

undefined1 __thiscall QAbstractItemView::tabKeyNavigation(QAbstractItemView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x1f8);
}
