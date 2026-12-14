// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、LZCOUNT、memcpy、FUN_0001ca60、FUN_00019b70，操作全局量 UNK_0003a9d2、LAB_0001d08a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cd38
// 地址：0x1cd38
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001cd38(int param_1,int param_2,int param_3,int param_4,int param_5,void *param_6,
                 uint param_7,void *param_8,int *param_9,int param_10,int param_11,int param_12,
                 uint param_13,int *param_14,uint param_15,int param_16,int param_17)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  short *psVar8;
  size_t sVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint auStack_108 [12];
  int *local_d8;
  void *local_d4;
  int local_d0;
  int local_cc;
  size_t local_c8;
  void *local_c4;
  int local_c0;
  undefined1 *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  void *local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_13 == 0) {
    if (param_15 == 0) {
      local_90 = param_3 - param_2;
      iVar7 = param_10 * local_90;
      local_b8 = *param_14;
      bVar12 = SBORROW4(iVar7,param_12);
      iVar6 = iVar7 - param_12;
      if (iVar7 < param_12) {
        bVar12 = SBORROW4(iVar7 * 2,local_b8);
        iVar6 = iVar7 * 2 - local_b8;
      }
      param_13 = (uint)(iVar6 < 0 != bVar12);
    }
    else {
      local_b8 = *param_14;
      local_90 = param_3 - param_2;
    }
  }
  else {
    local_90 = param_3 - param_2;
    param_13 = 1;
    local_b8 = *param_14;
  }
  local_b0 = 0;
  iVar7 = 0;
  iVar6 = *(int *)(param_1 + 8);
  psVar8 = (short *)(param_5 + param_4 * 2 + -2);
  iVar10 = (param_2 + 0x7fffffff) * 2;
  do {
    if (param_2 < param_4) {
      psVar3 = (short *)((int)param_6 + iVar10);
      psVar5 = (short *)(param_5 + iVar10);
      do {
        psVar5 = psVar5 + 1;
        psVar3 = psVar3 + 1;
        sVar1 = (*psVar5 >> 3) - (*psVar3 >> 3);
        local_b0 = (int)sVar1 * (int)sVar1 + local_b0;
      } while (psVar8 != psVar5);
    }
    iVar7 = iVar7 + 1;
    psVar8 = psVar8 + iVar6;
    iVar10 = iVar10 + iVar6 * 2;
  } while (iVar7 < param_10);
  local_b0 = local_b0 >> 0xe;
  if (199 < local_b0) {
    local_b0 = 200;
  }
  local_ac = param_9[5] - (0x20 - LZCOUNT(param_9[7]));
  if (param_7 < local_ac + 3U) {
    param_13 = 0;
    local_98 = 0;
    param_15 = 0;
  }
  else {
    local_98 = param_13 | param_15;
  }
  if (local_90 < 0xb) {
    local_90 = 0x4000;
  }
  else {
    param_12 = param_12 * 0x80;
    if (0x3fff < param_12) {
      param_12 = 0x4000;
    }
    local_90 = (int)(short)param_12;
  }
  local_88 = *param_9;
  iStack_84 = param_9[1];
  iStack_80 = param_9[2];
  iStack_7c = param_9[3];
  if (param_17 != 0) {
    local_90 = 0xc00;
  }
  local_78 = param_9[4];
  iStack_74 = param_9[5];
  local_70 = param_9[6];
  iStack_6c = param_9[7];
  sVar9 = param_10 * iVar6 * 2;
  uVar11 = sVar9 + 7 & 0xfffffff8;
  iVar6 = uVar11 * -2;
  __dest = (void *)((int)auStack_108 + (0x30 - uVar11));
  local_68 = param_9[8];
  iStack_64 = param_9[9];
  iStack_60 = param_9[10];
  iStack_5c = param_9[0xb];
  local_a8 = (void *)((int)auStack_108 + iVar6 + 0x30);
  local_9c = param_9[6];
  local_a0 = param_3;
  local_94 = param_1;
  local_8c = param_2;
  memcpy(__dest,param_6,sVar9);
  if (local_98 == 0) {
    local_b4 = local_94 + 8;
  }
  else {
    iVar4 = local_94 + 8;
    local_b4 = iVar4;
    *(int *)((int)auStack_108 + iVar6 + 0x28) = param_17;
    *(int *)((int)auStack_108 + iVar6 + 0x24) = local_90;
    *(int *)((int)auStack_108 + iVar6 + 0x18) = param_10;
    *(int *)((int)auStack_108 + iVar6 + 0x1c) = param_11;
    *(int **)((int)auStack_108 + iVar6 + 0x14) = param_9;
    *(void **)((int)auStack_108 + iVar6 + 0x10) = local_a8;
    *(int *)((int)auStack_108 + iVar6 + 8) = local_ac;
    iVar7 = local_a0;
    *(undefined **)((int)auStack_108 + iVar6 + 0xc) = &UNK_0003a9d2 + param_11 * 0x54;
    *(void **)((int)auStack_108 + iVar6) = __dest;
    *(uint *)((int)auStack_108 + iVar6 + 4) = param_7;
    iVar10 = local_8c;
    *(undefined4 *)((int)auStack_108 + iVar6 + 0x20) = 1;
    local_98 = FUN_0001ca60(iVar4,iVar10,iVar7,param_5);
    iVar7 = local_94;
    if (param_13 != 0) {
      memcpy(param_6,__dest,*(int *)(local_94 + 8) * param_10 * 2);
      memcpy(param_8,local_a8,*(int *)(iVar7 + 8) * param_10 * 2);
      goto LAB_0001d08a;
    }
  }
  local_c0 = FUN_00019b70();
  local_d0 = param_9[6];
  local_cc = *param_9;
  local_58 = *param_9;
  iStack_54 = param_9[1];
  iStack_50 = param_9[2];
  iStack_4c = param_9[3];
  local_d8 = &local_58;
  local_c8 = local_d0 - local_9c;
  sVar9 = local_c8;
  if (local_c8 == 0) {
    sVar9 = 1;
  }
  local_48 = param_9[4];
  iStack_44 = param_9[5];
  local_40 = param_9[6];
  iStack_3c = param_9[7];
  local_a4 = param_9 + 8;
  iVar7 = -(sVar9 + 7 & 0xfffffff8);
  local_c4 = (void *)(local_cc + local_9c);
  local_d4 = (void *)((int)auStack_108 + iVar7 + iVar6 + 0x30);
  local_38 = *local_a4;
  iStack_34 = param_9[9];
  iStack_30 = param_9[10];
  iStack_2c = param_9[0xb];
  local_bc = (undefined1 *)((int)auStack_108 + iVar6);
  memcpy(local_d4,local_c4,local_c8);
  local_70 = local_9c;
  *param_9 = local_88;
  param_9[1] = iStack_84;
  param_9[2] = iStack_80;
  param_9[3] = iStack_7c;
  param_9[4] = local_78;
  param_9[5] = iStack_74;
  param_9[6] = local_9c;
  param_9[7] = iStack_6c;
  *local_a4 = local_68;
  local_a4[1] = iStack_64;
  local_a4[2] = iStack_60;
  local_a4[3] = iStack_5c;
  *(int *)((int)auStack_108 + iVar7 + iVar6 + 0x28) = param_17;
  iVar4 = local_a0;
  *(int *)((int)auStack_108 + iVar7 + iVar6 + 0x24) = local_90;
  iVar2 = local_8c;
  *(int *)((int)auStack_108 + iVar7 + iVar6 + 0x1c) = param_11;
  iVar10 = local_b4;
  *(int *)((int)auStack_108 + iVar7 + iVar6 + 0x18) = param_10;
  *(int **)((int)auStack_108 + iVar7 + iVar6 + 0x14) = param_9;
  *(undefined4 *)((int)auStack_108 + iVar7 + iVar6 + 0x20) = 0;
  *(undefined **)((int)auStack_108 + iVar7 + iVar6 + 0xc) = &UNK_0003a9a8 + param_11 * 0x54;
  *(void **)((int)auStack_108 + iVar7 + iVar6 + 0x10) = param_8;
  *(int *)((int)auStack_108 + iVar7 + iVar6 + 8) = local_ac;
  *(void **)((int)auStack_108 + iVar7 + iVar6) = param_6;
  *(uint *)((int)auStack_108 + iVar7 + iVar6 + 4) = param_7;
  uVar11 = FUN_0001ca60(iVar10,iVar2,iVar4,param_5);
  if (param_15 == 0) goto LAB_0001cfa0;
  if (uVar11 == local_98 || (int)uVar11 < (int)local_98) {
    if (uVar11 != local_98) {
LAB_0001cfa0:
      *param_14 = local_b0 +
                  (int)((ulonglong)
                        ((longlong)*param_14 *
                        (longlong)
                        (short)((int)*(short *)(&DAT_0003a99c + param_11 * 2) *
                                (int)*(short *)(&DAT_0003a99c + param_11 * 2) >> 0xf)) >> 0x10) * 2;
      return;
    }
    iVar6 = FUN_00019b70(param_9);
    iVar7 = FUN_000369b0(local_b8 * param_7 * param_16,param_10 << 9);
    if (iVar7 + iVar6 <= local_c0) goto LAB_0001cfa0;
  }
  local_58 = local_cc;
  local_40 = local_d0;
  iVar6 = local_d8[1];
  iVar7 = local_d8[2];
  iVar10 = local_d8[3];
  *param_9 = *local_d8;
  param_9[1] = iVar6;
  param_9[2] = iVar7;
  param_9[3] = iVar10;
  iVar6 = local_d8[5];
  iVar7 = local_d8[6];
  iVar10 = local_d8[7];
  param_9[4] = local_d8[4];
  param_9[5] = iVar6;
  param_9[6] = iVar7;
  param_9[7] = iVar10;
  iVar6 = local_d8[9];
  iVar7 = local_d8[10];
  iVar10 = local_d8[0xb];
  param_9[8] = local_d8[8];
  param_9[9] = iVar6;
  param_9[10] = iVar7;
  param_9[0xb] = iVar10;
  memcpy(local_c4,local_d4,local_c8);
  iVar6 = local_94;
  memcpy(param_6,__dest,*(int *)(local_94 + 8) * param_10 * 2);
  memcpy(param_8,local_a8,*(int *)(iVar6 + 8) * param_10 * 2);
LAB_0001d08a:
  *param_14 = local_b0;
  return;
}
