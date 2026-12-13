// 功能：功能未能确认；可见对 toHsv、value 的调用。
// 名称：value
// 地址：0x41b60f08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::value() const */

int QColor::value(void)

{
  uint *in_r0;
  int iVar1;

  if ((*in_r0 & 0xfffffffd) == 0) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 10) >> 8;
  }
  else {
    toHsv();
    iVar1 = value();
  }
  return iVar1;
}
