// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419625c4、FUN_41962684、FUN_41962666、FUN_419625d2，操作全局量 DAT_3f800000，根据条件分支处理，包含循环遍历。
// 名称：FUN_41961bf2
// 地址：0x41961bf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41961bf2(int *param_1,float param_2,undefined4 param_3,int *param_4)

{
  int **ppiVar1;
  int iVar2;
  float *pfVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *local_34 [3];

  local_34[0] = param_1;
  iVar2 = FUN_419625c4(param_4);
  if (iVar2 == 0) {
    local_34[1] = (int *)0x0;
    ppiVar1 = local_34 + 2;
    ppiVar4 = local_34 + 1;
    if (0.0 <= (float)local_34[0]) {
      ppiVar4 = local_34;
    }
    local_34[2] = (int *)&DAT_3f800000;
    if (1.0 <= (float)*ppiVar4) {
      ppiVar4 = ppiVar1;
    }
    piVar6 = *ppiVar4;
    local_34[0] = piVar6;
    if ((float)piVar6 == 1.0) {
      FUN_41962684();
      param_2 = *(float *)(local_34[2][-1] + 4);
    }
    else {
      FUN_41962666(ppiVar1,param_4);
      if (*(float *)*local_34[2] == 0.0) {
        FUN_41962666(ppiVar1,param_4);
        param_2 = *(float *)(*local_34[2] + 4);
      }
      FUN_41962684(ppiVar1,param_4);
      fVar8 = *(float *)(local_34[2][-1] + 4);
      iVar2 = *(int *)(*param_4 + 0xc) - *(int *)(*param_4 + 8);
      fVar9 = 0.0;
      local_34[2] = local_34[2] + -1;
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        pfVar3 = (float *)FUN_419625d2(param_4,iVar5);
        if ((float)piVar6 < *pfVar3) break;
        param_2 = pfVar3[1];
        fVar9 = *pfVar3;
      }
      fVar7 = 1.0;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        pfVar3 = (float *)FUN_419625d2(param_4,iVar2);
        if (*pfVar3 <= (float)piVar6) break;
        fVar8 = pfVar3[1];
        fVar7 = *pfVar3;
      }
      param_2 = param_2 + (((float)piVar6 - fVar9) / (fVar7 - fVar9)) * (fVar8 - param_2);
    }
  }
  return param_2;
}
