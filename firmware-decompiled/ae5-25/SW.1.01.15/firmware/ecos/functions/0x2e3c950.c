// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、ID、FUN_ram_02e3c916、FUN_ram_02e3a952，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，并访问全局量 UNK_ram_02eb1dcb，按多分支选择处理路径。
// 名称：FUN_ram_02e3c950
// 地址：0x2e3c950
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e3c950(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int extraout_a1;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  int unaff_gp;
  uint uVar43;
  int local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  uint local_8c;
  uint local_88;
  int local_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int local_54 [9];

  iVar25 = unaff_gp + 0x20134;
  iVar17 = iVar25 + (*(int *)(unaff_gp + 0x7f8) + 0x2a) * 4;
  local_98 = (uint)*(ushort *)(iVar17 + 4);
  local_9c = (uint)*(ushort *)(iVar17 + 6);
  iVar17 = unaff_gp + 0xa2c + param_1 * 0x18;
  uVar5 = *(undefined1 *)(iVar17 + 3);
  *(undefined1 *)(iVar17 + 3) = 0;
  local_54[param_1 * 6] = 6;
  FUN_ram_02d10b6c(&local_6c,0,0xc);
  bVar23 = *(byte *)(iVar17 + 8);
  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Set_OutputScaling",0x695);
    return 4;
  }
  uVar34 = 5;
  iVar17 = *(int *)(unaff_gp + 0x204cc);
  if (iVar17 - 1U < 4) {
    uVar34 = (uint)(byte)(&UNK_ram_02eb1dcb)[iVar17];
  }
  iVar9 = unaff_gp + 0x20134;
  iVar26 = bVar23 + 0x28;
  if (*(char *)(unaff_gp + 0x20556) == '\0') {
    if (((uVar34 == 1) && (*(int *)(unaff_gp + 0x203a4) != 0)) &&
       ((0x500 < *(ushort *)(iVar9 + iVar26 * 4) || (0x2d0 < *(ushort *)(iVar9 + iVar26 * 4 + 2)))))
    {
      if (*(int *)(unaff_gp + -0x1defc) == 0x277) {
        FUN_ram_02e6869e("%s %d landscape panel, size out of RTE affortable range, limit it, canvas W%d H%d\n"
                         ,"DRV_VPP_Set_OutputScaling",0x6e1,0x500,0x2d0);
      }
      uVar30 = 0x2d0;
      uVar29 = 0x500;
    }
    else {
      uVar29 = (uint)*(ushort *)(iVar25 + iVar26 * 4);
      uVar30 = (uint)*(ushort *)(iVar25 + iVar26 * 4 + 2);
      if (*(int *)(unaff_gp + -0x1defc) == 0x277) {
        pcVar10 = "%s %d landscape panel, size within RTE affortable range, canvas W%d H%d\n";
        uVar11 = 0x6e8;
        goto LAB_ram_02e3cab8;
      }
    }
  }
  else if (((uVar34 == 1) && (*(int *)(unaff_gp + 0x203a4) != 0)) &&
          ((0x2d0 < *(ushort *)(iVar9 + iVar26 * 4) || (0x500 < *(ushort *)(iVar9 + iVar26 * 4 + 2))
           ))) {
    uVar30 = 0x500;
    uVar29 = 0x2d0;
  }
  else {
    uVar29 = (uint)*(ushort *)(iVar25 + iVar26 * 4 + 2);
    uVar30 = (uint)*(ushort *)(iVar25 + iVar26 * 4);
    if (*(int *)(unaff_gp + -0x1defc) == 0x277) {
      pcVar10 = "%s %d portrait panel, size within RTE affortable range, canvas W%d H%d\n";
      uVar11 = 0x6f8;
LAB_ram_02e3cab8:
      FUN_ram_02e6869e(pcVar10,"DRV_VPP_Set_OutputScaling",uVar11,uVar29,uVar30);
    }
  }
  iVar9 = unaff_gp + 0xa5c;
  uVar11 = *(undefined4 *)(iVar9 + uVar34 * 0x18 + 0x14);
  if (param_3 == 4) {
    if (uVar34 == 5) {
      uVar34 = 2;
    }
    puVar24 = (undefined4 *)(unaff_gp + 0xa8c);
  }
  else {
    if (uVar34 == 5) {
      uVar34 = 0;
    }
    puVar24 = (undefined4 *)(unaff_gp + 0xb4c);
  }
  iVar41 = puVar24[3];
  if (iVar41 - 3U < 2) {
    uVar4 = *(ushort *)(puVar24 + 2);
    if ((((uVar4 == uVar29) && (*(ushort *)((int)puVar24 + 10) == uVar30)) ||
        (*(undefined4 *)(iVar9 + uVar34 * 0x18 + 0x14) = 0, uVar4 == uVar29)) &&
       (*(ushort *)((int)puVar24 + 10) == uVar30)) {
      puVar24[3] = 1;
    }
    if (puVar24[2] == 0x10001) {
      puVar24[3] = 0;
    }
  }
  if (param_3 == 4) {
    iVar18 = iVar9 + uVar34 * 0x18;
    *(undefined4 *)(iVar18 + 0x14) = 0;
    local_a0 = *(int *)(iVar18 + 0x10);
LAB_ram_02e3cb82:
    *(undefined4 *)(iVar18 + 0x10) = 3;
LAB_ram_02e3cb9a:
    local_94 = 0;
  }
  else {
    if (param_3 == 5) {
      iVar18 = iVar9 + uVar34 * 0x18;
      *(undefined4 *)(iVar18 + 0x14) = 0;
      local_a0 = *(int *)(iVar18 + 0x10);
      if (local_a0 != 4) goto LAB_ram_02e3cb82;
      goto LAB_ram_02e3cb9a;
    }
    if (param_3 == 6) {
      local_a0 = 5;
      local_94 = 0;
    }
    else {
      local_a0 = 5;
      local_94 = param_3;
    }
  }
  if ((*(char *)(unaff_gp + 0xa39) != '\0') &&
     (uVar12 = (uint)*(ushort *)(iVar25 + iVar26 * 4 + 2), 0x2cf < uVar12)) {
    if (((uint)puVar24[3] < 3) ||
       ((0x3c0 < *(ushort *)(puVar24 + 2) && (0x21c < *(ushort *)((int)puVar24 + 10))))) {
      local_54[0] = 4;
    }
    if (local_54[0] != 6) {
      local_60 = *puVar24;
      uStack_5c = puVar24[1];
      uStack_58 = puVar24[2];
      local_54[0] = puVar24[3];
      local_54[1] = puVar24[4];
      local_54[2] = puVar24[5];
      *puVar24 = 1;
      *(undefined2 *)(puVar24 + 2) = 0x3c0;
      *(undefined2 *)((int)puVar24 + 10) = 0x21c;
      if (puVar24[3] != 3) {
        puVar24[3] = 4;
        *(short *)(puVar24 + 1) = (short)((int)(*(ushort *)(iVar25 + iVar26 * 4) - 0x3c0) / 2);
        *(short *)((int)puVar24 + 6) = (short)((int)(uVar12 - 0x21c) >> 1);
      }
    }
  }
  uVar12 = *(uint *)(unaff_gp + 0x8fc);
  uVar36 = uVar12 & 0x1fff;
  FUN_ram_02e3c916(&local_84,auStack_80,auStack_7c,auStack_78,auStack_74,auStack_70);
  *(uint *)(unaff_gp + 0x908) = uVar36;
  uVar12 = uVar12 >> 0x10 & 0x1fff;
  *(uint *)(unaff_gp + 0x90c) = uVar12;
  cVar2 = *(char *)(unaff_gp + 0x20604);
  if ((cVar2 == '\0') || (*(char *)(iVar9 + uVar34 * 0x18 + 0x10) != '\x02')) {
    *(undefined4 *)(unaff_gp + 0x910) = 0;
    *(undefined4 *)(unaff_gp + 0x914) = 0;
  }
  else {
    *(uint *)(unaff_gp + 0x910) = (uint)*(ushort *)(unaff_gp + 0x20606);
    *(uint *)(unaff_gp + 0x914) = (uint)*(ushort *)(unaff_gp + 0x20608);
    uVar36 = (uint)*(ushort *)(unaff_gp + 0x2060a);
    uVar12 = (uint)*(ushort *)(unaff_gp + 0x2060c);
  }
  if (((*(uint *)(unaff_gp + 0x8bc) >> 0x14 & 1) == 0) && (iVar17 != 1)) {
    *(uint *)(unaff_gp + 0x918) = uVar36;
  }
  else {
    *(uint *)(unaff_gp + 0x918) = (uint)*(ushort *)(unaff_gp + 0x205ea);
  }
  if ((*(int *)(unaff_gp + -0x1ed28) == 0) && (local_84 - 3U < 2)) {
    *(undefined4 *)(unaff_gp + 0x91c) = 0;
    *(undefined4 *)(unaff_gp + 0x934) = 0;
    *(undefined4 *)(unaff_gp + 0x940) = 0x40;
    *(undefined4 *)(unaff_gp + 0x944) = 0;
    *(uint *)(unaff_gp + 0x920) = *(ushort *)(iVar25 + iVar26 * 4) & 0x1fff;
    *(uint *)(unaff_gp + 0x924) = *(ushort *)(iVar25 + iVar26 * 4 + 2) & 0xfff;
    *(undefined4 *)(unaff_gp + 0x928) = 0;
    *(undefined4 *)(unaff_gp + 0x92c) = 0;
    iVar9 = iVar9 + uVar34 * 0x18;
    *(undefined4 *)(iVar9 + 0x14) = uVar11;
    *(undefined1 *)(unaff_gp + 0x890) = 1;
    *(undefined1 *)(unaff_gp + 0xa2f) = uVar5;
    if (local_a0 != 5) {
      *(int *)(iVar9 + 0x10) = local_a0;
    }
    puVar24[3] = iVar41;
    return 0;
  }
  *(uint *)(unaff_gp + 0x91c) = uVar12;
  if ((local_94 != 0) || (iVar9 = iVar9 + uVar34 * 0x18, *(int *)(iVar9 + 0x14) != 0))
  goto LAB_ram_02e3ce26;
  uVar13 = (uint)*(byte *)(iVar9 + 0x10);
  iVar9 = puVar24[3];
  if (uVar13 == 2) {
    if (iVar9 == 1) {
      uVar16 = 0;
LAB_ram_02e3cd68:
      puVar24[3] = uVar16;
      iVar41 = iVar9;
    }
    else {
      iVar41 = 6;
      if (iVar9 == 3) {
        uVar16 = 4;
        goto LAB_ram_02e3cd68;
      }
    }
    iVar9 = iVar41;
    if (puVar24[3] == 0) {
      uVar13 = (uint)*(ushort *)(iVar25 + iVar26 * 4);
      uVar14 = (uint)*(ushort *)(iVar25 + iVar26 * 4 + 2);
    }
    else if (puVar24[3] == 4) {
      uVar13 = (uint)*(ushort *)(puVar24 + 2);
      uVar14 = (uint)*(ushort *)((int)puVar24 + 10);
    }
    else {
      uVar14 = 1;
      uVar13 = 1;
    }
    uVar32 = (uVar13 * uVar12) / uVar14;
    if (cVar2 == '\0') {
      uVar36 = (uint)*(ushort *)(unaff_gp + 0x205ea);
    }
    if (uVar36 < uVar32) {
      *(uint *)(unaff_gp + 0x918) = uVar36;
      uVar13 = (uVar36 * uVar14) / uVar13;
      *(uint *)(unaff_gp + 0x91c) = uVar13;
      *(uint *)(unaff_gp + 0x914) = *(int *)(unaff_gp + 0x914) + (uVar12 - uVar13) * 2;
    }
    else {
      *(uint *)(unaff_gp + 0x918) = uVar32;
      *(uint *)(unaff_gp + 0x910) = *(int *)(unaff_gp + 0x910) + (uVar36 - uVar32) * 2;
    }
  }
  else if (uVar13 == 1) {
    if (iVar9 == 1) {
LAB_ram_02e3ce1c:
      uVar13 = 0;
    }
    else {
      uVar13 = 4;
      if (iVar9 != 3) goto LAB_ram_02e3ce26;
    }
LAB_ram_02e3ce20:
    puVar24[3] = uVar13;
  }
  else {
    if (uVar13 == 3) {
      if (iVar9 == 0) {
        puVar24[3] = 1;
        iVar9 = 0;
        goto LAB_ram_02e3ce28;
      }
      if (iVar9 == 4) goto LAB_ram_02e3ce20;
    }
    else if (uVar13 == 0) {
      if (iVar9 == 1) {
        uVar16 = 0;
      }
      else {
        if (iVar9 != 3) goto LAB_ram_02e3ce26;
        uVar16 = 4;
      }
      puVar24[3] = uVar16;
    }
    else if (uVar13 == 4) {
      if (iVar9 == 3) goto LAB_ram_02e3ce20;
      if (iVar9 == 1) goto LAB_ram_02e3ce1c;
    }
LAB_ram_02e3ce26:
    iVar9 = 6;
  }
