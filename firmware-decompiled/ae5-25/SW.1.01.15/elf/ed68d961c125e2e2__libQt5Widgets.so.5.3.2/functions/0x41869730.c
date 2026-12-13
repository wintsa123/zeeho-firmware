// 功能：通过过程链接表转发对 QMenu::clear 的调用。
// 名称：clear
// 地址：0x41869730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QMenu::clear(void)

{
  clear();
  return;
}
