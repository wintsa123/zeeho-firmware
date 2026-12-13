// 功能：功能未能确认；可见对 rectForIndex 的调用。
// 名称：visualRect
// 地址：0x419321f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::visualRect(QModelIndex const&) const */

QModelIndex * QListView::visualRect(QModelIndex *param_1)

{
  QModelIndex *in_r1;
  undefined4 uVar1;
  QModelIndex *apQStack_20 [4];

  uVar1 = *(undefined4 *)(in_r1 + 4);
  apQStack_20[0] = param_1;
  rectForIndex((QListView *)apQStack_20,in_r1);
  FUN_41930adc(param_1,uVar1,(QListView *)apQStack_20,1);
  return param_1;
}
