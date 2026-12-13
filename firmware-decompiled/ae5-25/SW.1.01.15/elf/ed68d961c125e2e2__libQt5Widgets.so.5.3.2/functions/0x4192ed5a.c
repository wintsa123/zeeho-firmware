// 功能：功能未能确认；可见调用方 QHeaderView::logicalIndex。
// 名称：FUN_4192ed5a
// 地址：0x4192ed5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192ed5a(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2b8);
  if (*(int *)(iVar1 + 4) != 0) {
    param_2 = *(int *)(iVar1 + param_2 * 4 + *(int *)(iVar1 + 0xc));
  }
  return param_2;
}