LAB_ram_02e3ce28:
  iVar41 = *(int *)(unaff_gp + 0x918);
  iVar18 = *(int *)(unaff_gp + 0x91c);
  uVar4 = (ushort)uVar30;
  uVar3 = (ushort)uVar29;
  switch(puVar24[3]) {
  case 2:
  case 5:
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter : DRV_VPP_OUT_DIRECT_CENTER and DRV_VPP_OUT_PANSCAN_2_FULL are not supported anymore\n"
                     ,"DRV_VPP_Set_OutputScaling",0x82c);
    if (puVar24[3] == 2) {
      uVar36 = ((uint)local_6c * 10000) / (uint)*(ushort *)(unaff_gp + 0x205a4);
      uVar13 = ((uint)local_6a * 10000) / (uint)*(ushort *)(unaff_gp + 0x205a6);
      if (uVar36 == uVar13) {
        local_66 = 0;
        local_64 = local_6c;
        local_62 = local_6a;
        local_68 = 0;
      }
      else if (uVar13 < uVar36) {
        uVar36 = (uVar36 * *(ushort *)(unaff_gp + 0x205a6)) / 10000;
        local_62 = (ushort)uVar36;
        local_68 = 0;
        local_64 = local_6c;
        local_66 = (ushort)((int)((uVar36 & 0xffff) - (uint)local_6a) / 2);
      }
      else {
        uVar36 = (uVar13 * *(ushort *)(unaff_gp + 0x205a4)) / 10000;
        local_64 = (ushort)uVar36;
        local_62 = local_6a;
        local_68 = (ushort)((int)((uVar36 & 0xffff) - (uint)local_6c) / 2);
        local_66 = 0;
      }
    }
    bVar6 = false;
    goto LAB_ram_02e3cf5c;
  case 3:
    bVar1 = false;
    goto LAB_ram_02e3d25a;
  case 4:
    bVar1 = true;
