// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x214) 的值。
// 名称：dragDropOverwriteMode
// 地址：0x41924176
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dragDropOverwriteMode() const */

undefined1 __thiscall QAbstractItemView::dragDropOverwriteMode(QAbstractItemView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x214);
}
