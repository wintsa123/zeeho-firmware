// 功能：列表项点击：设置索引按下态、刷新当前索引并重置定时器。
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
