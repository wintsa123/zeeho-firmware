// 功能：功能未能确认；可见对 VectorSignedToFloat、toHsl 的调用。
// 名称：hslHueF
// 地址：0x41b6137c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hslHueF() const */

void QColor::hslHueF(void)

{
  uint *in_r0;
  uint in_fpscr;

  if ((*in_r0 & 0xfffffffb) == 0) {
    if (*(ushort *)((int)in_r0 + 6) != 0xffff) {
      VectorSignedToFloat((uint)*(ushort *)((int)in_r0 + 6),(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  else {
    toHsl();
    hslHueF();
  }
  return;
}
