// 功能：功能未能确认；检查条件 param_5 != 9。
// 名称：FUN_41decc0c
// 地址：0x41decc0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41decc0c(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int extraout_r2;

  while( true ) {
    iVar1 = FUN_41decbd0(*(undefined4 *)(param_2 + 4),param_2 + 8);
    if (iVar1 != 0) {
      return 0;
    }
    if ((*(byte *)(*param_1 + extraout_r2 * 8 + 4) == param_5) &&
       (*(int *)(*param_1 + extraout_r2 * 8) == param_4)) {
      if (param_5 != 9) {
        return 0;
      }
      iVar1 = FUN_41debe50(param_2,extraout_r2);
      if (iVar1 == 0) {
        return 0xc;
      }
      return 0;
    }
    iVar1 = FUN_41debe50(param_2,extraout_r2);
    if (iVar1 == 0) {
      return 0xc;
    }
    iVar1 = param_1[5] + param_3 * 0xc;
    if (*(int *)(iVar1 + 4) == 0) break;
    if (*(int *)(iVar1 + 4) == 2) {
      iVar1 = FUN_41decc0c(param_1,param_2,*(undefined4 *)(*(int *)(iVar1 + 8) + 4),param_4,param_5)
      ;
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = param_1[5] + param_3 * 0xc;
    }
    param_3 = **(int **)(iVar1 + 8);
  }
  return 0;
}
