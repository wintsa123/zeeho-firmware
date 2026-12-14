// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4、FUN_418d89f2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d8e88
// 地址：0x418d8e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d8e88(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_30;
  int local_2c;

  if (param_2[8] == 0) {
    iVar1 = 0;
    iVar2 = 0;
    iVar5 = 0;
    iVar8 = 0;
  }
  else {
    iVar1 = FUN_418d73f4(param_2 + 0xe);
    if (iVar1 == 0) {
      iVar5 = param_2[0x42];
    }
    else {
      iVar5 = 0;
    }
    iVar1 = FUN_418d73f4(param_2 + 0x1b);
    if (iVar1 == 0) {
      iVar8 = param_2[0x42];
    }
    else {
      iVar8 = 0;
    }
    iVar1 = FUN_418d73f4(param_2 + 0x28);
    if (iVar1 == 0) {
      iVar1 = param_2[0x42];
    }
    else {
      iVar1 = 0;
    }
    iVar2 = FUN_418d73f4(param_2 + 0x35);
    if (iVar2 == 0) {
      iVar2 = param_2[0x42];
    }
    else {
      iVar2 = 0;
    }
  }
  FUN_418d89f2(&local_30,param_2 + 0xe);
  iVar6 = local_2c;
  iVar5 = iVar5 + local_30;
  FUN_418d89f2(&local_30,param_2 + 0x1b);
  iVar10 = local_2c;
  iVar8 = iVar8 + local_30;
  FUN_418d89f2(&local_30,param_2 + 0x28);
  iVar9 = local_30;
  iVar1 = iVar1 + local_2c;
  FUN_418d89f2(&local_30,param_2 + 0x35);
  iVar4 = local_30;
  iVar2 = iVar2 + local_2c;
  if ((int *)param_2[8] == (int *)0x0) {
    local_30 = 0;
    local_2c = 0;
  }
  else {
    (**(code **)(*(int *)param_2[8] + 0xc))(&local_30);
  }
  iVar3 = local_30 + iVar5 + iVar8;
  iVar7 = local_2c + iVar1 + iVar2;
  if (*param_2 == 1) {
    iVar9 = iVar9 + iVar5;
  }
  else {
    iVar6 = iVar6 + iVar1;
  }
  if (param_2[1] == 2) {
    iVar9 = iVar9 + iVar8;
  }
  else {
    iVar10 = iVar10 + iVar1;
  }
  if (param_2[2] == 1) {
    iVar4 = iVar4 + iVar5;
  }
  else {
    iVar6 = iVar6 + iVar2;
  }
  if (param_2[3] == 2) {
    iVar4 = iVar4 + iVar8;
  }
  else {
    iVar10 = iVar10 + iVar2;
  }
  if (iVar9 < iVar3) {
    iVar9 = iVar3;
  }
  if (iVar9 < iVar4) {
    *param_1 = iVar4;
  }
  else {
    *param_1 = iVar9;
  }
  if (iVar6 < iVar7) {
    iVar6 = iVar7;
  }
  if (iVar6 < iVar10) {
    param_1[1] = iVar10;
  }
  else {
    param_1[1] = iVar6;
  }
  return param_1;
}
