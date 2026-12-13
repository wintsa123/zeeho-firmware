// 功能：OnoffBtn：设置 状态。
// 名称：setState
// 地址：0xa01a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::setState(bool) */

void __thiscall smartPhone::OnoffBtn::setState(OnoffBtn *this,bool param_1)

{
  if (this[0x18] == (OnoffBtn)param_1) {
    return;
  }
  this[0x18] = (OnoffBtn)param_1;
  QWidget::repaint();
  return;
}
