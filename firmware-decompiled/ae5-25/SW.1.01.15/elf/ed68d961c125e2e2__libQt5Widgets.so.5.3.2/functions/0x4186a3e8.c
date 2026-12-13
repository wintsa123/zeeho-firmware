// 功能：通过过程链接表转发对 QApplication::closeAllWindows 的调用。
// 名称：closeAllWindows
// 地址：0x4186a3e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QApplication::closeAllWindows(void)

{
  closeAllWindows();
  return;
}
