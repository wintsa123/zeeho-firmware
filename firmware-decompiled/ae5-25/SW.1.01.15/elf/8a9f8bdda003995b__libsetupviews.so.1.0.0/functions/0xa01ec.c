// 功能：OnoffHelpWidget：禁用 OnOff。
// 名称：disableOnOff
// 地址：0xa01ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::disableOnOff(bool) */

void __thiscall OnoffHelpWidget::disableOnOff(OnoffHelpWidget *this,bool param_1)

{
  smartPhone::OnoffBtn::setBtnDisable(*(OnoffBtn **)(this + 0x18),param_1);
  return;
}
