// 功能：将调用转交给 qt_defaultDpiY，不传入参数。
// 名称：qt_defaultDpi
// 地址：0x41b094f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_defaultDpi() */

void qt_defaultDpi(void)

{
  qt_defaultDpiY();
  return;
}
