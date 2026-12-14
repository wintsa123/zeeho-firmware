// 功能：实现 tabText：处理相关业务逻辑；调用 QTabWidget::tabText、QTabBar::tabText，返回处理结果。
// 名称：tabText
// 地址：0x418fada0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::tabText(int) const */

int QTabWidget::tabText(int param_1)

{
  QTabBar::tabText(param_1);
  return param_1;
}
