// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41878700、qGeomCalc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187b06c
// 地址：0x4187b06c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187b06c(QVector *param_1,int param_2,int param_3,int *param_4,int param_5,int *param_6,
                 int *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r3;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  QVector *pQVar11;

  iVar6 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar4 = param_3;
  piVar5 = param_4;
  iVar7 = param_2;
  pQVar11 = param_1;
  iVar2 = param_2;
  iVar3 = param_3;
  while (iVar7 <= param_3) {
    piVar1 = (int *)FUN_41878700(param_1,iVar7,iVar4,piVar5,pQVar11,iVar2,iVar3);
    iVar9 = iVar9 + piVar1[3];
    iVar8 = iVar8 + piVar1[1];
    iVar6 = iVar6 + piVar1[2];
    iVar4 = *(int *)(*param_6 + iVar7 * 4 + *(int *)(*param_6 + 0xc));
    piVar5 = param_6;
    if (iVar4 == 0) {
      iVar4 = *piVar1;
      piVar5 = param_7;
      if (iVar4 < (int)param_7) {
        *piVar1 = (int)param_7;
      }
      else {
        *piVar1 = iVar4;
      }
    }
    bVar10 = iVar7 != param_3;
    iVar7 = iVar7 + 1;
    if (bVar10) {
      iVar4 = piVar1[5];
      iVar9 = iVar9 + iVar4;
      iVar8 = iVar8 + iVar4;
      iVar6 = iVar6 + iVar4;
    }
  }
  if (iVar6 < (int)param_4) {
    qGeomCalc(param_1,param_2,(param_3 - param_2) + 1,0,(int)param_4,-1);
    piVar5 = (int *)0x0;
    iVar4 = param_2;
    while (iVar4 <= param_3) {
      iVar2 = FUN_41878700(param_1,iVar4);
      piVar1 = param_4;
      iVar7 = extraout_r3;
      if (iVar4 != param_3) {
        iVar7 = iVar4 * 0x24 + *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
        piVar1 = *(int **)(iVar7 + 0x40);
      }
      bVar10 = iVar4 != param_3;
      iVar4 = iVar4 + 1;
      if (bVar10) {
        iVar7 = *(int *)(iVar2 + 0x14);
      }
      iVar3 = (int)piVar1 - (int)piVar5;
      if (bVar10) {
        iVar3 = iVar3 - iVar7;
      }
      if (*(int *)(iVar2 + 0xc) < iVar3) {
        *(int *)(iVar2 + 0xc) = iVar3;
      }
      piVar5 = piVar1;
      if (*(int *)(iVar2 + 8) < *(int *)(iVar2 + 0xc)) {
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 0xc);
      }
    }
  }
  else if (iVar9 < (int)param_4) {
    qGeomCalc(param_1,param_2,(param_3 - param_2) + 1,0,(int)param_4,-1);
    iVar4 = param_2;
    while (iVar4 <= param_3) {
      iVar7 = FUN_41878700(param_1,iVar4);
      iVar4 = iVar4 + 1;
      if (*(int *)(iVar7 + 0xc) < *(int *)(iVar7 + 0x20)) {
        *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0x20);
      }
    }
  }
  if (iVar8 < param_5) {
    qGeomCalc(param_1,param_2,(param_3 - param_2) + 1,0,param_5,-1);
    while (param_2 <= param_3) {
      iVar4 = FUN_41878700(param_1,param_2);
      param_2 = param_2 + 1;
      if (*(int *)(iVar4 + 4) < *(int *)(iVar4 + 0x20)) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 0x20);
      }
    }
  }
  return;
}
