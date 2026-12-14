// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0000e658、FUN_0000a172、FUN_0000a2b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f320
// 地址：0x1f320
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0001f320(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = thunk_FUN_0000e658();
  piVar4 = param_1 + 1;
  FUN_0000a172(piVar4);
  piVar3 = (int *)*param_1;
  do {
    if (piVar3 == (int *)0x0) break;
    if (piVar3[2] == iVar1) {
      FUN_0000a2b6(piVar4);
      return piVar3[3];
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)*param_1);
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  param_2[2] = iVar1;
  if (*param_1 != 0) {
    puVar2 = *(undefined4 **)(*param_1 + 4);
    param_2[1] = (int)puVar2;
    *param_2 = *param_1;
    *puVar2 = param_2;
    *(int **)(*param_1 + 4) = param_2;
  }
  *param_1 = *param_2;
  FUN_0000a2b6(piVar4);
  return 0;
}
