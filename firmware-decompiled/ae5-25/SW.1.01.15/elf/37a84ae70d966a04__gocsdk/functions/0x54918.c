// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xdc00、0xb1c、0x9c4。
// 名称：FUN_00054918
// 地址：0x54918
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00054918(int param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,float *param_7,uint *param_8)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_48;
  float *local_44;
  float *local_40;

  if (*(int *)(param_1 + 0xdc00) == 0) {
    iVar1 = 0xb1c;
  }
  else {
    iVar1 = 0x9c4;
  }
  pfVar6 = (float *)(param_1 + 0xd458);
  fVar11 = 0.0;
  pfVar5 = param_2 + 0x41;
  pfVar4 = param_4 + 0x41;
  pfVar9 = (float *)(param_1 + 0xd55c);
  pfVar8 = (float *)(*(int *)((int)&__DT_PLTGOT + iVar1) + (*(int *)(param_1 + 0xd8a0) + -1) * 8);
  pfVar2 = (float *)(param_1 + 0xd354);
  pfVar3 = param_3 + 0x41;
  local_48 = 0;
  pfVar7 = pfVar9;
  iVar1 = param_1;
  fVar12 = fVar11;
  local_44 = pfVar2;
  local_40 = pfVar6;
  do {
    local_48 = local_48 + 1;
    fVar10 = (*pfVar3 * *pfVar3 + *param_3 * *param_3) * pfVar8[1] + *pfVar8 * *local_40;
    *local_40 = fVar10;
    local_40 = local_40 + 1;
    fVar11 = fVar11 + fVar10;
    fVar10 = (*pfVar5 * *pfVar5 + *param_2 * *param_2) * pfVar8[1] + *pfVar8 * *pfVar7;
    *pfVar7 = fVar10;
    pfVar7 = pfVar7 + 1;
    fVar12 = fVar12 + fVar10;
    fVar10 = *pfVar4 * *pfVar4 + *param_4 * *param_4;
    if (fVar10 <= 15.0) {
      fVar10 = 15.0;
    }
    *local_44 = pfVar8[1] * fVar10 + *pfVar8 * *local_44;
    local_44 = local_44 + 1;
    *(float *)(iVar1 + 0x8e44) =
         (*pfVar3 * *pfVar5 + *param_3 * *param_2) * pfVar8[1] +
         *pfVar8 * *(float *)(iVar1 + 0x8e44);
    fVar14 = *param_2;
    param_2 = param_2 + 1;
    fVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    *(float *)(iVar1 + 0x8e48) =
         (*param_3 * fVar10 - *pfVar3 * fVar14) * pfVar8[1] + *pfVar8 * *(float *)(iVar1 + 0x8e48);
    *(float *)(iVar1 + 0x904c) =
         (*pfVar3 * *pfVar4 + *param_3 * *param_4) * pfVar8[1] +
         *pfVar8 * *(float *)(iVar1 + 0x904c);
    fVar13 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar15 = *param_4;
    param_4 = param_4 + 1;
    fVar10 = *param_3;
    param_3 = param_3 + 1;
    fVar14 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    *(float *)(iVar1 + 0x9050) =
         (fVar10 * fVar14 - fVar13 * fVar15) * pfVar8[1] + *pfVar8 * *(float *)(iVar1 + 0x9050);
    iVar1 = iVar1 + 8;
  } while (local_48 != 0x41);
  fVar10 = 1.05;
  if (*(short *)(param_1 + 0xd88c) == 0) {
    fVar10 = 1.0;
  }
  *(ushort *)(param_1 + 0xd88c) = (ushort)(fVar11 < fVar10 * fVar12);
  *param_8 = (uint)(fVar11 * 19.95 < fVar12);
  iVar1 = 0x41;
  do {
    fVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    iVar1 = iVar1 + -1;
    *param_6 = (*(float *)(param_1 + 0x8e48) * *(float *)(param_1 + 0x8e48) +
               *(float *)(param_1 + 0x8e44) * *(float *)(param_1 + 0x8e44)) /
               (fVar12 * *pfVar6 + 1e-10);
    param_6 = param_6 + 1;
    fVar12 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar11 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    *param_7 = (*(float *)(param_1 + 0x9050) * *(float *)(param_1 + 0x9050) +
               *(float *)(param_1 + 0x904c) * *(float *)(param_1 + 0x904c)) /
               (fVar12 * fVar11 + 1e-10);
    param_7 = param_7 + 1;
    param_1 = param_1 + 8;
  } while (iVar1 != 0);
  return;
}
