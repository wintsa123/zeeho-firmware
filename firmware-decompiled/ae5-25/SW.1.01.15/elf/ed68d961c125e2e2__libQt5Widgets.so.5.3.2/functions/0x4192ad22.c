// 功能：功能未能确认；可见调用方 QHeaderView::paintSection。
// 名称：FUN_4192ad22
// 地址：0x4192ad22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ad22(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x330) != '\0') {
    FUN_4192acf4();
  }
  iVar3 = *(int *)(param_1 + 0x338);
  iVar2 = *(int *)(iVar3 + 0xc) + param_2 * 8;
  bVar1 = false;
  if ((*(uint *)(iVar3 + iVar2) & 0xfffff) != 0) {
    bVar1 = *(int *)(iVar3 + iVar2 + 4) == 0;
  }
  return bVar1;
}
