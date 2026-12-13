// 功能：QAbstractItemView：设置 状态。
// 名称：setState
// 地址：0x419245a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setState(QAbstractItemView::State) */

void __thiscall QAbstractItemView::setState(QAbstractItemView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x1e0) = param_2;
  return;
}
