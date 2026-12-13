// 功能：功能未能确认；可见调用方 QGraphicsGridLayout::alignment。
// 名称：FUN_41980e90
// 地址：0x41980e90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41980e90(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_1;
  iVar1 = 0;
  piVar3 = (int *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) {
      return 0;
    }
    if (param_2 == *(int *)(*piVar3 + 0x20)) break;
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  return *piVar3;
}
