// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e1d0、FUN_0001af2c、LZCOUNT、FUN_000198c0、FUN_0001e31c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e3b4
// 地址：0x1e3b4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e3b4(undefined2 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  short *psVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  short sVar17;
  int *piVar18;
  int aiStack_60 [2];
  int aiStack_58 [5];
  short *local_44;
  int local_40;
  undefined2 *local_3c;
  short *local_38;
  int *local_34;
  int local_30;
  int local_2c;

  uVar8 = param_2 * 2 + 7U & 0xfffffff8;
  iVar15 = param_3;
  if (param_2 <= param_3 * 2) {
    iVar15 = 1;
  }
  local_40 = (int)aiStack_58 + -uVar8;
  if (param_3 * 2 < param_2) {
    iVar15 = 0;
  }
  iVar11 = -(param_2 * 4 + 7U & 0xfffffff8);
  if (param_4 == 0) {
    iVar15 = 1;
  }
  local_34 = (int *)((int)aiStack_58 + iVar11 + -uVar8);
  aiStack_58[1] = (int)aiStack_58 + iVar11 + uVar8 * -2;
  aiStack_58[2] = param_3;
  local_3c = param_1;
  if (iVar15 == 0) {
    *(int *)((int)aiStack_60 + iVar11 + uVar8 * -2 + 4) = param_4;
    *(int *)((int)aiStack_60 + iVar11 + uVar8 * -2) = param_3;
    FUN_0001e1d0(param_1,param_2,1,param_5);
  }
  iVar15 = 0;
  psVar9 = local_3c + -1;
  piVar18 = local_34 + -1;
  psVar13 = (short *)(local_40 + -2);
  psVar7 = psVar9;
  psVar5 = psVar13;
  piVar16 = piVar18;
  do {
    psVar7 = psVar7 + 1;
    sVar17 = *psVar7;
    piVar16 = piVar16 + 1;
    *piVar16 = 0;
    if (sVar17 < 1) {
      *(undefined2 *)(aiStack_58[1] + iVar15 * 2) = 0xffff;
    }
    else {
      *(undefined2 *)(aiStack_58[1] + iVar15 * 2) = 1;
    }
    iVar15 = iVar15 + 1;
    if (sVar17 < 1) {
      *psVar7 = -sVar17;
    }
    psVar5 = psVar5 + 1;
    *psVar5 = 0;
  } while (iVar15 < param_2);
  local_44 = psVar13;
  local_38 = psVar9;
  if (param_2 >> 1 < aiStack_58[2]) {
    iVar15 = 0;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      psVar9 = psVar9 + 1;
      iVar15 = iVar15 + *psVar9;
    } while (iVar11 < param_2);
    if (iVar15 <= aiStack_58[2]) {
      iVar15 = 1;
      *local_3c = 0x4000;
      puVar10 = local_3c;
      do {
        iVar15 = iVar15 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = 0;
      } while (iVar15 < param_2);
      iVar15 = 0x4000;
    }
    iVar4 = FUN_0001af2c(iVar15);
    sVar17 = 0;
    iVar11 = 0;
    iVar6 = 0;
    iVar15 = aiStack_58[2];
    psVar7 = local_38;
    psVar5 = local_44;
    do {
      iVar6 = iVar6 + 1;
      psVar7 = psVar7 + 1;
      sVar3 = *psVar7;
      iVar14 = (int)sVar3 *
               (int)(short)((ulonglong)
                            ((longlong)iVar4 * (longlong)(short)((short)aiStack_58[2] + -1)) >> 0x10
                           ) >> 0xf;
      piVar18 = piVar18 + 1;
      *piVar18 = iVar14;
      iVar15 = iVar15 - iVar14;
      sVar1 = (short)iVar14;
      sVar17 = sVar1 * sVar1 + sVar17;
      iVar11 = (int)sVar3 * (int)sVar1 + iVar11;
      psVar5 = psVar5 + 1;
      *psVar5 = (short)(iVar14 << 1);
    } while (iVar6 < param_2);
  }
  else {
    sVar17 = 0;
    iVar11 = 0;
    iVar15 = aiStack_58[2];
  }
  if (param_2 + 3 < iVar15) {
    *local_34 = *local_34 + iVar15;
  }
  else if (0 < iVar15) {
    iVar4 = iVar15 + 1 + (aiStack_58[2] - iVar15);
    aiStack_58[3] = 0xffff8001;
    local_30 = (aiStack_58[2] - iVar15) + 1;
    do {
      sVar3 = 0;
      iVar14 = -0x7fff;
      iVar6 = 0;
      iVar15 = 0;
      psVar7 = local_38;
      psVar5 = local_44;
      do {
        psVar7 = psVar7 + 1;
        psVar5 = psVar5 + 1;
        sVar2 = *psVar5 + sVar17 + 1;
        sVar1 = (short)(*psVar7 + iVar11 >> (0x20U - LZCOUNT(local_30) & 0xff));
        iVar12 = (int)sVar1 * (int)sVar1 * 2;
        if ((int)sVar2 * (int)(short)iVar14 < (int)sVar3 * (int)(short)((uint)iVar12 >> 0x10)) {
          sVar3 = sVar2;
          iVar6 = iVar15;
          iVar14 = iVar12 >> 0x10;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < param_2);
      iVar15 = local_30 + 1;
      sVar3 = *(short *)(local_40 + iVar6 * 2);
      local_34[iVar6] = local_34[iVar6] + 1;
      sVar17 = sVar17 + 1 + sVar3;
      iVar11 = iVar11 + (short)local_3c[iVar6];
      *(short *)(local_40 + iVar6 * 2) = sVar3 + 2;
      aiStack_58[4] = iVar4;
      local_30 = iVar15;
      local_2c = param_2;
    } while (iVar4 != iVar15);
  }
  piVar16 = local_34;
  iVar15 = 0;
  psVar7 = (short *)(aiStack_58[1] + -2);
  psVar5 = local_38;
  do {
    psVar7 = psVar7 + 1;
    sVar17 = *psVar7;
    psVar5 = psVar5 + 1;
    *psVar5 = sVar17 * *psVar5;
    if (sVar17 < 0) {
      local_34[iVar15] = -local_34[iVar15];
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < param_2);
  FUN_000198c0(local_34,param_2,aiStack_58[2],param_6);
  FUN_0001e31c(piVar16,param_2,param_5);
  return;
}
