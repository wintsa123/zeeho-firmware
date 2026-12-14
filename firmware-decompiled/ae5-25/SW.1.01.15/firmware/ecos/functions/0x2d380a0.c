// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d31168、FUN_ram_02d38074、FUN_ram_02d34952、FUN_ram_02d38420，使用字符串 "assertion failed: frame_length == 12 * 10"，并访问全局量 DAT_ram_02e898d0，根据条件分支处理。
// 名称：FUN_ram_02d380a0
// 地址：0x2d380a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d380a0(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uStack_80;
  int *local_7c;
  undefined4 *local_78;
  int local_74;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined *local_64;
  undefined4 local_60;
  char *local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];

  iVar17 = param_5 >> 4;
  local_60 = param_3;
  local_54 = param_1;
  FUN_ram_02d10b6c(auStack_50,0,0x20);
  if (iVar17 << 4 < param_5) {
    if (param_5 != 0x78) {
      FUN_ram_02d31168("assertion failed: frame_length == 12 * 10","silk/encode_pulses.c",0x59);
    }
    iVar17 = iVar17 + 1;
    FUN_ram_02d10b6c(param_4 + 0x78,0,0x10);
  }
  iVar2 = -(iVar17 * 0x40 + 8);
  puVar10 = (uint *)(auStack_50 + iVar2 + -0x30);
  for (pcVar3 = param_4; (int)pcVar3 - (int)param_4 < iVar17 << 4; pcVar3 = pcVar3 + 4) {
    iVar13 = (int)*pcVar3;
    *puVar10 = iVar13 * (uint)(-1 < iVar13) | -iVar13 * (uint)(iVar13 < 0);
    iVar13 = (int)pcVar3[1];
    puVar10[1] = iVar13 * (uint)(-1 < iVar13) | -iVar13 * (uint)(iVar13 < 0);
    iVar13 = (int)pcVar3[2];
    puVar10[2] = iVar13 * (uint)(-1 < iVar13) | -iVar13 * (uint)(iVar13 < 0);
    iVar13 = (int)pcVar3[3];
    puVar10[3] = iVar13 * (uint)(-1 < iVar13) | -iVar13 * (uint)(iVar13 < 0);
    puVar10 = puVar10 + 4;
  }
  uVar4 = iVar17 * 4 + 10U & 0xfffffff8;
  iVar13 = -uVar4;
  local_64 = (undefined *)0x8;
  local_68 = 10;
  local_6c = 0xc;
  iVar15 = 0;
  piVar8 = (int *)(auStack_50 + iVar2 + -0x30);
  puVar18 = (undefined4 *)(auStack_50 + uVar4 * -2 + iVar2 + -0x30);
  while (iVar15 < iVar17) {
    *puVar18 = 0;
    local_78 = puVar18 + 1;
    local_58 = auStack_50 + iVar15 * 4 + iVar13 + iVar2 + -0x30;
    local_7c = piVar8 + 0x10;
    local_5c = (char *)0x10;
    local_74 = iVar15;
    local_70 = piVar8;
    while( true ) {
      iVar15 = FUN_ram_02d38074(auStack_50,local_70,local_64,8);
      iVar5 = FUN_ram_02d38074(auStack_50,auStack_50,local_68,4);
      iVar6 = FUN_ram_02d38074(auStack_50,auStack_50,local_6c,2);
      iVar7 = FUN_ram_02d38074(local_58,auStack_50,local_5c,1);
      if (iVar7 + iVar15 + iVar5 + iVar6 == 0) break;
      local_78[-1] = local_78[-1] + 1;
      piVar8 = local_70;
      do {
        *piVar8 = *piVar8 >> 1;
        piVar8 = piVar8 + 1;
      } while (local_7c != piVar8);
    }
    piVar8 = local_7c;
    puVar18 = local_78;
    iVar15 = local_74 + 1;
  }
  iVar5 = 0;
  puVar16 = &DAT_ram_02e898d0;
  uVar11 = 0x7fffffff;
  iVar15 = 0;
  do {
    uVar9 = (uint)(byte)(&DAT_ram_02e898a8)[iVar15 + (param_2 >> 1) * 9];
    for (iVar6 = 0; iVar6 < iVar17; iVar6 = iVar6 + 1) {
      if (*(int *)(auStack_50 + iVar6 * 4 + uVar4 * -2 + iVar2 + -0x30) < 1) {
        bVar1 = puVar16[*(int *)(auStack_50 + iVar6 * 4 + iVar13 + iVar2 + -0x30)];
      }
      else {
        bVar1 = puVar16[0x11];
      }
      uVar9 = uVar9 + bVar1;
    }
    if ((int)uVar9 < (int)uVar11) {
      uVar11 = uVar9;
      iVar5 = iVar15;
    }
    iVar15 = iVar15 + 1;
    puVar16 = puVar16 + 0x12;
  } while (iVar15 != 9);
  FUN_ram_02d34952(local_54,iVar5,&UNK_ram_02e898bc + (param_2 >> 1) * 9,8);
  local_58 = &DAT_ram_02e89974 + iVar5 * 0x12;
  piVar8 = (int *)(auStack_50 + uVar4 * -2 + iVar2 + -0x30);
  for (iVar15 = 0; iVar15 < iVar17; iVar15 = iVar15 + 1) {
    if (*piVar8 == 0) {
      uVar12 = *(undefined4 *)(auStack_50 + iVar15 * 4 + iVar13 + iVar2 + -0x30);
      puVar14 = local_58;
    }
    else {
      FUN_ram_02d34952(local_54,0x11,local_58,8);
      pcVar3 = (char *)0x0;
      while ((int)pcVar3 < *piVar8 + -1) {
        local_5c = pcVar3;
        FUN_ram_02d34952(local_54,0x11,&DAT_ram_02e89a16,8);
        pcVar3 = local_5c + 1;
      }
      uVar12 = *(undefined4 *)(auStack_50 + iVar15 * 4 + iVar13 + iVar2 + -0x30);
      puVar14 = &DAT_ram_02e89a16;
    }
    FUN_ram_02d34952(local_54,uVar12,puVar14,8);
    piVar8 = piVar8 + 1;
  }
  for (iVar15 = 0; iVar15 < iVar17; iVar15 = iVar15 + 1) {
    if (0 < *(int *)(auStack_50 + iVar15 * 4 + iVar13 + iVar2 + -0x30)) {
      FUN_ram_02d38420(local_54,auStack_50 + iVar15 * 0x40 + iVar2 + -0x30);
    }
  }
  for (iVar15 = 0; iVar15 < iVar17; iVar15 = iVar15 + 1) {
    if (0 < *(int *)(auStack_50 + iVar15 * 4 + uVar4 * -2 + iVar2 + -0x30)) {
      local_58 = (undefined1 *)(*(int *)(auStack_50 + iVar15 * 4 + uVar4 * -2 + iVar2 + -0x30) + -1)
      ;
      local_5c = param_4 + iVar15 * 0x10;
      iVar5 = 0;
      do {
        uVar11 = (uint)local_5c[iVar5];
        if ((int)uVar11 < 1) {
          uVar11 = (uint)-local_5c[iVar5];
        }
        puVar14 = local_58;
        while (puVar14 != (undefined *)0x0) {
          local_64 = puVar14;
          FUN_ram_02d34952(local_54,(int)uVar11 >> ((uint)puVar14 & 0x1f) & 1,&DAT_ram_02e89538,8);
          puVar14 = local_64 + -1;
        }
        iVar5 = iVar5 + 1;
        FUN_ram_02d34952(local_54,uVar11 & 1,&DAT_ram_02e89538,8);
      } while (iVar5 != 0x10);
    }
  }
  FUN_ram_02d415b2(local_54,param_4,param_5,param_2,local_60,auStack_50 + iVar13 + iVar2 + -0x30);
  return;
}
