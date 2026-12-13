// 功能：QTextLayout：清除 Layout。
// 名称：clearLayout
// 地址：0x41b1ebc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::clearLayout() */

void QTextLayout::clearLayout(void)

{
  QTextEngine::clearLineData();
  return;
}
