// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：fullRectPoints
// 地址：0x41b76c84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::fullRectPoints() const */

void QPageLayout::fullRectPoints(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = isValid();
  if (iVar1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  else {
    FUN_41b76a3c();
  }
  return;
}
