// 功能：将调用转交给 FUN_419299d2。
// 名称：itemDelegate
// 地址：0x419260c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::itemDelegate(QModelIndex const&) const */

void QAbstractItemView::itemDelegate(QModelIndex *param_1)

{
  FUN_419299d2(*(undefined4 *)(param_1 + 4));
  return;
}
