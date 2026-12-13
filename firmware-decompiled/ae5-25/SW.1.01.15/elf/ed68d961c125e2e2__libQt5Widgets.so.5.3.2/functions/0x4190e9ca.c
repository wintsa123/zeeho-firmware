// 功能：功能未能确认；可见对 QTextLayout::clearLayout、QTextLayout::beginLayout 的调用。
// 名称：redoTextLayout
// 地址：0x4190e9ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::redoTextLayout() const */

void QWidgetLineControl::redoTextLayout(void)

{
  QTextLayout::clearLayout();
  QTextLayout::beginLayout();
  QTextLayout::createLine();
  QTextLayout::endLayout();
  QTextLine::ascent();
  FUN_4187385a();
  return;
}
