// 功能：功能未能确认；可见调用方 QTableView::visualRegionForSelection。
// 名称：FUN_4193c410
// 地址：0x4193c410
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4193c410(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_4193c3d0();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
