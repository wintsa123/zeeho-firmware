// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d3611a、FUN_ram_02d34786，操作全局量 UNK_ram_02e88d3e、LAB_ram_02d366c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d363a2
// 地址：0x2d363a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d363a2(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     uint param_7,undefined4 param_8,int *param_9,int param_10,int param_11,
                     int param_12,int param_13,uint *param_14,int param_15,int param_16,int param_17
                     )

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_f0 [10];
  undefined1 auStack_c8 [4];
  int local_c4;
  undefined1 *local_c0;
  uint local_bc;
  undefined1 *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 *local_98;
  int local_94;
  int local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int iStack_34;

  local_bc = *param_14;
  if (param_13 == 0) {
    bVar1 = false;
    if (param_15 == 0) {
      if (param_10 * 2 * (param_3 - param_2) < (int)local_bc) {
        bVar1 = (param_3 - param_2) * param_10 < param_12;
      }
      else {
        bVar1 = false;
      }
    }
  }
  else {
    bVar1 = true;
  }
  iVar3 = 0;
  iVar9 = 0;
  iVar10 = 0;
  do {
    for (iVar8 = param_2; iVar8 < param_4; iVar8 = iVar8 + 1) {
      iVar5 = ((int)*(short *)(param_5 + iVar3 + iVar8 * 2) >> 3) -
              ((int)*(short *)(param_6 + iVar3 + iVar8 * 2) >> 3);
      iVar9 = iVar9 + iVar5 * iVar5;
    }
    iVar10 = iVar10 + 1;
    iVar3 = iVar3 + *(int *)(param_1 + 8) * 2;
  } while (iVar10 < param_10);
  iVar9 = iVar9 >> 0xe;
  uVar6 = iVar9 * (uint)(iVar9 < 200) | (uint)(199 < iVar9) * 200;
  iVar3 = 0;
  for (uVar4 = param_9[7]; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
    iVar3 = iVar3 + 1;
  }
  local_a4 = iVar3 + -0x20 + param_9[5];
  if (param_7 < local_a4 + 3U) {
    bVar1 = false;
    param_15 = 0;
  }
  if (param_3 - param_2 < 0xb) {
    local_94 = 0x4000;
  }
  else {
    param_12 = param_12 * 0x80;
    local_94 = (int)(short)((short)param_12 * (ushort)(param_12 < 0x4000) |
                           (ushort)(0x3fff < param_12) * 0x4000);
  }
  if (param_17 != 0) {
    local_94 = 0xc00;
  }
  local_90 = *param_9;
  iStack_8c = param_9[1];
  iStack_88 = param_9[2];
  iStack_84 = param_9[3];
  iStack_80 = param_9[4];
  iStack_7c = param_9[5];
  local_a0 = param_9[6];
  iStack_74 = param_9[7];
  iStack_70 = param_9[8];
  iStack_6c = param_9[9];
  local_68 = param_9[10];
  iStack_64 = param_9[0xb];
  uVar4 = param_10 * *(int *)(param_1 + 8) * 2 + 8U & 0xfffffff8;
  iVar3 = uVar4 * -2;
  puVar7 = auStack_c8 + -uVar4;
  local_98 = auStack_c8 + iVar3;
  local_a8 = param_5;
  local_78 = local_a0;
  FUN_ram_02d10ba6(puVar7,param_6);
  if ((param_15 != 0) || (bVar1)) {
    *(int *)((int)aiStack_f0 + iVar3) = local_a4;
    *(undefined **)((int)aiStack_f0 + iVar3 + 4) = &UNK_ram_02e88d3e + param_11 * 0x54;
    puVar2 = local_98;
    *(int **)((int)aiStack_f0 + iVar3 + 0xc) = param_9;
    *(undefined1 **)((int)aiStack_f0 + iVar3 + 8) = puVar2;
    *(int *)((int)aiStack_f0 + iVar3 + 0x10) = param_10;
    *(int *)((int)aiStack_f0 + iVar3 + 0x14) = param_11;
    *(undefined4 *)((int)aiStack_f0 + iVar3 + 0x18) = 1;
    *(int *)((int)aiStack_f0 + iVar3 + 0x1c) = local_94;
    *(int *)((int)aiStack_f0 + iVar3 + 0x20) = param_17;
    local_9c = FUN_ram_02d3611a(param_1 + 8,param_2,param_3,local_a8,puVar7,param_7);
    if (bVar1) {
      FUN_ram_02d10ba6(param_6,puVar7,param_10 * *(int *)(param_1 + 8) * 2);
      FUN_ram_02d10ba6(param_8,local_98,param_10 * *(int *)(param_1 + 8) * 2);
      goto LAB_ram_02d366c4;
    }
  }
  else {
    local_9c = param_15;
  }
  local_c0 = (undefined1 *)((int)aiStack_f0 + iVar3);
  local_c4 = FUN_ram_02d34786(param_9);
  local_60 = *param_9;
  iStack_5c = param_9[1];
  iStack_58 = param_9[2];
  iStack_54 = param_9[3];
  iStack_50 = param_9[4];
  iStack_4c = param_9[5];
  local_b4 = param_9[6];
  iStack_44 = param_9[7];
  iStack_40 = param_9[8];
  iStack_3c = param_9[9];
  local_38 = param_9[10];
  iStack_34 = param_9[0xb];
  local_b0 = *param_9;
  local_ac = local_b0 + local_a0;
  iVar10 = local_b4 - local_a0;
  iVar9 = 1;
  if (iVar10 != 0) {
    iVar9 = iVar10;
  }
  iVar9 = -(iVar9 + 7U & 0xfffffff8);
  local_b8 = auStack_c8 + iVar9 + iVar3;
  local_48 = local_b4;
  FUN_ram_02d10ba6(local_b8,local_ac,iVar10);
  local_78 = local_a0;
  *param_9 = local_90;
  param_9[1] = iStack_8c;
  param_9[2] = iStack_88;
  param_9[3] = iStack_84;
  param_9[4] = iStack_80;
  param_9[5] = iStack_7c;
  param_9[6] = local_a0;
  param_9[7] = iStack_74;
  param_9[8] = iStack_70;
  param_9[9] = iStack_6c;
  param_9[10] = local_68;
  param_9[0xb] = iStack_64;
  *(int *)((int)aiStack_f0 + iVar9 + iVar3) = local_a4;
  *(undefined **)((int)aiStack_f0 + iVar9 + iVar3 + 4) = &UNK_ram_02e88d14 + param_11 * 0x54;
  *(int **)((int)aiStack_f0 + iVar9 + iVar3 + 0xc) = param_9;
  *(undefined4 *)((int)aiStack_f0 + iVar9 + iVar3 + 8) = param_8;
  *(int *)((int)aiStack_f0 + iVar9 + iVar3 + 0x10) = param_10;
  *(int *)((int)aiStack_f0 + iVar9 + iVar3 + 0x14) = param_11;
  *(undefined4 *)((int)aiStack_f0 + iVar9 + iVar3 + 0x18) = 0;
  *(int *)((int)aiStack_f0 + iVar9 + iVar3 + 0x1c) = local_94;
  *(int *)((int)aiStack_f0 + iVar9 + iVar3 + 0x20) = param_17;
  iVar3 = FUN_ram_02d3611a(param_1 + 8,param_2,param_3,local_a8,param_6,param_7);
  if ((param_15 == 0) ||
     ((iVar3 <= local_9c &&
      ((local_9c != iVar3 ||
       (iVar3 = FUN_ram_02d34786(param_9),
       (int)(iVar3 + (param_16 * param_7 * local_bc) / (uint)(param_10 << 9)) <= local_c4)))))) {
    bVar1 = false;
  }
  else {
    local_60 = local_b0;
    local_48 = local_b4;
    *param_9 = local_b0;
    param_9[1] = iStack_5c;
    param_9[2] = iStack_58;
    param_9[3] = iStack_54;
    param_9[4] = iStack_50;
    param_9[5] = iStack_4c;
    param_9[6] = local_b4;
    param_9[7] = iStack_44;
    param_9[8] = iStack_40;
    param_9[9] = iStack_3c;
    param_9[10] = local_38;
    param_9[0xb] = iStack_34;
    FUN_ram_02d10ba6(local_ac,local_b8,iVar10);
    FUN_ram_02d10ba6(param_6,puVar7,param_10 * *(int *)(param_1 + 8) * 2);
    FUN_ram_02d10ba6(param_8,local_98,param_10 * *(int *)(param_1 + 8) * 2);
    bVar1 = true;
  }
  if (!bVar1) {
    iVar3 = (int)(short)((int)*(short *)(&DAT_ram_02e88e6c + param_11 * 2) *
                         (int)*(short *)(&DAT_ram_02e88e6c + param_11 * 2) >> 0xf);
    *param_14 = ((int)(iVar3 * (*param_14 & 0xffff)) >> 0xf) + ((int)*param_14 >> 0x10) * iVar3 * 2
                + uVar6;
    return;
  }
LAB_ram_02d366c4:
  *param_14 = uVar6;
  return;
}
