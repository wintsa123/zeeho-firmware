// 功能：ComListView：停止 RefreshTimer。
// 名称：stopRefreshTimer
// 地址：0x41ea69d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::stopRefreshTimer() */

void __thiscall ComListView::stopRefreshTimer(ComListView *this)

{
  if ((*(int *)(this + 0x24) == 0) || (*(int *)(*(int *)(this + 0x24) + 8) < 0)) {
    return;
  }
  QTimer::stop();
  return;
}
