// 功能：功能未能确认；可见对 toHsl、lightness 的调用。
// 名称：lightness
// 地址：0x41b61358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::lightness() const */

int QColor::lightness(void)

{
  uint *in_r0;
  int iVar1;

  if ((*in_r0 & 0xfffffffb) == 0) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 10) >> 8;
  }
  else {
    toHsl();
    iVar1 = lightness();
  }
  return iVar1;
}
