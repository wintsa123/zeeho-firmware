// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x24a) 的值。
// 名称：alternatingRowColors
// 地址：0x41924294
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::alternatingRowColors() const */

undefined1 __thiscall QAbstractItemView::alternatingRowColors(QAbstractItemView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x24a);
}
