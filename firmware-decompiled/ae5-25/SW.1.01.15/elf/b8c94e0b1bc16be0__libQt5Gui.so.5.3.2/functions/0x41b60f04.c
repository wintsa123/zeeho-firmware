// 功能：功能未能确认；可见对 hsvSaturation 的调用。
// 名称：saturation
// 地址：0x41b60f04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::saturation() const */

void QColor::saturation(void)

{
  QColor *in_r0;

  hsvSaturation(in_r0);
  return;
}
