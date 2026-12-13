// 功能：功能未能确认；可见对 hsvSaturationF 的调用。
// 名称：saturationF
// 地址：0x41b60fac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::saturationF() const */

void QColor::saturationF(void)

{
  QColor *in_r0;

  hsvSaturationF(in_r0);
  return;
}
