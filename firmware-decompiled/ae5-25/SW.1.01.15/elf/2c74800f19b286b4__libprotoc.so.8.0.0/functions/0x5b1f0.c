// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005b064，操作全局量 LAB_0005b2ba、LAB_0005b20c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b1f0
// 地址：0x5b1f0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0005b1f0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;

  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x41) {
    return;
  }
  piVar6 = param_2;
  uVar7 = param_4;
  if (param_3 == 0) {
LAB_0005b2ba:
    iVar2 = iVar2 >> 2;
    iVar3 = iVar2 + -2 >> 1;
    FUN_0005b064(param_1,iVar3,iVar2,param_1[iVar3]);
    piVar6 = param_1 + extraout_r1;
    iVar3 = extraout_r1;
    do {
      piVar6 = piVar6 + -1;
      FUN_0005b064(param_1,iVar3 + -1,iVar2,*piVar6);
      iVar3 = extraout_r1_00;
    } while (extraout_r1_00 != 0);
    do {
      param_2 = param_2 + -1;
      iVar2 = *param_2;
      *param_2 = *param_1;
      FUN_0005b064(param_1,0,(int)param_2 - (int)param_1 >> 2,iVar2);
    } while (4 < (int)param_2 - (int)param_1);
    return;
  }
LAB_0005b20c:
  param_3 = param_3 + -1;
  iVar3 = *(int *)(param_1[1] + 0x14);
  iVar5 = *(int *)(piVar6[-1] + 0x14);
  iVar4 = *(int *)(param_1[iVar2 >> 3] + 0x14);
  if (iVar3 < iVar4) {
    if (iVar4 < iVar5) goto LAB_0005b2a4;
    if (iVar3 < iVar5) goto LAB_0005b276;
  }
  else if (iVar5 <= iVar3) {
    if (iVar4 < iVar5) {
LAB_0005b276:
      iVar2 = *param_1;
      *param_1 = piVar6[-1];
      piVar6[-1] = iVar2;
      iVar4 = param_1[1];
      iVar3 = *(int *)(*param_1 + 0x14);
      goto LAB_0005b23a;
    }
LAB_0005b2a4:
    iVar3 = *param_1;
    *param_1 = param_1[iVar2 >> 3];
    param_1[iVar2 >> 3] = iVar3;
    iVar2 = piVar6[-1];
    iVar4 = param_1[1];
    iVar3 = *(int *)(*param_1 + 0x14);
    goto LAB_0005b23a;
  }
  iVar4 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = iVar4;
  iVar2 = piVar6[-1];
LAB_0005b23a:
  piVar1 = piVar6;
  param_2 = param_1 + 1;
  do {
    if (iVar3 <= *(int *)(iVar4 + 0x14)) {
      piVar1 = piVar1 + -1;
      iVar5 = *(int *)(iVar2 + 0x14);
      while (iVar3 < iVar5) {
        piVar1 = piVar1 + -1;
        iVar2 = *piVar1;
        iVar5 = *(int *)(iVar2 + 0x14);
      }
      if (piVar1 <= param_2) break;
      *param_2 = iVar2;
      *piVar1 = iVar4;
      iVar2 = piVar1[-1];
      iVar3 = *(int *)(*param_1 + 0x14);
    }
    param_2 = param_2 + 1;
    iVar4 = *param_2;
  } while( true );
  FUN_0005b1f0(param_2,piVar6,param_3,param_4,uVar7);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x41) {
    return;
  }
  if (param_3 == 0) goto LAB_0005b2ba;
  piVar6 = param_2;
  goto LAB_0005b20c;
}
