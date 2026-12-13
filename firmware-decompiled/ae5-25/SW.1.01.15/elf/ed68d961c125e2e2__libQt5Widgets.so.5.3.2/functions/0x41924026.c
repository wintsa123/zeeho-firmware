// 功能：QAbstractItemView：设置 SelectionMode。
// 名称：setSelectionMode
// 地址：0x41924026
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setSelectionMode(QAbstractItemView::SelectionMode) */

void __thiscall QAbstractItemView::setSelectionMode(QAbstractItemView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x1b0) = param_2;
  return;
}
