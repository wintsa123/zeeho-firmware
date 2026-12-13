// 功能：功能未能确认；可见对 toHsv、hue 的调用。
// 名称：hsvHue
// 地址：0x41b60ea0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hsvHue() const */

uint __thiscall QColor::hsvHue(QColor *this)

{
  uint uVar1;

  if ((*(uint *)this & 0xfffffffd) == 0) {
    if (*(ushort *)(this + 6) == 0xffff) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(ushort *)(this + 6) / 100;
    }
  }
  else {
    toHsv();
    uVar1 = hue();
  }
  return uVar1;
}