LAB_ram_02e3d25a:
    local_6c = *(ushort *)(puVar24 + 2);
    local_6a = *(ushort *)((int)puVar24 + 10);
    local_66 = *(ushort *)((int)puVar24 + 6);
    if (*(int *)(unaff_gp + 0x203ac) == 0) {
      local_68 = *(ushort *)(puVar24 + 1);
    }
    else {
      if (*(char *)(unaff_gp + 0x20632) == 'Z') {
        *(undefined4 *)(unaff_gp + 0x20398) = 0;
        *(undefined4 *)(unaff_gp + 0x2038c) = 1;
        uVar8 = (*(short *)(unaff_gp + 0x20134 + iVar26 * 4) - local_6c) - *(short *)(puVar24 + 1);
        local_68 = local_66;
LAB_ram_02e3d2b4:
        uVar7 = local_6a;
        local_6a = local_6c;
        local_66 = uVar8;
      }
      else {
        if (*(char *)(unaff_gp + 0x20632) == '\x0e') {
          *(undefined4 *)(unaff_gp + 0x20398) = 1;
          *(undefined4 *)(unaff_gp + 0x2038c) = 1;
          local_68 = (*(short *)(unaff_gp + 0x20134 + iVar26 * 4 + 2) - local_6a) - local_66;
          uVar8 = *(ushort *)(puVar24 + 1);
          goto LAB_ram_02e3d2b4;
        }
        *(undefined4 *)(unaff_gp + 0x20398) = 2;
        local_68 = *(ushort *)(puVar24 + 1);
        *(undefined4 *)(unaff_gp + 0x2038c) = 0;
        uVar7 = local_6c;
      }
      local_6c = uVar7;
      if (*(int *)(unaff_gp + -0x1defc) == 0x335) {
        FUN_ram_02e6869e("%d %x %x crop_x %d crop_y %d\n",*(undefined4 *)(unaff_gp + 0x2038c),
                         *(undefined1 *)(unaff_gp + 0x20632),*(undefined4 *)(unaff_gp + 0x20398),
                         local_68,local_66);
      }
      FUN_ram_02e3a952(unaff_gp + 0x2038c);
    }
    goto LAB_ram_02e3cf24;
  case 6:
    puVar24[3] = 1;
  case 1:
    bVar1 = false;
    break;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP output mode received : %d \n",
                     "DRV_VPP_Set_OutputScaling",0x823);
    puVar24[3] = 0;
  case 0:
    bVar1 = true;
  }
  iVar19 = *(int *)(unaff_gp + 0x203ac);
  if (iVar19 == 0) {
    local_6c = *(ushort *)(unaff_gp + 0x20134 + iVar26 * 4);
    local_6a = *(ushort *)(unaff_gp + 0x20134 + iVar26 * 4 + 2);
  }
  else {
    cVar2 = *(char *)(unaff_gp + 0x20556);
    if (cVar2 == '\x01') {
      iVar15 = 0x5a;
LAB_ram_02e3de74:
      local_6c = uVar3;
      local_6a = uVar4;
    }
    else {
      if (cVar2 == '\x02') {
        iVar15 = -0x5a;
        goto LAB_ram_02e3de74;
      }
      if (cVar2 != '\0') {
        iVar15 = 0;
        goto LAB_ram_02e3de74;
      }
      iVar15 = 0;
      local_6c = uVar4;
      local_6a = uVar3;
    }
    uVar36 = (uint)*(byte *)(unaff_gp + 0x20632);
    if (uVar36 == 0xe) {
      uVar36 = 0xffffffa6;
    }
    if (uVar36 + iVar15 == 0x5a) {
      *(undefined4 *)(unaff_gp + 0x20398) = 0;
LAB_ram_02e3ced6:
      iVar19 = 0x2ffe000;
      *(undefined4 *)(unaff_gp + 0x2038c) = 1;
    }
    else {
      if (uVar36 + iVar15 == -0x5a) {
        *(undefined4 *)(unaff_gp + 0x20398) = 1;
        goto LAB_ram_02e3ced6;
      }
      *(undefined4 *)(unaff_gp + 0x20398) = 2;
      *(undefined4 *)(unaff_gp + 0x2038c) = 0;
      local_6c = *(ushort *)(iVar25 + iVar26 * 4);
      local_6a = *(ushort *)(iVar25 + iVar26 * 4 + 2);
    }
    if (*(int *)(unaff_gp + -0x1defc) == 0x335) {
      FUN_ram_02e6869e("%d %x %x panelRotateOrg %d degreeSum %d\n",
                       *(undefined4 *)(unaff_gp + 0x2038c),*(undefined1 *)(unaff_gp + 0x20632),
                       *(undefined4 *)(unaff_gp + 0x20398),*(undefined1 *)(unaff_gp + 0x20556));
      iVar19 = extraout_a1;
    }
    FUN_ram_02e3a952(unaff_gp + 0x2038c,iVar19);
  }
  local_68 = 0;
  local_66 = 0;
