// 功能：功能未能确认；可见对 toHsl、hslHue 的调用。
// 名称：hslHue
// 地址：0x41b612f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hslHue() const */

void QColor::hslHue(void)

{
  uint *in_r0;

  if ((*in_r0 & 0xfffffffb) != 0) {
    toHsl();
    hslHue();
  }
  return;
}
