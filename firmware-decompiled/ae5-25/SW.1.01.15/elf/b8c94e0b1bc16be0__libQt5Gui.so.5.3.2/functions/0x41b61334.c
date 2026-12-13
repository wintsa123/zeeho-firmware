// 功能：功能未能确认；可见对 toHsl、hslSaturation 的调用。
// 名称：hslSaturation
// 地址：0x41b61334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hslSaturation() const */

int QColor::hslSaturation(void)

{
  uint *in_r0;
  int iVar1;

  if ((*in_r0 & 0xfffffffb) == 0) {
    iVar1 = (int)(uint)(ushort)in_r0[2] >> 8;
  }
  else {
    toHsl();
    iVar1 = hslSaturation();
  }
  return iVar1;
}
