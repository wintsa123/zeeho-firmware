// 功能：功能未能确认；可见对 toRgb、green 的调用。
// 名称：green
// 地址：0x41b60a34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::green() const */

int QColor::green(void)

{
  uint *in_r0;
  int iVar1;

  if (*in_r0 < 2) {
    iVar1 = (int)(uint)(ushort)in_r0[2] >> 8;
  }
  else {
    toRgb();
    iVar1 = green();
  }
  return iVar1;
}
