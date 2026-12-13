// 功能：功能未能确认；可见调用方 QGridLayoutEngine::setRowSizeHint。
// 名称：FUN_41bb58ec
// 地址：0x41bb58ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb58ec(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0;
  iVar3 = *param_1;
  uVar1 = *(uint *)(iVar3 + 8) & 0x7fffffff;
  if (((int)uVar1 < (int)param_2) ||
     (((-1 < *(char *)(iVar3 + 0xb) && ((int)param_2 < *(int *)(iVar3 + 4))) &&
      ((int)param_2 < (int)uVar1 >> 1)))) {
    uVar2 = 8;
    uVar1 = param_2;
  }
  FUN_41bb57d0(param_1,param_2,uVar1,uVar2);
  return;
}
