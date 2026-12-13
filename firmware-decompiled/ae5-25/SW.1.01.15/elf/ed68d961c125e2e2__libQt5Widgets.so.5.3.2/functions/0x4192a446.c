// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：visualRect
// 地址：0x4192a446
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::visualRect(QModelIndex const&) const */

void QHeaderView::visualRect(QModelIndex *param_1)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return;
}
