// 功能：通过过程链接表转发对 QColor::red 的调用。
// 名称：red
// 地址：0x41aca940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QColor::red(void)

{
  red();
  return;
}
