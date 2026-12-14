// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e70b8、FUN_4191344c、FUN_41913434，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41911e04
// 地址：0x41911e04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41911e04(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  puVar1 = (undefined4 *)FUN_418e70b8(param_3,0);
  puVar2 = (undefined4 *)FUN_418e70b8(param_3,1);
  piVar3 = (int *)FUN_4191344c(param_2,*puVar1);
  iVar4 = FUN_41913434(piVar3 + 5,*puVar2);
  iVar5 = *piVar3;
  iVar6 = piVar3[1];
  iVar7 = piVar3[2];
  iVar8 = piVar3[3];
  iVar9 = *(int *)(param_2 + 0x14);
  *param_1 = iVar5;
  param_1[1] = iVar6;
  param_1[2] = iVar7;
  param_1[3] = iVar8;
  iVar7 = *(int *)(iVar4 + 8);
  if (iVar9 == 1) {
    iVar5 = *(int *)(iVar4 + 4) + iVar5;
    *param_1 = iVar5;
    param_1[2] = iVar5 + iVar7 + -1;
  }
  else {
    iVar6 = *(int *)(iVar4 + 4) + iVar6;
    param_1[1] = iVar6;
    param_1[3] = iVar6 + iVar7 + -1;
  }
  return param_1;
}
