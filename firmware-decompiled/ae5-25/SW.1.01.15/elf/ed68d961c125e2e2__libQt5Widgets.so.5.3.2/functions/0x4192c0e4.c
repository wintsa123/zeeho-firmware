// 功能：功能未能确认；可见对 visualIndex 的调用。
// 名称：sectionPosition
// 地址：0x4192c0e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionPosition(int) const */

void QHeaderView::sectionPosition(int param_1)

{
  int iVar1;
  int in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = visualIndex((QHeaderView *)param_1,in_r1);
  if (iVar1 == -1) {
    return;
  }
  FUN_4192f770(uVar2);
  FUN_4192ada8(uVar2,iVar1,extraout_r2,in_r3);
  return;
}
