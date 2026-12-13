// 功能：功能未能确认；可见对 QWidget::hide 的调用。
// 名称：appWidgetHide
// 地址：0xf7bec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appWidgetHide() */

void __thiscall BaseWidget::appWidgetHide(BaseWidget *this)

{
  QWidget::hide();
  QWidget::hide();
  this[0x1b8] = (BaseWidget)0x1;
  return;
}
