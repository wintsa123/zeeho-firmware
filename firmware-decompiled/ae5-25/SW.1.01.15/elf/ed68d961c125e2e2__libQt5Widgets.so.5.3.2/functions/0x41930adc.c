// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a94c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41930adc
// 地址：0x41930adc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41930adc(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int iStack_24;

  local_30 = param_1;
  iStack_2c = param_2;
  local_28 = param_3;
  iStack_24 = param_4;
  iVar1 = FUN_4188a94c(param_3);
  if (iVar1 == 0) {
    iVar1 = param_3[1];
    iVar3 = param_3[2];
    iVar4 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = iVar1;
    param_1[2] = iVar3;
    param_1[3] = iVar4;
  }
  else {
    piVar7 = *(int **)(param_2 + 4);
    if (param_4 == 0) {
      piVar6 = (int *)*param_3;
      iVar3 = param_3[1];
      piVar5 = (int *)param_3[2];
      iVar1 = param_3[3];
    }
    else {
      (**(code **)(**(int **)(param_2 + 0x29c) + 0x30))
                (&local_30,*(int **)(param_2 + 0x29c),param_3);
      iVar1 = iStack_24;
      piVar5 = local_28;
      iVar3 = iStack_2c;
      piVar6 = local_30;
    }
    iVar4 = (**(code **)(*piVar7 + 0x148))(piVar7);
    iVar2 = (**(code **)(*piVar7 + 0x14c))(piVar7);
    param_1[2] = (int)piVar5 - iVar4;
    *param_1 = (int)piVar6 - iVar4;
    param_1[3] = iVar1 - iVar2;
    param_1[1] = iVar3 - iVar2;
  }
  return param_1;
}
