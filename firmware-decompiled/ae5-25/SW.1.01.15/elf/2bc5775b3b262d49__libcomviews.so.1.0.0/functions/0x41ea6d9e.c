// 功能：功能未能确认；可见对 setIndexPress、refreshCurrentIndex 的调用。
// 名称：itemClicked
// 地址：0x41ea6d9e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::itemClicked(QModelIndex const&) */

void ComListView::itemClicked(QModelIndex *param_1)

{
  QModelIndex *in_r1;

  setIndexPress(param_1,*(undefined4 *)in_r1,*(undefined4 *)(in_r1 + 4),*(undefined4 *)(in_r1 + 8),
                *(undefined4 *)(in_r1 + 0xc));
  refreshCurrentIndex((ComListView *)param_1,in_r1,true);
  timeReset((ComListView *)param_1);
  return;
}
