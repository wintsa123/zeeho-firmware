// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41913442、FUN_4191344c、FUN_419114e0、FUN_419113d2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41911758
// 地址：0x41911758
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41911758(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *local_28;
  int *piStack_24;

  piVar5 = (int *)0x0;
  iVar7 = 0;
  local_28 = param_1;
  piStack_24 = param_2;
  for (iVar6 = 0; iVar1 = FUN_41913442(param_2), iVar6 < iVar1; iVar6 = iVar6 + 1) {
    uVar2 = FUN_4191344c(param_2,iVar6);
    iVar1 = FUN_419114e0();
    if (iVar1 == 0) {
      FUN_419113d2(&local_28,uVar2);
      if (param_2[5] == 1) {
        piVar4 = local_28;
      }
      else {
        piVar4 = piStack_24;
      }
      if ((int)piVar5 < (int)piVar4) {
        piVar5 = piVar4;
      }
      piVar4 = local_28;
      if (param_2[5] != 2) {
        piVar4 = piStack_24;
      }
      iVar7 = iVar7 + (int)piVar4;
    }
  }
  *param_1 = -1;
  param_1[1] = -1;
  piVar4 = (int *)param_2[5];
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
  *piVar3 = (int)piVar5;
  if (!bVar8) {
    piVar4 = param_1;
  }
  *piVar4 = iVar7;
  return param_1;
}
