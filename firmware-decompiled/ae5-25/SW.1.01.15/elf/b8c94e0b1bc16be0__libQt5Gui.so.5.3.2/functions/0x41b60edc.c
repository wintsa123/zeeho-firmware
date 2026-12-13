// 功能：功能未能确认；可见对 hsvHue 的调用。
// 名称：hue
// 地址：0x41b60edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hue() const */

void QColor::hue(void)

{
  QColor *in_r0;

  hsvHue(in_r0);
  return;
}
