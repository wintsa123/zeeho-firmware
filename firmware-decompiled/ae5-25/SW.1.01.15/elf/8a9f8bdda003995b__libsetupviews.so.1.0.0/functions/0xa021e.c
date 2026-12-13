// 功能：OnoffHelpWidget：禁用 ButtonClicked。
// 名称：disableButtonClicked
// 地址：0xa021e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::disableButtonClicked() */

void __thiscall OnoffHelpWidget::disableButtonClicked(OnoffHelpWidget *this)

{
  disableIconClicked(this,*(QStandardItem **)(this + 0x1c));
  return;
}
