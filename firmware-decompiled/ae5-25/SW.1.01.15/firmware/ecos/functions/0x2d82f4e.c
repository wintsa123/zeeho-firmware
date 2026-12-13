// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02d82f4e
// 地址：0x2d82f4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82f4e(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    *param_3 = 0;
    return 0xfffffff0;
  }
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0xdc);
  while( true ) {
    if ((int)(uint)*(byte *)(param_1 + 0xe8) <= iVar2) {
      *param_3 = 0;
      return 0xfffffff0;
    }
    iVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    if (*(int *)(iVar3 + 4) == param_2) break;
    iVar2 = iVar2 + 1;
  }
  *param_3 = iVar3;
  return 0;
}
