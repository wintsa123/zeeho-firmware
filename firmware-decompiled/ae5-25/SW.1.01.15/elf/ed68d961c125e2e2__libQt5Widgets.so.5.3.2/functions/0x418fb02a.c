// 功能：QTabWidget：设置 UsesScrollButtons。
// 名称：setUsesScrollButtons
// 地址：0x418fb02a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setUsesScrollButtons(bool) */

void QTabWidget::setUsesScrollButtons(bool param_1)

{
  bool in_r1;

  QTabBar::setUsesScrollButtons(*(QTabBar **)(*(int *)(param_1 + 4) + 0x100),in_r1);
  return;
}
