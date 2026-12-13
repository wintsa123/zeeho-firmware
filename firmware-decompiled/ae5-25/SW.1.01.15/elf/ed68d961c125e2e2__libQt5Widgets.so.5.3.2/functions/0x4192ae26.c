// 功能：功能未能确认；可见调用方 QHeaderView::sectionResizeMode。
// 名称：FUN_4192ae26
// 地址：0x4192ae26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4192ae26(int param_1,int param_2)

{
  int iVar1;

  if ((param_2 < 0) || (iVar1 = *(int *)(param_1 + 0x338), *(int *)(iVar1 + 4) <= param_2)) {
    return *(uint *)(param_1 + 0x328);
  }
  return (*(ushort *)(iVar1 + param_2 * 8 + *(int *)(iVar1 + 0xc) + 2) & 0x3ff) >> 5;
}
