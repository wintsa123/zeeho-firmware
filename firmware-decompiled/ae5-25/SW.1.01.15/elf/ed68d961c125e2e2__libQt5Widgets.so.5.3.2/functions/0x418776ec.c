// 功能：QBoxLayout：添加 Stretch。
// 名称：addStretch
// 地址：0x418776ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::addStretch(int) */

void QBoxLayout::addStretch(int param_1)

{
  insertStretch(param_1,-1);
  return;
}
