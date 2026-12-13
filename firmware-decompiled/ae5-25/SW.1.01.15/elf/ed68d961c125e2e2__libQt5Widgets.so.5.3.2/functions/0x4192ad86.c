// 功能：功能未能确认；可见调用方 QHeaderView::swapSections。
// 名称：FUN_4192ad86
// 地址：0x4192ad86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4192ad86(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x338);
  if ((param_2 < *(int *)(iVar1 + 4)) && (-1 < param_2)) {
    return *(uint *)(iVar1 + param_2 * 8 + *(int *)(iVar1 + 0xc)) & 0xfffff;
  }
  return 0xffffffff;
}
