// 功能：功能未能确认；可见对 toCmyk、cyan 的调用。
// 名称：cyan
// 地址：0x41b61554
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::cyan() const */

int QColor::cyan(void)

{
  int *in_r0;
  int iVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 6) >> 8;
  }
  else {
    toCmyk();
    iVar1 = cyan();
  }
  return iVar1;
}
