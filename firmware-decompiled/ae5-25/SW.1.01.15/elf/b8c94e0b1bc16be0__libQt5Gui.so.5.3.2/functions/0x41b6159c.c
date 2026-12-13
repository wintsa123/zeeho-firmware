// 功能：功能未能确认；可见对 toCmyk、yellow 的调用。
// 名称：yellow
// 地址：0x41b6159c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::yellow() const */

int QColor::yellow(void)

{
  int *in_r0;
  int iVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 10) >> 8;
  }
  else {
    toCmyk();
    iVar1 = yellow();
  }
  return iVar1;
}
