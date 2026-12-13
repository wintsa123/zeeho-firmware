// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0007e562
// 地址：0x7e562
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007e562(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_10;
  int local_c;

  if (((param_1 == (undefined4 *)0x0) || (iVar1 = FUN_00040112(*param_1), iVar1 <= param_2)) ||
     (param_2 < 0)) {
    iVar1 = 0;
  }
  else {
    uVar4 = *param_1;
    iVar1 = FUN_0003fe3e(uVar4,param_2);
    iVar2 = FUN_00040112(uVar4);
    param_1[1] = 1;
    if (param_2 != iVar2) {
      if (param_2 == 0) {
        local_10 = *(int *)(iVar1 + 8) + -1;
      }
      else {
        iVar3 = FUN_00040136(uVar4,param_2 + -1);
        local_10 = *(int *)(iVar3 + 8);
      }
      iVar3 = FUN_00040136(uVar4,param_2);
      if (local_10 + 1 < *(int *)(iVar3 + 8)) {
        for (local_c = param_2; local_c < iVar2; local_c = local_c + 1) {
          iVar3 = FUN_00040136(uVar4,local_c);
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
        }
      }
    }
  }
  return iVar1;
}
