// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：rectPoints
// 地址：0x41b77e16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::rectPoints() const */

void QPageSize::rectPoints(void)

{
  undefined4 *in_r0;
  int iVar1;
  QPageSize *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    iVar1 = -1;
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
  }
  else {
    iVar1 = *(int *)in_r1;
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = *(int *)(iVar1 + 0xc) + -1;
    iVar1 = *(int *)(iVar1 + 0x10) + -1;
  }
  in_r0[3] = iVar1;
  return;
}
