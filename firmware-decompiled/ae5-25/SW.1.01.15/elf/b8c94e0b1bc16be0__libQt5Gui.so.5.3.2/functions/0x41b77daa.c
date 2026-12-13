// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：sizePixels
// 地址：0x41b77daa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePixels(int) const */

int QPageSize::sizePixels(int param_1)

{
  int iVar1;
  QPageSize *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    FUN_41b77a50(param_1,*(int *)in_r1 + 0xc);
  }
  return param_1;
}
