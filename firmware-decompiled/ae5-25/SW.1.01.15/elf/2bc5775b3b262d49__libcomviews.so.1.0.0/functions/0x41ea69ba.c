// 功能：功能未能确认；可见启动 Qt 定时器的操作。
// 名称：timeReset
// 地址：0x41ea69ba
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::timeReset() */

void __thiscall ComListView::timeReset(ComListView *this)

{
  if (*(int *)(this + 0x20) == 0) {
    return;
  }
  QTimer::start();
  return;
}
