// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：fullRectPixels
// 地址：0x41b76cac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::fullRectPixels(int) const */

int QPageLayout::fullRectPixels(int param_1)

{
  int iVar1;
  undefined4 *in_r1;

  iVar1 = isValid();
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_41b76a86(param_1,*in_r1);
  }
  return param_1;
}
