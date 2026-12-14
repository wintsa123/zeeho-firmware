// 功能：实现 usesScrollButtons：处理相关业务逻辑；调用 QTabWidget::usesScrollButtons、QTabBar::usesScrollButtons，返回处理结果。
// 名称：usesScrollButtons
// 地址：0x418fb020
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::usesScrollButtons() const */

void QTabWidget::usesScrollButtons(void)

{
  int in_r0;

  QTabBar::usesScrollButtons(*(QTabBar **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