LAB_ram_02e3cf24:
  iVar25 = iVar25 + (uint)((uint)bVar23 != *(uint *)(unaff_gp + 0x7f8)) * 0x1c;
  local_64 = local_6c;
  local_62 = local_6a;
  if ((((*(int *)(iVar25 + 0x44) - 1U < 2) && (*(int *)(iVar25 + 0x48) == 0)) && (local_94 == 0)) &&
     (*(int *)(unaff_gp + uVar34 * 0x18 + 0xa70) == 0)) {
    uVar32 = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar26 * 4);
    iVar19 = 100 - (*(int *)(iVar25 + 0x40) + *(int *)(iVar25 + 0x3c));
    uVar36 = (iVar19 * (uint)local_6a) / 100;
    local_62 = (ushort)uVar36;
    iVar25 = 100 - (*(int *)(iVar25 + 0x34) + *(int *)(iVar25 + 0x38));
    uVar14 = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar26 * 4 + 2);
    uVar13 = (iVar25 * (uint)local_6c) / 100;
    local_64 = (ushort)uVar13;
    local_68 = (short)((int)(uVar32 - ((iVar25 * uVar32) / 100 & 0xffff)) / 2) +
               (short)((int)((uVar13 & 0xffff) * (uint)local_68) / (int)(uint)local_6c);
    local_66 = (short)((int)(uVar14 - ((iVar19 * uVar14) / 100 & 0xffff)) / 2) +
               (short)((int)((uVar36 & 0xffff) * (uint)local_66) / (int)(uint)local_6a);
  }
  bVar6 = false;
  if (bVar1) {
    local_6c = local_64;
    local_6a = local_62;
    FUN_ram_02e3ac98(*(undefined4 *)(unaff_gp + 0x205dc),*(undefined4 *)(unaff_gp + 0x205f0),
                     *(undefined4 *)(unaff_gp + 0x205f4),&local_8c,&local_88,
                     *(undefined1 *)(unaff_gp + 0x20631));
    if (local_8c < local_88) {
      local_88 = (iVar18 * local_88 * 100) / local_8c;
      local_8c = iVar41 * 100;
    }
    else {
      local_8c = (iVar41 * local_8c * 100) / local_88;
      local_88 = iVar18 * 100;
    }
    uVar36 = local_8c / 100;
    if (0x31 < local_8c % 100) {
      uVar36 = uVar36 + 1;
    }
    uVar13 = local_88 / 100;
    if (0x31 < local_88 % 100) {
      uVar13 = uVar13 + 1;
    }
    uVar28 = (uint)local_6c;
    uVar22 = (uint)local_6a;
    uVar14 = (uVar28 * 10000) / uVar36;
    uVar32 = (uVar22 * 10000) / uVar13;
    if (uVar14 == uVar32) {
      local_64 = local_6c;
LAB_ram_02e3d4de:
      local_62 = local_6a;
    }
    else {
      if (uVar32 < uVar14) {
        uVar14 = (uVar36 * uVar32) / 10000;
        local_64 = (ushort)uVar14;
        if (((uVar36 * uVar32) % 10000 != 0) && ((uVar14 & 1) != 0)) {
          local_64 = local_64 + 1;
        }
        goto LAB_ram_02e3d4de;
      }
      uVar32 = (uVar14 * uVar13) / 10000;
      local_62 = (ushort)uVar32;
      if (((uVar14 * uVar13) % 10000 != 0) && ((uVar32 & 1) != 0)) {
        local_62 = local_62 + 1;
      }
      local_64 = local_6c;
    }
    iVar25 = unaff_gp + 0xa5c + uVar34 * 0x18;
    if ((*(int *)(iVar25 + 0x14) == 0) && (*(int *)(iVar25 + 0x10) != 2)) {
      iVar25 = unaff_gp + 0x20134 + (*(int *)(unaff_gp + 0x7f8) + 0x2a) * 4;
      local_98 = (uint)*(ushort *)(iVar25 + 4);
      local_9c = (uint)*(ushort *)(iVar25 + 6);
      if (local_98 < local_9c) {
        uVar14 = (local_64 * local_9c) / local_98;
        if (uVar28 < uVar14) {
          uVar14 = (local_62 * local_98) / local_9c;
        }
      }
      else {
        uVar14 = (local_62 * local_98) / local_9c;
        if (uVar22 < uVar14) {
          local_64 = (ushort)((local_64 * local_9c) / local_98);
          goto LAB_ram_02e3d574;
        }
      }
      local_62 = (ushort)uVar14;
    }
LAB_ram_02e3d574:
    local_68 = (short)((int)(uVar28 - local_64) / 2) + local_68;
    local_66 = (short)((int)(uVar22 - local_62) / 2) + local_66;
    bVar6 = true;
    local_8c = uVar36;
    local_88 = uVar13;
  }
