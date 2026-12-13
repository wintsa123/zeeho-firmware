// 功能：功能未能确认；可见对 VectorSignedToFloat、toHsv 的调用。
// 名称：hsvHueF
// 地址：0x41b60f2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hsvHueF() const */

void __thiscall QColor::hsvHueF(QColor *this)

{
  uint in_fpscr;

  if ((*(uint *)this & 0xfffffffd) == 0) {
    if (*(ushort *)(this + 6) != 0xffff) {
      VectorSignedToFloat((uint)*(ushort *)(this + 6),(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  else {
    toHsv();
    hueF();
  }
  return;
}
