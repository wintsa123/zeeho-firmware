// 功能：SetupBongiovi：设置 StereoState。
// 名称：setStereoState
// 地址：0x8f85a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::setStereoState(bool) */

void __thiscall SetupBongiovi::setStereoState(SetupBongiovi *this,bool param_1)

{
  bool bVar1;

  bVar1 = SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0xcc),0);
  if (param_1) {
    QAbstractButton::setChecked(bVar1);
    QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0xd0),0));
    QWidget::show();
    return;
  }
  QAbstractButton::setChecked(bVar1);
  QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0xd0),0));
  QWidget::hide();
  return;
}
