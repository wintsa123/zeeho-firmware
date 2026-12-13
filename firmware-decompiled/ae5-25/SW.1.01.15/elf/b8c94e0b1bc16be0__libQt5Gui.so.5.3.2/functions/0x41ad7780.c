// 功能：功能未能确认；可见返回表达式 iVar2 - iVar1。
// 名称：childCount
// 地址：0x41ad7780
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::childCount() const */

int QAccessibleApplication::childCount(void)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  FUN_41ad76e4(local_14);
  iVar1 = *(int *)(local_14[0] + 8);
  iVar2 = *(int *)(local_14[0] + 0xc);
  FUN_41ad784e(local_14);
  return iVar2 - iVar1;
}
