// 功能：ComLoading：隐藏 Slot。
// 名称：hideSlot
// 地址：0x41e9f28a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::hideSlot() */

void ComLoading::hideSlot(void)

{
  QTimer::stop();
  QTimer::stop();
  QWidget::hide();
  return;
}
