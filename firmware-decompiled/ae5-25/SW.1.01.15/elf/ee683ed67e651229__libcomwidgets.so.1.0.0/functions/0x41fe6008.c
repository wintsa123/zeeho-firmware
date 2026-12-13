// 功能：通过过程链接表转发对 QApplication::font 的调用。
// 名称：font
// 地址：0x41fe6008
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QApplication::font(void)

{
  font();
  return;
}
