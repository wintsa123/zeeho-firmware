// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b985b0，操作全局量 LAB_41b973b6、LAB_41b973f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9735c
// 地址：0x41b9735c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9735c(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  while( true ) {
    iVar3 = (int)param_2 - (int)param_1;
    if (iVar3 < 0x41) goto LAB_41b973b6;
    if (param_3 == 0) break;
    fVar7 = param_1[1];
    fVar6 = *param_1;
    param_3 = param_3 + -1;
    fVar9 = param_2[-1];
    fVar8 = param_1[iVar3 >> 3];
    if (fVar8 <= fVar7) {
      if (fVar9 <= fVar7) {
        if (fVar8 < fVar9) goto LAB_41b973f6;
        goto LAB_41b973e4;
      }
LAB_41b9740a:
      *param_1 = fVar7;
      param_1[1] = fVar6;
    }
    else if (fVar9 <= fVar8) {
      if (fVar9 <= fVar7) goto LAB_41b9740a;
LAB_41b973f6:
      *param_1 = fVar9;
      param_2[-1] = fVar6;
    }
    else {
LAB_41b973e4:
      *param_1 = fVar8;
      param_1[iVar3 >> 3] = fVar6;
    }
    pfVar2 = param_2;
    pfVar5 = param_1;
    while( true ) {
      do {
        pfVar5 = pfVar5 + 1;
        fVar6 = *pfVar5;
      } while (fVar6 < *param_1);
      do {
        pfVar1 = pfVar2 + -1;
        pfVar2 = pfVar2 + -1;
      } while (*param_1 < *pfVar1);
      if (pfVar2 <= pfVar5) break;
      *pfVar5 = *pfVar1;
      *pfVar2 = fVar6;
    }
    FUN_41b9735c(pfVar5,param_2,param_3,pfVar2,param_4);
    param_2 = pfVar5;
  }
  iVar4 = (iVar3 >> 2) + -2 >> 1;
  pfVar5 = param_1 + iVar4 + 1;
  while( true ) {
    pfVar5 = pfVar5 + -1;
    FUN_41b985b0(*pfVar5,param_1,iVar4,iVar3 >> 2,0);
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  do {
    param_2 = param_2 + -1;
    fVar6 = *param_2;
    *param_2 = *param_1;
    FUN_41b985b0(fVar6,param_1,0,(int)param_2 - (int)param_1 >> 2,0);
  } while (4 < (int)param_2 - (int)param_1);
LAB_41b973b6:
  return;
}