LAB_ram_02e3cf5c:
  iVar26 = unaff_gp + 0x20134;
  uVar36 = (uint)*(byte *)(unaff_gp + 0xa34);
  iVar25 = uVar36 + 0x28;
  if ((*(int *)(unaff_gp + 0x2038c) == 0) || (*(int *)(unaff_gp + 0x20390) != 1)) {
    local_6c = *(ushort *)(iVar26 + iVar25 * 4);
    local_6a = *(ushort *)(iVar26 + iVar25 * 4 + 2);
    *(uint *)(unaff_gp + 0x948) = *(uint *)(unaff_gp + 0x948) & 0xffffffdf;
    *(undefined4 *)(unaff_gp + 0x964) = 0;
    *(undefined4 *)(unaff_gp + 0x968) = 0;
  }
  else {
    *(uint *)(unaff_gp + 0x948) = *(uint *)(unaff_gp + 0x948) | 0x20;
    if (*(char *)(unaff_gp + 0x20556) == '\0') {
      *(uint *)(unaff_gp + 0x964) = *(ushort *)(iVar26 + iVar25 * 4) - uVar29 >> 1;
      uVar8 = *(ushort *)(iVar26 + iVar25 * 4 + 2);
      local_6c = uVar4;
      local_6a = uVar3;
    }
    else {
      *(uint *)(unaff_gp + 0x964) = *(ushort *)(iVar26 + iVar25 * 4 + 2) - uVar29 >> 1;
      uVar8 = *(ushort *)(iVar26 + iVar25 * 4);
      local_6c = uVar3;
      local_6a = uVar4;
    }
    *(uint *)(unaff_gp + 0x968) = (uVar8 - uVar30 >> 1) + 0x28;
  }
  if (((local_94 == 0) && (iVar25 = unaff_gp + 0xa5c + uVar34 * 0x18, *(int *)(iVar25 + 0x14) == 0))
     && (*(char *)(iVar25 + 0x10) == '\x01')) {
    if ((uint)local_64 * 9 < (uint)local_62 << 4) {
      iVar25 = (int)((uint)local_64 * 9) >> 4;
      local_62 = (ushort)iVar25;
      local_66 = (ushort)((int)((uint)local_6a - iVar25) / 2);
    }
    else {
      uVar29 = ((uint)local_62 << 4) / 9;
      local_64 = (ushort)uVar29;
      local_68 = (ushort)((int)(local_6c - uVar29) / 2);
    }
  }
  if ((1 < puVar24[3] - 3) && (local_94 == 0)) {
    *(ushort *)(puVar24 + 1) = local_68;
    *(ushort *)((int)puVar24 + 6) = local_66;
    *(ushort *)((int)puVar24 + 10) = local_62;
    *(ushort *)(puVar24 + 2) = local_64;
  }
  uVar29 = local_62 & 0xfff;
  bVar23 = uVar29 < uVar12;
  if (bVar23 != (*(byte *)(unaff_gp + 0xa36) & 1)) {
    bVar23 = bVar23 | 0x10;
  }
  *(byte *)(unaff_gp + 0xa36) = bVar23;
  if ((local_94 == 2) || (iVar25 = 0, (*(uint *)(unaff_gp + 0x205d8) >> 5 & 1) != 0)) {
    if (*(char *)(unaff_gp + 0x204c0) == '\x02') {
      if (*(short *)(unaff_gp + 0x205ea) == 0x2d0) {
        if (*(short *)(unaff_gp + 0x205ec) == 0x1e0) {
          iVar25 = *(int *)(unaff_gp + 0x204c4);
        }
        else {
          if (*(short *)(unaff_gp + 0x205ec) != 0x240) goto LAB_ram_02e3d698;
          iVar25 = *(int *)(unaff_gp + 0x204c8);
        }
      }
      else {
LAB_ram_02e3d698:
        iVar25 = 0;
      }
      uVar30 = (uint)((100 - iVar25) * *(int *)(unaff_gp + 0x908)) / 100;
      *(uint *)(unaff_gp + 0x918) = uVar30;
      uVar12 = (uint)((100 - iVar25) * *(int *)(unaff_gp + 0x90c)) / 100;
      *(uint *)(unaff_gp + 0x91c) = uVar12;
      *(uint *)(unaff_gp + 0x910) = *(int *)(unaff_gp + 0x908) - uVar30 >> 1;
      *(uint *)(unaff_gp + 0x914) = *(int *)(unaff_gp + 0x90c) - uVar12 >> 1;
    }
    else {
      iVar25 = 0;
    }
    if (local_94 != 2) goto LAB_ram_02e3d008;
LAB_ram_02e3d6e0:
    if (*(ushort *)(unaff_gp + 0xa20) != 0) {
      *(uint *)(unaff_gp + 0x918) = (uint)*(ushort *)(unaff_gp + 0xa20);
    }
    if (*(ushort *)(unaff_gp + 0xa22) != 0) {
      *(uint *)(unaff_gp + 0x91c) = (uint)*(ushort *)(unaff_gp + 0xa22);
    }
    if (*(ushort *)(unaff_gp + 0xa1c) != 0) {
      *(uint *)(unaff_gp + 0x910) = (uint)*(ushort *)(unaff_gp + 0xa1c);
    }
    if (*(ushort *)(unaff_gp + 0xa1e) != 0) {
      *(uint *)(unaff_gp + 0x914) = (uint)*(ushort *)(unaff_gp + 0xa1e);
    }
  }
  else {
LAB_ram_02e3d008:
    if ((param_3 == 4) || (local_94 == 0)) goto LAB_ram_02e3d6e0;
  }
  uVar30 = local_6c & 0x1fff;
  *(uint *)(unaff_gp + 0x920) = uVar30;
  uVar12 = local_6a & 0xfff;
  *(uint *)(unaff_gp + 0x924) = uVar12;
  *(uint *)(unaff_gp + 0x928) = local_68 & 0x1fff;
  *(uint *)(unaff_gp + 0x92c) = local_66 & 0xfff;
  *(uint *)(unaff_gp + 0x930) = local_64 & 0x1fff;
  if ((*(int *)(unaff_gp + -0x1ed28) == 0) && (local_84 - 3U < 2)) {
    uVar29 = 0;
  }
  *(uint *)(unaff_gp + 0x934) = uVar29;
  if (local_94 != 0) goto LAB_ram_02e3d06e;
  iVar41 = *(int *)(unaff_gp + 0xa5c + uVar34 * 0x18 + 0x14);
  uVar29 = iVar41 - 1;
  if (4 < uVar29) goto LAB_ram_02e3d06e;
  uVar14 = (uint)*(ushort *)(unaff_gp + 0x205a4);
  *(uint *)(unaff_gp + 0x908) = uVar14;
  uVar13 = (uint)*(ushort *)(unaff_gp + 0x205a6);
  *(uint *)(unaff_gp + 0x90c) = uVar13;
  if (uVar13 == 0x1e0) {
    if (uVar14 != 0x2d0) goto LAB_ram_02e3d772;
    if (iVar17 != 3) {
      *(undefined4 *)(unaff_gp + 0x908) = 0x300;
    }
    uVar14 = 0x1c0;
    uVar32 = 500;
    iVar17 = 0;
  }
  else {
    if ((uVar13 != 0x240) || (uVar14 != 0x2d0)) {
LAB_ram_02e3d772:
      uVar28 = (uint)*(ushort *)(unaff_gp + 0x20134 + (uVar36 + 0x28) * 4);
      uVar32 = (uint)*(ushort *)(unaff_gp + 0x20134 + (uVar36 + 0x28) * 4 + 2);
      uVar37 = (uint)*(ushort *)(unaff_gp + 0x205ea);
      uVar35 = (uint)*(ushort *)(unaff_gp + 0x205ec);
      uVar36 = 720000 / uVar37 & 0xffff;
      bVar1 = 0x4af < ((uVar37 * 1000) / uVar35 & 0xffff);
      uVar22 = 480000 / uVar35 & 0xffff;
      if (bVar1) {
        uVar39 = 0x1e0;
        uVar37 = 0x2d0;
      }
      else {
        uVar22 = uVar22 * (uVar22 < uVar36) | uVar36 * (uVar36 <= uVar22);
        uVar37 = (int)(uVar37 * uVar22) / 1000 & 0xffff;
        uVar39 = (int)(uVar35 * uVar22) / 1000 & 0xffff;
        uVar36 = uVar22;
      }
      uVar38 = (uint)*(byte *)(unaff_gp + -0x1ed18 + uVar29 * 8);
      iVar26 = unaff_gp + -0x1ed18 + uVar29 * 8;
      uVar42 = (uint)*(byte *)(iVar26 + 1);
      uVar29 = (int)(0x2d0 - uVar37) / 2;
      uVar40 = (int)(0x1e0 - uVar39) / 2;
      uVar33 = uVar29 & 0xffff;
      uVar43 = uVar40 & 0xffff;
      uVar21 = (uVar38 * 1000) / uVar36 & 0xffff;
      uVar36 = (uVar42 * 1000) / uVar36 & 0xffff;
      if (iVar41 == 3) {
        uVar27 = 0x24;
        uVar31 = 0x24;
      }
      else if (iVar41 == 4) {
        uVar27 = 0x26;
        uVar31 = 0x68;
      }
      else {
        uVar31 = (uint)*(byte *)(iVar26 + 2);
        uVar27 = (uint)*(byte *)(iVar26 + 3);
      }
      uVar20 = (uVar31 * 1000) / uVar22 & 0xffff;
      uVar22 = (uVar27 * 1000) / uVar22 & 0xffff;
      if (uVar33 < uVar21) {
        uVar21 = uVar21 - uVar33 & 0xffff;
      }
      else {
        uVar21 = 0;
      }
      if (uVar33 < uVar36) {
        uVar36 = uVar36 - uVar33 & 0xffff;
      }
      else {
        uVar36 = 0;
      }
      if (uVar43 < uVar20) {
        uVar20 = uVar20 - uVar43 & 0xffff;
      }
      else {
        uVar20 = 0;
      }
      if (uVar43 < uVar22) {
        uVar22 = uVar22 - uVar43 & 0xffff;
      }
      else {
        uVar22 = 0;
      }
      if (uVar33 < uVar38) {
        iVar26 = uVar38 - (uVar29 & 0xffff);
      }
      else {
        iVar26 = 0;
      }
      if (uVar33 < uVar42) {
        iVar18 = uVar42 - (uVar29 & 0xffff);
      }
      else {
        iVar18 = 0;
      }
      uVar40 = uVar40 & 0xffff;
      if (uVar40 < uVar31) {
        iVar19 = uVar31 - uVar40;
      }
      else {
        iVar19 = 0;
      }
      if (uVar40 < uVar27) {
        iVar15 = uVar27 - uVar40;
      }
      else {
        iVar15 = 0;
      }
      uVar39 = (uVar39 - iVar19) - iVar15 & 0xffff;
      iVar19 = (uVar14 - uVar21) - uVar36;
      *(int *)(unaff_gp + 0x918) = iVar19;
      uVar22 = (uVar13 - uVar20) - uVar22;
      *(uint *)(unaff_gp + 0x91c) = uVar22;
      *(uint *)(unaff_gp + 0x910) = uVar21;
      *(uint *)(unaff_gp + 0x914) = uVar20;
      uVar29 = (uVar37 - iVar26) - iVar18 & 0xffff;
      if (iVar41 == 4) {
        uVar36 = (uVar32 * 1000) / 0x152;
LAB_ram_02e3d95c:
        uVar32 = (uVar28 * 1000) / 0x2a8;
        if (iVar41 == 2) {
          if (uVar36 <= uVar32) {
            uVar36 = (uVar36 * uVar39) / 1000;
            *(uint *)(unaff_gp + 0x934) = uVar36;
            *(uint *)(unaff_gp + 0x930) = (uVar36 * uVar29) / 0x1d0;
            goto LAB_ram_02e3da14;
          }
          uVar29 = (uVar29 * uVar32) / 1000;
          *(uint *)(unaff_gp + 0x930) = uVar29;
          uVar29 = (uVar39 * uVar29) / 0x2a8;
          goto LAB_ram_02e3da10;
        }
        if (iVar41 == 3) {
          uVar29 = (uVar29 * uVar32) / 1000;
          *(uint *)(unaff_gp + 0x930) = uVar29;
          if (!bVar1) goto LAB_ram_02e3d9ee;
          *(uint *)(unaff_gp + 0x934) = (uVar39 * uVar29) / 0x2a8;
        }
        else {
          if ((iVar41 == 1) || (iVar41 == 4)) {
            *(uint *)(unaff_gp + 0x930) = (uVar29 * uVar32) / 1000;
            uVar32 = uVar36;
LAB_ram_02e3d9ee:
            uVar29 = (uVar39 * uVar32) / 1000;
            goto LAB_ram_02e3da10;
          }
          if (iVar41 == 5) goto LAB_ram_02e3d9f8;
        }
      }
      else {
        uVar36 = (uVar32 * 1000) / 0x1d0;
        if (iVar41 != 5) goto LAB_ram_02e3d95c;
        uVar32 = (uVar28 * 1000) / 0x2a2;
LAB_ram_02e3d9f8:
        *(uint *)(unaff_gp + 0x930) = (uVar32 * uVar29) / 1000;
        uVar29 = (uVar36 * uVar39) / 1000;
LAB_ram_02e3da10:
        *(uint *)(unaff_gp + 0x934) = uVar29;
      }
LAB_ram_02e3da14:
      if (uVar30 - *(int *)(unaff_gp + 0x930) < 3) {
        *(uint *)(unaff_gp + 0x930) = uVar30;
      }
      if (uVar12 - *(int *)(unaff_gp + 0x934) < 3) {
        *(uint *)(unaff_gp + 0x934) = uVar12;
      }
      uVar29 = *(uint *)(unaff_gp + 0x930);
      if (uVar30 < uVar29) {
        uVar30 = uVar29 - uVar30;
      }
      else {
        uVar30 = uVar30 - uVar29;
      }
      *(uint *)(unaff_gp + 0x928) = uVar30 >> 1;
      uVar29 = *(uint *)(unaff_gp + 0x934);
      if (uVar12 < uVar29) {
        uVar12 = uVar29 - uVar12;
      }
      else {
        uVar12 = uVar12 - uVar29;
      }
      *(uint *)(unaff_gp + 0x92c) = uVar12 >> 1;
      if ((iVar41 == 4) && (800 < uVar35)) {
        iVar17 = (uVar21 + 0x10) - (uVar21 + 0xf & 0xfffffff0);
        uVar12 = iVar19 + iVar17 + 1;
        *(uint *)(unaff_gp + 0x91c) = uVar22 & 0xfffffffe;
        uVar30 = (uVar12 & 0x1ffe) + 0x7f & 0xffffff80 | (uVar22 & 0x1ffe) << 0x10;
        *(uint *)(unaff_gp + 0x8fc) = uVar30;
        uVar29 = (uint)*(ushort *)(unaff_gp + 0x8f8) | (uVar20 & 0x1ffe) << 0x10;
        *(uint *)(unaff_gp + 0x8f8) = uVar29;
        uVar12 = (uVar12 & 0xfffffffe) + 0x7f & 0xffffff80;
        *(uint *)(unaff_gp + 0x908) = uVar12;
        *(uint *)(unaff_gp + 0x90c) = uVar22 & 0xfffffffe;
        *(int *)(unaff_gp + 0x910) = iVar17;
        *(undefined4 *)(unaff_gp + 0x914) = 0;
        *(uint *)(unaff_gp + 0x918) = uVar12 - iVar17;
        *(uint *)(unaff_gp + 0xa14) = uVar30;
        *(uint *)(unaff_gp + 0xa0c) = uVar29;
      }
      else {
        uVar4 = *(ushort *)(unaff_gp + 0x205a0);
        *(ushort *)(unaff_gp + 0x205a0) = uVar4 & 0xfff0;
        uVar3 = *(ushort *)(unaff_gp + 0x205a2);
        *(ushort *)(unaff_gp + 0x205a2) = uVar3 & 0xfffe;
        uVar29 = uVar14 & 0xfffffffe;
        *(short *)(unaff_gp + 0x205a4) = (short)uVar29;
        *(short *)(unaff_gp + 0x205a6) = (short)(uVar13 & 0xfffffffe);
        if (iVar17 == 3) {
          *(uint *)(unaff_gp + 0x8fc) = uVar14 & 0x1ffe | (uVar13 & 0x1ffe) << 0x10;
        }
        else {
          *(uint *)(unaff_gp + 0x8fc) = uVar29 + 0x7f & 0x1f80 | (uVar13 & 0x1ffe) << 0x10;
        }
        uVar30 = uVar4 & 0x1ff0 | (uint)(uVar3 & 0x1ffe) << 0x10;
        *(uint *)(unaff_gp + 0x8f8) = uVar30;
        *(uint *)(unaff_gp + 0x900) = uVar30;
        if (iVar17 != 3) {
          uVar29 = uVar29 + 0x7f & 0xffffff80;
        }
        *(uint *)(unaff_gp + 0x908) = uVar29;
        *(uint *)(unaff_gp + 0x90c) = uVar13 & 0xfffffffe;
        *(undefined4 *)(unaff_gp + 0xa14) = 0;
        *(undefined4 *)(unaff_gp + 0xa0c) = 0;
      }
      goto LAB_ram_02e3d06e;
    }
    if (iVar17 != 3) {
      *(undefined4 *)(unaff_gp + 0x908) = 0x300;
    }
    uVar14 = 0x228;
    uVar32 = 0x20a;
    iVar17 = 4;
  }
  uVar28 = (uint)*(byte *)(unaff_gp + -0x1ed18 + uVar29 * 8 + iVar17);
  iVar17 = uVar29 * 8 + unaff_gp + -0x1ed18 + iVar17;
  uVar22 = (0x2d0 - uVar28) - (uint)*(byte *)(iVar17 + 1);
  bVar23 = *(byte *)(iVar17 + 2);
  *(uint *)(unaff_gp + 0x918) = uVar22;
  uVar29 = (uVar13 - bVar23) - (uint)*(byte *)(iVar17 + 3);
  *(uint *)(unaff_gp + 0x91c) = uVar29;
  *(uint *)(unaff_gp + 0x910) = uVar28;
  *(uint *)(unaff_gp + 0x914) = (uint)bVar23;
  if (iVar41 == 2) {
    if ((uVar12 * 1000) / ((uVar29 * uVar14) / 100) < (uVar30 * 1000) / ((uVar22 * uVar32) / 100)) {
      *(uint *)(unaff_gp + 0x930) = (((uVar22 * uVar12) / uVar29) * uVar14) / uVar32;
      *(uint *)(unaff_gp + 0x934) = uVar12;
    }
    else {
      *(uint *)(unaff_gp + 0x930) = uVar30;
      *(uint *)(unaff_gp + 0x934) = (((uVar30 * uVar29) / uVar22) * uVar32) / uVar14;
    }
    uVar16 = 0;
LAB_ram_02e3e06a:
    puVar24[3] = uVar16;
  }
  else {
    if (iVar41 != 3) {
      *(uint *)(unaff_gp + 0x930) = uVar30;
      *(uint *)(unaff_gp + 0x934) = uVar12;
      uVar16 = 1;
      goto LAB_ram_02e3e06a;
    }
    *(uint *)(unaff_gp + 0x930) = uVar30;
    uVar14 = (((uVar30 * uVar29) / uVar22) * uVar32) / uVar14;
    *(uint *)(unaff_gp + 0x934) = uVar14;
    puVar24[3] = 0;
    uVar30 = (uint)*(ushort *)(iVar26 + uVar36 * 4 + 0xa2);
    if (uVar30 < uVar14) {
      uVar14 = (uVar30 * uVar29) / uVar14;
      *(uint *)(unaff_gp + 0x91c) = uVar14;
      *(uint *)(unaff_gp + 0x914) = uVar13 - uVar14 >> 1;
      *(uint *)(unaff_gp + 0x934) = uVar12;
    }
  }
  if ((puVar24[3] == 0) && (*(int *)(unaff_gp + uVar34 * 0x18 + 0xa70) != 3)) {
    iVar26 = iVar26 + (*(int *)(unaff_gp + 0x7f8) + 0x2a) * 4;
    local_98 = (uint)*(ushort *)(iVar26 + 4);
    local_9c = (uint)*(ushort *)(iVar26 + 6);
    local_6a = (ushort)*(uint *)(unaff_gp + 0x924);
    uVar30 = *(uint *)(unaff_gp + 0x930);
    local_6c = (ushort)*(uint *)(unaff_gp + 0x920);
    uVar29 = *(uint *)(unaff_gp + 0x934);
    local_64 = (ushort)uVar30;
    local_62 = (ushort)uVar29;
    uVar36 = *(uint *)(unaff_gp + 0x924) & 0xffff;
    uVar12 = *(uint *)(unaff_gp + 0x920) & 0xffff;
    if (local_98 < local_9c) {
      uVar30 = ((uVar30 & 0xffff) * local_9c) / local_98;
      if (uVar12 < uVar30) {
        uVar29 = ((uVar29 & 0xffff) * local_98) / local_9c;
        goto LAB_ram_02e3e10a;
      }
      local_62 = (ushort)uVar30;
    }
    else {
      uVar29 = ((uVar29 & 0xffff) * local_98) / local_9c;
      if (uVar36 < uVar29) {
        local_64 = (ushort)(((uVar30 & 0xffff) * local_9c) / local_98);
      }
      else {
LAB_ram_02e3e10a:
        local_62 = (ushort)uVar29;
      }
    }
    *(uint *)(unaff_gp + 0x924) = uVar36;
    *(uint *)(unaff_gp + 0x920) = uVar12;
    *(uint *)(unaff_gp + 0x930) = (uint)local_64;
    *(uint *)(unaff_gp + 0x934) = (uint)local_62;
  }
  uVar30 = *(uint *)(unaff_gp + 0x920);
  uVar29 = *(uint *)(unaff_gp + 0x930);
  if (uVar30 < uVar29) {
    uVar30 = uVar29 - uVar30;
  }
  else {
    uVar30 = uVar30 - uVar29;
  }
  *(uint *)(unaff_gp + 0x928) = uVar30 >> 1;
  uVar30 = *(uint *)(unaff_gp + 0x924);
  uVar29 = *(uint *)(unaff_gp + 0x934);
  if (uVar30 < uVar29) {
    uVar30 = uVar29 - uVar30;
  }
  else {
    uVar30 = uVar30 - uVar29;
  }
  *(uint *)(unaff_gp + 0x92c) = uVar30 >> 1;
