// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x254) 的值。
// 名称：textElideMode
// 地址：0x419242b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::textElideMode() const */

undefined4 __thiscall QAbstractItemView::textElideMode(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x254);
}
