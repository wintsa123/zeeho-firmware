// 功能：ComListView：重置 RefreshTimer。
// 名称：resetRefreshTimer
// 地址：0x41ea6a1a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::resetRefreshTimer() */

void __thiscall ComListView::resetRefreshTimer(ComListView *this)

{
  if (*(int *)(this + 0x24) == 0) {
    return;
  }
  QTimer::start();
  return;
}
