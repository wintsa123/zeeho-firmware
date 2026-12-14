// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d46ed4、FUN_ram_02d462d4、FUN_ram_02d44cc2、FUN_ram_02d386d2，使用字符串 "assertion failed: signalType >= 0 && signalTy…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4604c
// 地址：0x2d4604c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d4604c(undefined1 *param_1,int param_2,short *param_3,int param_4,int param_5,
                    int param_6,uint param_7)

{
  int iVar1;
  undefined2 *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int extraout_a1;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  short *extraout_a2;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int extraout_a5;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int aiStack_d8 [4];
  undefined2 *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined1 *local_ac;
  int local_a4;
  undefined1 auStack_a0 [16];
  undefined2 local_90 [16];
  undefined2 local_70 [16];
  undefined1 auStack_50 [32];

  local_c0 = param_4;
  local_b0 = param_5;
  local_ac = param_1;
  if (2 < param_7) {
    FUN_ram_02d31168("assertion failed: signalType >= 0 && signalType <= 2","silk/NLSF_encode.c",
                     0x3f);
    param_2 = extraout_a1;
    param_3 = extraout_a2;
    param_6 = extraout_a5;
  }
  FUN_ram_02d46ed4(param_2,*(undefined4 *)(param_3 + 0x12),(int)param_3[1]);
  iVar1 = -(*param_3 * 4 + 10U & 0xfffffff8);
  iVar19 = (int)aiStack_d8 + iVar1 + 0x10;
  FUN_ram_02d462d4(iVar19,param_2,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 6),
                   (int)*param_3,(int)param_3[1]);
  uVar16 = param_6 * 4 + 10U & 0xfffffff8;
  iVar18 = (int)aiStack_d8 + (iVar1 - uVar16) + 0x10;
  FUN_ram_02d44cc2(iVar19,iVar18,(int)*param_3,param_6);
  piVar17 = (int *)((int)aiStack_d8 + uVar16 * -2 + iVar1 + 0x10);
  iVar19 = param_6 * -0x10;
  local_b4 = (int)aiStack_d8 + iVar19 + uVar16 * -2 + iVar1 + 0x10;
  local_b8 = (int)param_7 >> 1;
  local_bc = (int)(short)(local_b0 >> 2);
  piVar20 = piVar17;
  for (iVar15 = 0; iVar15 < param_6; iVar15 = iVar15 + 1) {
    local_c4 = *(int *)(iVar18 + iVar15 * 4);
    sVar3 = param_3[1];
    iVar6 = *(int *)(param_3 + 4);
    iVar9 = *(int *)(param_3 + 6);
    iVar4 = local_c4 * sVar3;
    local_c8 = local_90;
    for (iVar13 = 0; iVar13 < sVar3; iVar13 = iVar13 + 1) {
      iVar10 = (int)*(short *)(iVar9 + iVar4 * 2 + iVar13 * 2);
      iVar21 = iVar10 * iVar10;
      local_c8[iVar13] =
           (short)((short)(*(short *)(param_2 + iVar13 * 2) +
                          (ushort)*(byte *)(iVar6 + iVar4 + iVar13) * -0x80) * iVar10 >> 0xe);
      iVar10 = (int)*(short *)(local_c0 + iVar13 * 2);
      uVar11 = iVar10 * (uint)(-1 < iVar10) | -iVar10 * (uint)(iVar10 < 0);
      if (uVar11 == 0) {
        iVar12 = 0x20;
      }
      else {
        iVar12 = 0;
        for (; (uVar11 & 0x80000000) == 0; uVar11 = uVar11 << 1 | 1) {
          iVar12 = iVar12 + 1;
        }
      }
      uVar14 = iVar10 << (iVar12 - 1U & 0x1f);
      uVar11 = iVar21 * (uint)(-1 < iVar21) | -iVar21 * (uint)(iVar21 < 0);
      if (uVar11 == 0) {
        iVar10 = 0x20;
      }
      else {
        iVar10 = 0;
        for (; (uVar11 & 0x80000000) == 0; uVar11 = uVar11 << 1 | 1) {
          iVar10 = iVar10 + 1;
        }
      }
      iVar21 = iVar21 << (iVar10 - 1U & 0x1f);
      iVar5 = (int)(short)(0x1fffffff / (iVar21 >> 0x10));
      iVar22 = ((int)((uVar14 & 0xffff) * iVar5) >> 0x10) + ((int)uVar14 >> 0x10) * iVar5;
      uVar14 = uVar14 + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar22) >> 0x20) * -8;
      uVar11 = (iVar12 - (iVar10 - 1U)) + 7;
      iVar22 = ((int)((uVar14 & 0xffff) * iVar5) >> 0x10) + ((int)uVar14 >> 0x10) * iVar5 + iVar22;
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
        uVar14 = 0x7fffffff >> (uVar11 & 0x1f);
        if (iVar22 <= (int)uVar14) {
          iVar10 = -0x80000000 >> (uVar11 & 0x1f);
          uVar14 = iVar22 * (uint)(iVar10 <= iVar22) | iVar10 * (uint)(iVar22 < iVar10);
        }
        uVar8 = (undefined2)(uVar14 << (uVar11 & 0x1f));
      }
      else if ((int)uVar11 < 0x20) {
        uVar8 = (undefined2)(iVar22 >> (uVar11 & 0x1f));
      }
      else {
        uVar8 = 0;
      }
      local_70[iVar13] = uVar8;
    }
    FUN_ram_02d386d2(auStack_50,auStack_a0,param_3,local_c4);
    puVar2 = local_c8;
    *(int *)((int)aiStack_d8 + iVar19 + uVar16 * -2 + iVar1) = (int)param_3[2];
    *(int *)((int)aiStack_d8 + iVar19 + uVar16 * -2 + iVar1 + 4) = (int)param_3[3];
    *(int *)((int)aiStack_d8 + iVar19 + uVar16 * -2 + iVar1 + 8) = local_b0;
    *(int *)((int)aiStack_d8 + iVar19 + uVar16 * -2 + iVar1 + 0xc) = (int)param_3[1];
    iVar6 = FUN_ram_02d46372(local_b4 + iVar15 * 0x10,puVar2,local_70,auStack_a0,auStack_50,
                             *(undefined4 *)(param_3 + 0x10));
    iVar4 = local_b8;
    *piVar20 = iVar6;
    pbVar7 = (byte *)(*(int *)(param_3 + 8) + iVar4 * *param_3);
    if (local_c4 == 0) {
      iVar4 = 0x100 - (uint)*pbVar7;
    }
    else {
      iVar4 = (uint)pbVar7[local_c4 + -1] - (uint)pbVar7[local_c4];
    }
    sVar3 = FUN_ram_02d39948(iVar4);
    *piVar20 = *piVar20 + (short)(0x400 - sVar3) * local_bc;
    piVar20 = piVar20 + 1;
  }
  FUN_ram_02d44cc2(piVar17,&local_a4,param_6,1);
  *local_ac = (char)*(undefined4 *)(iVar18 + local_a4 * 4);
  FUN_ram_02d10ba6(local_ac + 1,local_b4 + local_a4 * 0x10,(int)param_3[1]);
  FUN_ram_02d45f76(param_2,local_ac,param_3);
  return *piVar17;
}
