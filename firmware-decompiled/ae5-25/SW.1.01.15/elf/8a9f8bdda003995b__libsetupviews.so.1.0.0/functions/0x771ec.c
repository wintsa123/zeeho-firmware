// 功能：SetupEqView::subBtnClicked：切换到子功能页，隐藏原页、显示对应控件并同步两个图标按钮的按下状态。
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
