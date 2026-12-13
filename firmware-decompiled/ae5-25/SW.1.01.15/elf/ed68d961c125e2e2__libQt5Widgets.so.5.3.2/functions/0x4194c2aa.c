// 功能：功能未能确认；可见调用方 QTableWidget::verticalHeaderItem。
// 名称：FUN_4194c2aa
// 地址：0x4194c2aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194c2aa(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  if (param_2 < *(uint *)(iVar2 + 4)) {
    uVar1 = *(undefined4 *)(iVar2 + param_2 * 4 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
