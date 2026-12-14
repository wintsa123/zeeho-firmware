// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191342a、FUN_41913434、FUN_41911276、FUN_419112ae，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41911458
// 地址：0x41911458
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41911458(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *local_30;
  int *piStack_2c;
  undefined4 uStack_28;

  piVar5 = (int *)0x0;
  iVar7 = 0;
  local_30 = param_1;
  piStack_2c = param_2;
  uStack_28 = param_3;
  for (iVar6 = 0; iVar1 = FUN_4191342a(param_2 + 5), iVar6 < iVar1; iVar6 = iVar6 + 1) {
    iVar1 = FUN_41913434(param_2 + 5,iVar6);
    iVar2 = FUN_41911276();
    if (iVar2 == 0) {
      FUN_419112ae(&local_30,iVar1);
      piVar4 = *(int **)(iVar1 + 0xc);
      if ((int)*(int **)(iVar1 + 0xc) < 1) {
        if (param_2[4] == 1) {
          piVar4 = local_30;
        }
        else {
          piVar4 = piStack_2c;
        }
      }
      piVar3 = local_30;
      if (param_2[4] != 2) {
        piVar3 = piStack_2c;
      }
      iVar7 = iVar7 + (int)piVar4;
      if ((int)piVar5 < (int)piVar3) {
        piVar5 = piVar3;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = -1;
  piVar4 = (int *)param_2[4];
  if (piVar4 == (int *)0x1) {
    piVar3 = param_1;
  }
  else {
    piVar3 = param_1 + 1;
  }
  bVar8 = piVar4 != (int *)0x2;
  if (bVar8) {
    piVar4 = param_1 + 1;
  }
  *piVar3 = iVar7;
  if (!bVar8) {
    piVar4 = param_1;
  }
  *piVar4 = (int)piVar5;
  return param_1;
}
