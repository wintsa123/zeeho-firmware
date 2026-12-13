// 功能：将调用转交给 helpIconClicked。
// 名称：helpClicked
// 地址：0xa0224
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::helpClicked() */

void __thiscall OnoffHelpWidget::helpClicked(OnoffHelpWidget *this)

{
  helpIconClicked(this,*(QStandardItem **)(this + 0x1c));
  return;
}
