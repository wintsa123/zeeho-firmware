// 功能：功能未能确认。
// 名称：FUN_00098544
// 地址：0x98544
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098544(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  uVar1 = *(undefined4 *)(iVar3 + 0xa0);
  uVar2 = *(undefined4 *)(iVar3 + 0xa4);
  *param_2 = *(undefined4 *)(iVar3 + 0x9c);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return;
}