LAB_ram_02e3d06e:
  if ((iVar9 != puVar24[3]) && (iVar9 != 6)) {
    puVar24[3] = iVar9;
  }
  *(uint *)(unaff_gp + 0x928) = *(uint *)(unaff_gp + 0x928) & 0xfffffffe;
  *(uint *)(unaff_gp + 0x92c) = *(uint *)(unaff_gp + 0x92c) & 0xfffffffe;
  uVar36 = *(uint *)(unaff_gp + 0x930) & 0xfffffffe;
  *(uint *)(unaff_gp + 0x930) = uVar36;
  uVar30 = *(uint *)(unaff_gp + 0x934) & 0xfffffffe;
  *(uint *)(unaff_gp + 0x934) = uVar30;
  *(uint *)(unaff_gp + 0x910) = *(uint *)(unaff_gp + 0x910) & 0xfffffffe;
  *(uint *)(unaff_gp + 0x914) = *(uint *)(unaff_gp + 0x914) & 0xfffffffe;
  uVar29 = *(uint *)(unaff_gp + 0x918) & 0xfffffffe;
  *(uint *)(unaff_gp + 0x918) = uVar29;
  uVar29 = uVar29 - 1;
  uVar12 = *(uint *)(unaff_gp + 0x91c) & 0xfffffffe;
  *(uint *)(unaff_gp + 0x91c) = uVar12;
  *(undefined4 *)(unaff_gp + 0xa14) = 0;
  *(undefined4 *)(unaff_gp + 0xa0c) = 0;
  uVar36 = uVar36 - 1;
  if (uVar29 < 0x400) {
    uVar29 = (uVar29 * 0x400000) / uVar36;
  }
  else if (uVar29 < 0x800) {
    uVar29 = (uVar29 * 0x200000) / uVar36 << 1;
  }
  else if (uVar29 < 0x1000) {
    uVar29 = (uVar29 * 0x100000) / uVar36 << 2;
  }
  else {
    uVar29 = (uVar29 * 0x80000) / uVar36 << 3;
  }
  iVar17 = *(int *)(unaff_gp + 0xe94);
  iVar9 = (*(uint *)(iVar17 + 0x654) & 0xffff) + (*(uint *)(iVar17 + 0x658) & 0x3f) * 0x10000;
  if (iVar9 != 0) {
    uVar29 = uVar29 + (((*(uint *)(iVar17 + 0x658) >> 6 & 1) * 2 + -1) * iVar9) / uVar36;
  }
  iVar9 = 3;
  if ((((((0x400000 < uVar29) && (iVar9 = 4, 0x4444d0 < uVar29)) && (iVar9 = 5, 0x4bda51 < uVar29))
       && ((iVar9 = 6, 0x500000 < uVar29 && (iVar9 = 7, 0x5554c9 < uVar29)))) &&
      (iVar9 = 8, 0x5b0553 < uVar29)) &&
     (((iVar9 = 9, 0x600000 < uVar29 && (iVar9 = 10, 0x68f5c2 < uVar29)) &&
      ((iVar9 = 0xb, 0x71c779 < uVar29 &&
       (((iVar9 = 0xc, 0x800000 < uVar29 && (iVar9 = 0xd, 0x933333 < uVar29)) &&
        (iVar9 = 0xf, uVar29 < 0xaaab37)))))))) {
    iVar9 = 0xe;
  }
  uVar36 = uVar12 - 1;
  uVar13 = uVar30 - 1;
  if (uVar36 < 0x400) {
    uVar36 = (uVar36 * 0x400000) / uVar13;
  }
  else if (uVar36 < 0x800) {
    uVar36 = (uVar36 * 0x200000) / uVar13 << 1;
  }
  else if (uVar36 < 0x1000) {
    uVar36 = (uVar36 * 0x100000) / uVar13 << 2;
  }
  else {
    uVar36 = (uVar36 * 0x80000) / uVar13 << 3;
  }
  iVar26 = (*(uint *)(iVar17 + 0x68c) & 0xffff) + (*(uint *)(iVar17 + 0x690) & 0x3f) * 0x10000;
  if (iVar26 != 0) {
    uVar36 = uVar36 + (((*(uint *)(iVar17 + 0x690) >> 6 & 1) * 2 + -1) * iVar26) / uVar13;
  }
  iVar26 = 2;
  if ((((0x400000 < uVar36) && (iVar26 = 4, 0x471c43 < uVar36)) &&
      ((((iVar26 = 5, 0x4ccccc < uVar36 &&
         ((iVar26 = 6, 0x500000 < uVar36 && (iVar26 = 7, 0x5554c9 < uVar36)))) &&
        (iVar26 = 8, 0x600000 < uVar36)) &&
       (((iVar26 = 9, 0x666666 < uVar36 && (iVar26 = 10, 0x6aab36 < uVar36)) &&
        (iVar26 = 0xb, 0x780000 < uVar36)))))) &&
     (((iVar26 = 0xc, 0x800000 < uVar36 && (iVar26 = 0xd, 0x900000 < uVar36)) &&
      (iVar26 = 0xf, uVar36 < 0xa00001)))) {
    iVar26 = 0xe;
  }
  *(uint *)(iVar17 + 0x648) = *(uint *)(iVar17 + 0x648) & 0xffffff0f;
  *(uint *)(iVar17 + 0x648) = *(uint *)(iVar17 + 0x648) | iVar9 << 4;
  *(uint *)(iVar17 + 0x680) = *(uint *)(iVar17 + 0x680) & 0xffffff0f;
  *(uint *)(iVar17 + 0x680) = *(uint *)(iVar17 + 0x680) | iVar26 << 4;
  uVar13 = (uVar29 & 0x1ff0000) >> 0x10;
  *(uint *)(unaff_gp + 0x938) = uVar13;
  *(uint *)(unaff_gp + 0x93c) = uVar29 & 0xffff;
  *(uint *)(unaff_gp + 0x940) = (uVar36 & 0x1ff0000) >> 0x10;
  *(uint *)(unaff_gp + 0x944) = uVar36 & 0xffff;
  if (((bVar6) && (uVar36 != uVar29)) &&
     ((local_98 == 10000 && (((local_9c == 10000 && (local_8c == 1)) && (local_88 == 1)))))) {
    *(uint *)(unaff_gp + 0x944) = uVar29 & 0xffff;
    *(uint *)(unaff_gp + 0x940) = uVar13;
  }
  if ((*(int *)(unaff_gp + -0x1ed28) == 0) && (local_84 - 3U < 2)) {
    *(undefined4 *)(unaff_gp + 0x940) = 0x40;
    *(undefined4 *)(unaff_gp + 0x944) = 0;
  }
  *(undefined4 *)(unaff_gp + 0x95c) = *(undefined4 *)(unaff_gp + 0x920);
  iVar9 = *(int *)(unaff_gp + 0x924);
  *(int *)(unaff_gp + 0x960) = iVar9;
  if ((local_94 == 2) || ((*(uint *)(unaff_gp + 0x205d8) >> 5 & 1) != 0)) {
    if (*(char *)(unaff_gp + 0x204c0) == '\0') {
      if (*(short *)(unaff_gp + 0x205ea) == 0x2d0) {
        if (*(short *)(unaff_gp + 0x205ec) == 0x1e0) {
          iVar25 = *(int *)(unaff_gp + 0x204c4);
        }
        else if (*(short *)(unaff_gp + 0x205ec) == 0x240) {
          iVar25 = *(int *)(unaff_gp + 0x204c8);
        }
      }
      iVar25 = (uint)(iVar25 * iVar9) / 200 + 1;
      *(int *)(unaff_gp + 0x954) = iVar25;
      *(int *)(unaff_gp + 0x958) = iVar9 - iVar25;
      *(uint *)(unaff_gp + 0x94c) = *(uint *)(unaff_gp + 0x94c) & 0xfffffffe | 4;
    }
    else {
      *(uint *)(unaff_gp + 0x94c) = *(uint *)(unaff_gp + 0x94c) & 0xfffffffb;
      *(undefined4 *)(unaff_gp + 0x954) = 0;
      *(int *)(unaff_gp + 0x958) = iVar9;
    }
  }
  if (((local_94 == 0) && (puVar24[3] - 3 < 2)) && (0x437 < *(ushort *)(unaff_gp + 0x205ec))) {
    if (*(ushort *)(unaff_gp + (uint)*(byte *)(unaff_gp + 0xa34) * 4 + 0x201d6) < 0x2d0) {
      uVar29 = 3000;
    }
    else {
      uVar29 = 2000;
    }
    if ((uVar30 != 0) && (uVar29 <= (uVar12 * 1000) / uVar30)) {
      *(undefined4 *)(unaff_gp + 0x894) = 0x103;
      *(undefined4 *)(iVar17 + 0x300) = 0x103;
      *(undefined4 *)(unaff_gp + -0x1ed30) = 0xff;
    }
  }
  *(undefined1 *)(unaff_gp + 0x890) = 1;
  if (local_54[0] != 6) {
    *puVar24 = local_60;
    puVar24[1] = uStack_5c;
    puVar24[2] = uStack_58;
    puVar24[3] = local_54[0];
    puVar24[4] = local_54[1];
    puVar24[5] = local_54[2];
  }
  iVar17 = unaff_gp + 0xa5c + uVar34 * 0x18;
  *(undefined4 *)(iVar17 + 0x14) = uVar11;
  if (local_a0 != 5) {
    *(int *)(iVar17 + 0x10) = local_a0;
  }
  *(undefined1 *)(unaff_gp + 0xa2f) = uVar5;
  if (*(int *)(unaff_gp + 0x204cc) == 1) {
    if ((*(char *)(unaff_gp + 0xa2d) == '\0') || (*(char *)(unaff_gp + -0x1ecf0) == '\0')) {
      return 0;
    }
    FUN_ram_02e39908(0);
  }
  return 0;
}
