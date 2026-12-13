// 功能：功能未能确认；可见对 defaultStandardButtonText 的调用。
// 名称：standardButtonText
// 地址：0x41adbf2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::standardButtonText(int) const */

int QPlatformTheme::standardButtonText(int param_1)

{
  int in_r2;

  defaultStandardButtonText((QPlatformTheme *)param_1,in_r2);
  return param_1;
}
