// 功能：功能未能确认；可见对 hsvHueF 的调用。
// 名称：hueF
// 地址：0x41b60f70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hueF() const */

void QColor::hueF(void)

{
  QColor *in_r0;

  hsvHueF(in_r0);
  return;
}
