// 功能：功能未能确认；可见对 QWidget::hide、QWidget::show 的调用。
// 名称：subBtnClicked
// 地址：0x771ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::subBtnClicked() */

void __thiscall SetupEqView::subBtnClicked(SetupEqView *this)

{
  QWidget::hide();
  QWidget::hide();
  QWidget::show();
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x20),0));
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x28),0));
  return;
}
