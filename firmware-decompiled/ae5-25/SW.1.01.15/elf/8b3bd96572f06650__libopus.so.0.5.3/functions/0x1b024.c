// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a318，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b024
// 地址：0x1b024
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001b024(uint *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  short *psVar17;
  undefined1 *puVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  int iStack_60;
  int *local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  int *local_48;
  int local_44;
  int local_40;
  uint local_3c;
  short *local_38;
  short *local_34;
  int local_30;
  int local_2c;

  uVar9 = *param_1;
  local_4c = param_1[param_6 + 2];
  local_50 = param_1[6];
  sVar1 = *(short *)(local_4c + 4);
  local_40 = (int)sVar1;
  local_3c = *(int *)(local_4c + 8) - 1;
  if (0 < param_6) {
    iVar12 = 0;
    do {
      iVar12 = iVar12 + 1;
      uVar9 = (int)uVar9 >> 1;
      local_50 = local_50 + uVar9 * 2;
    } while (param_6 != iVar12);
  }
  iVar15 = (int)uVar9 >> 1;
  local_2c = (int)uVar9 >> 2;
  local_54 = iVar15 * 4;
  iVar6 = param_5 >> 1;
  iVar8 = -(local_54 + 7U & 0xfffffff8);
  local_38 = (short *)((int)&iStack_60 + iVar8);
  puVar18 = (undefined1 *)((int)&iStack_60 + iVar8);
  iVar10 = (int)&iStack_60 + ((uVar9 & 0x7fffffff) >> 2) * -8 + iVar8;
  iVar12 = param_5 + 3 >> 2;
  piVar7 = (int *)(param_2 + iVar6 * 4);
  local_48 = (int *)(param_2 + (iVar6 + 0x3fffffff + iVar15) * 4);
  local_58 = iVar15 + -1;
  if (iVar12 < 1) {
    iVar6 = 0;
  }
  else {
    local_44 = (int)&local_5c + iVar8;
    iVar13 = 0;
    iVar14 = iVar6 * 2 + -6 + param_4;
    piVar5 = local_48;
    do {
      sVar4 = *(short *)(param_4 + iVar6 * 2 + iVar13 * 4);
      sVar2 = *(short *)(iVar14 + 4);
      iVar11 = (piVar5 + -2)[2 - iVar15];
      *(int *)((int)&iStack_60 + iVar13 * 8 + iVar8) =
           (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar4) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)piVar7[iVar15 + iVar13 * 2] * (longlong)sVar2) >> 0x10) * 2;
      *(int *)(local_44 + iVar13 * 8) =
           (int)((ulonglong)((longlong)piVar7[iVar13 * 2] * (longlong)sVar4) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10) * -2;
      iVar13 = iVar13 + 1;
      iVar14 = iVar14 + -4;
      piVar5 = piVar5 + -2;
    } while (iVar13 != iVar12);
    piVar7 = piVar7 + iVar12 * 2;
    local_48 = local_48 + iVar12 * -2;
    puVar18 = (undefined1 *)((int)&iStack_60 + iVar12 * 8 + iVar8);
    iVar6 = iVar12;
  }
  iVar12 = local_2c - iVar12;
  if (iVar6 < iVar12) {
    iVar14 = 0;
    piVar5 = local_48;
    do {
      iVar13 = piVar7[iVar14 * 2];
      *(int *)(puVar18 + iVar14 * 8) = *piVar5;
      *(int *)(puVar18 + iVar14 * 8 + 4) = iVar13;
      iVar14 = iVar14 + 1;
      piVar5 = piVar5 + -2;
    } while (iVar14 != iVar12 - iVar6);
    piVar7 = piVar7 + iVar14 * 2;
    puVar18 = puVar18 + iVar14 * 8;
    local_48 = local_48 + iVar14 * -2;
    iVar6 = iVar12;
  }
  local_5c = param_3;
  local_30 = iVar10;
  if (iVar6 < local_2c) {
    local_44 = local_54 + 8;
    iVar14 = 0;
    iVar12 = (param_5 + 0x7fffffff) * 2 + -4 + param_4;
    piVar5 = local_48;
    do {
      sVar2 = *(short *)(iVar12 + 4);
      sVar4 = *(short *)(param_4 + iVar14 * 4);
      iVar13 = piVar7[iVar14 * 2];
      iVar11 = (piVar5 + -2)[iVar15 + 2];
      *(int *)(puVar18 + iVar14 * 8) =
           (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)piVar7[iVar14 * 2 - iVar15] * (longlong)sVar4) >> 0x10) * -2;
      *(int *)(puVar18 + iVar14 * 8 + 4) =
           (int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)iVar11 * (longlong)sVar4) >> 0x10) * 2;
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + -4;
      piVar5 = piVar5 + -2;
      local_48 = piVar7;
    } while (iVar14 != local_2c - iVar6);
  }
  else if (local_2c < 1) {
    local_34 = (short *)param_4;
    FUN_0001a318(local_4c,iVar10);
    return;
  }
  iVar6 = 0;
  psVar16 = (short *)(local_50 - 2);
  iVar12 = (1 << (local_3c & 0xff)) >> 1;
  psVar19 = (short *)(local_50 + local_2c * 2);
  psVar21 = (short *)(*(int *)(local_4c + 0x30) + -2);
  psVar17 = psVar16;
  psVar20 = psVar19;
  piVar7 = (int *)((int)&iStack_60 + iVar8);
  do {
    psVar21 = psVar21 + 1;
    sVar2 = *psVar21;
    iVar6 = iVar6 + 1;
    sVar4 = *psVar20;
    iVar8 = piVar7[1];
    psVar17 = psVar17 + 1;
    sVar3 = *psVar17;
    iVar15 = *piVar7;
    *(int *)(iVar10 + sVar2 * 8) =
         (int)((ulonglong)
               ((longlong)
                ((int)((ulonglong)((longlong)iVar15 * (longlong)sVar3) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar8 * (longlong)sVar4) >> 0x10) * -2) *
               (longlong)sVar1) >> 0x10) + iVar12 >> (local_3c & 0xff);
    *(int *)(iVar10 + sVar2 * 8 + 4) =
         (int)((ulonglong)
               ((longlong)
                ((int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar15 * (longlong)sVar4) >> 0x10) * 2) *
               (longlong)sVar1) >> 0x10) + iVar12 >> (local_3c & 0xff);
    psVar20 = psVar20 + 1;
    piVar7 = piVar7 + 2;
  } while (iVar6 < local_2c);
  local_38 = psVar19;
  local_34 = psVar16;
  FUN_0001a318(local_4c,iVar10);
  iVar12 = 0;
  piVar7 = local_5c + param_7 * local_58;
  do {
    psVar16 = psVar16 + 1;
    sVar1 = *psVar16;
    sVar2 = *psVar19;
    iVar6 = *(int *)(iVar10 + iVar12 * 8);
    iVar8 = *(int *)(iVar10 + 4 + iVar12 * 8);
    iVar12 = iVar12 + 1;
    *local_5c = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10) * -2;
    local_5c = local_5c + param_7 * 2;
    *piVar7 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10) * 2 +
              (int)((ulonglong)((longlong)iVar8 * (longlong)sVar1) >> 0x10) * 2;
    piVar7 = piVar7 + param_7 * -2;
    psVar19 = psVar19 + 1;
  } while (iVar12 < local_2c);
  return;
}
