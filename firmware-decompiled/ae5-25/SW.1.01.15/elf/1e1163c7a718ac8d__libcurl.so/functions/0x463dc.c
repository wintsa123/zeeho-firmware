// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004622c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000463dc
// 地址：0x463dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000463dc(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 1;
  }
  if ((param_2[4] == -1) && (param_2[5] == -1)) {
    piVar1 = (int *)param_2[2];
    if (piVar1 != param_2) {
      iVar4 = param_2[3];
      *(int **)(iVar4 + 8) = piVar1;
      piVar1[3] = iVar4;
      param_2[2] = (int)param_2;
      *param_3 = param_1;
      return 0;
    }
    uVar2 = 3;
  }
  else {
    piVar3 = param_2 + 4;
    piVar1 = (int *)FUN_0004622c(*piVar3,param_2[5],param_1,0,param_4);
    if (param_2 == piVar1) {
      piVar1 = (int *)param_2[2];
      if (param_2 == piVar1) {
        if (*piVar1 == 0) {
          piVar3 = (int *)piVar1[1];
        }
        else {
          piVar3 = (int *)FUN_0004622c(*piVar3,param_2[5]);
          piVar3[1] = piVar1[1];
        }
      }
      else {
        iVar4 = param_2[5];
        iVar6 = param_2[3];
        piVar1[4] = *piVar3;
        piVar1[5] = iVar4;
        iVar5 = *param_2;
        iVar4 = param_2[1];
        piVar1[3] = iVar6;
        iVar6 = param_2[3];
        *piVar1 = iVar5;
        piVar1[1] = iVar4;
        *(int **)(iVar6 + 8) = piVar1;
        piVar3 = piVar1;
      }
      uVar2 = 0;
      *param_3 = (int)piVar3;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}
