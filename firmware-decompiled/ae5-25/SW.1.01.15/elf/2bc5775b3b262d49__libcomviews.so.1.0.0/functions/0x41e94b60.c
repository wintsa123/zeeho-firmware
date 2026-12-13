// 功能：BaseBar：设置 BarOnLeft。
// 名称：setBarOnLeft
// 地址：0x41e94b60
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::setBarOnLeft(bool) */

void __thiscall BaseBar::setBarOnLeft(BaseBar *this,bool param_1)

{
  this[0x28] = (BaseBar)param_1;
  if (param_1) {
    QWidget::show();
  }
  else {
    QWidget::show();
  }
  QWidget::hide();
  return;
}
