// 功能：功能未能确认；可见对 QWidget::hide、SpIconButton::setIsDown 的调用。
// 名称：eqBtnClicked
// 地址：0x77ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::eqBtnClicked() */

void __thiscall SetupEqView::eqBtnClicked(SetupEqView *this)

{
  QWidget::hide();
  QWidget::hide();
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x18),0));
  QWidget::show();
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x28),0));
  updateEqDefault(this);
  return;
}
