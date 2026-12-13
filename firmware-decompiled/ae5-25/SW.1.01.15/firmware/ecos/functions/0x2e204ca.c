// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_ram_02e204ca
// 地址：0x2e204ca
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e204ca(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0;
  }
  iVar1 = FUN_ram_02d1b4fc(param_3);
  piVar2 = (int *)FUN_ram_02e46a6e(param_2,8);
  if (iVar1 == 0) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    FUN_ram_02e46ab6(param_2,piVar2);
  }
  else {
    if (piVar2 == (int *)0x0) {
      FUN_ram_02d1b5ec();
      return 0;
    }
    FUN_ram_02d10b6c(iVar1,0,param_3);
    FUN_ram_02d10b6c(piVar2,0,8);
    *piVar2 = iVar1;
    iVar3 = *param_1;
    if (*param_1 == 0) {
      *param_1 = (int)piVar2;
    }
    else {
      while (*(int *)(iVar3 + 4) != 0) {
        iVar3 = *(int *)(iVar3 + 4);
      }
      *(int **)(iVar3 + 4) = piVar2;
    }
  }
  return iVar1;
}
