// 功能：功能未能确认；可见对 toRgb、red 的调用。
// 名称：red
// 地址：0x41b60a12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::red() const */

int QColor::red(void)

{
  uint *in_r0;
  int iVar1;

  if (*in_r0 < 2) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 6) >> 8;
  }
  else {
    toRgb();
    iVar1 = red();
  }
  return iVar1;
}
