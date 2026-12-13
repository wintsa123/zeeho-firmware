// 功能：将调用转交给 QWidget::setFocus。
// 名称：exitCurViewSlot
// 地址：0x69d12
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::exitCurViewSlot() */

void __thiscall SetupView::exitCurViewSlot(SetupView *this)

{
  QWidget::setFocus(this,7);
  return;
}
