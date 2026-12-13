// 功能：功能未能确认；可见对 QAbstractItemView::reset 的调用。
// 名称：reset
// 地址：0x419345d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::reset() */

void QListView::reset(void)

{
  QAbstractItemView *in_r0;
  int iVar1;
  undefined4 local_14;

  iVar1 = *(int *)(in_r0 + 4);
  FUN_4193070c(iVar1);
  local_14 = *(undefined4 *)(iVar1 + 0x2dc);
  *(undefined4 **)(iVar1 + 0x2dc) = &QHashData::shared_null;
  FUN_41935204(&local_14);
  QAbstractItemView::reset(in_r0);
  return;
}
