// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、coprocessor_movefromRt、strncpy、strlen、FUN_41da552c，操作全局量 LAB_41d9fec2、LAB_41da0206，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41d9fe7c
// 地址：0x41d9fe7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41da00d0) */
/* WARNING: Type propagation algorithm not settling */

int FUN_41d9fe7c(byte *param_1,int param_2,int param_3,byte *param_4,double *param_5,ushort param_6)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  size_t sVar7;
  char cVar8;
  byte *pbVar9;
  uint uVar10;
  size_t sVar11;
  char cVar12;
  byte bVar13;
  short sVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  size_t sVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  ushort local_12c;
  size_t local_11c;
  byte *local_118;
  byte *local_114;
  char *local_110;
  byte local_10c;
  byte *local_108;
  uint local_104;
  double *local_f8;
  char acStack_f4 [3];
  undefined1 local_f1;
  double local_f0;
  uint local_e4;
  uint local_e0;
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  undefined1 auStack_d0 [72];
  undefined4 local_88;
  undefined *local_38;

  bVar13 = *param_4;
  iVar22 = *(int *)(param_3 + 0x10);
  if (bVar13 != 0) {
    pbVar23 = param_1;
LAB_41d9fec2:
    do {
      if (bVar13 != 0x25) {
        if (param_1 + param_2 + -1 <= pbVar23) goto LAB_41da0206;
        pbVar24 = pbVar23 + 1;
        *pbVar23 = bVar13;
        goto LAB_41d9febe;
      }
      uVar10 = (uint)param_4[1];
      if (uVar10 != 0x25) {
        uVar17 = 0xfffffffe;
        bVar2 = true;
        sVar5 = 1;
        local_144 = 0xfffffffe;
        bVar3 = false;
        local_13c = 0x20;
        pbVar24 = param_4 + 1;
        pbVar18 = param_4;
        if (0x3d < uVar10) goto LAB_41d9ff58;
        do {
          param_4 = pbVar24;
          switch(uVar10) {
          case 0x21:
            bVar2 = false;
            break;
          default:
            goto switchD_41d9ff28_caseD_22;
          case 0x28:
            if (uVar17 != 0xfffffffe) goto LAB_41d9ff8c;
            uVar17 = 0;
            local_144 = 0;
            break;
          case 0x2b:
            if (uVar17 != 0xfffffffe) goto LAB_41d9ff8c;
            local_144 = (uint)**(byte **)(iVar22 + 0x58);
            uVar17 = (uint)**(byte **)(iVar22 + 0x5c);
            break;
          case 0x2d:
            bVar3 = true;
            break;
          case 0x3d:
            local_13c = (uint)pbVar18[2];
            param_4 = pbVar18 + 2;
            if (local_13c == 0) goto LAB_41d9ff8c;
          }
          while( true ) {
            uVar10 = (uint)param_4[1];
            pbVar24 = param_4 + 1;
            pbVar18 = param_4;
            if (uVar10 < 0x3e) break;
LAB_41d9ff58:
            param_4 = pbVar24;
            if (uVar10 != 0x5e) {
              uVar21 = 0xffffffff;
              goto LAB_41d9ffa0;
            }
            sVar5 = 0;
          }
        } while( true );
      }
      if (param_1 + param_2 + -1 <= pbVar23) goto LAB_41da0206;
      param_4 = param_4 + 2;
      pbVar24 = pbVar23 + 1;
      *pbVar23 = 0x25;
      bVar13 = *param_4;
      pbVar23 = pbVar24;
    } while (bVar13 != 0);
    goto LAB_41d9fee6;
  }
  iVar22 = 0;
LAB_41d9feee:
  *param_1 = 0;
  return iVar22;
switchD_41d9ff28_caseD_22:
  uVar21 = uVar10 - 0x30;
  if (uVar21 < 10) {
    param_4 = pbVar18 + 2;
    uVar10 = pbVar18[2] - 0x30;
    if (uVar10 < 10) {
      while( true ) {
        param_4 = param_4 + 1;
        uVar21 = uVar21 * 10 + uVar10;
        uVar10 = *param_4 - 0x30;
        if (9 < uVar10) break;
        if (0xccccccc < (int)uVar21) goto LAB_41da059e;
      }
    }
    if ((uint)(param_2 - ((int)pbVar23 - (int)param_1)) <= uVar21) goto LAB_41da059e;
    uVar10 = (uint)*param_4;
  }
  else {
    uVar21 = 0xffffffff;
  }
  if (uVar10 == 0x23) {
    local_140 = param_4[1] - 0x30;
    if (9 < local_140) goto LAB_41d9ff8c;
    uVar10 = (uint)param_4[2];
    param_4 = param_4 + 2;
    uVar15 = uVar10 - 0x30;
    if (uVar15 < 10) {
      do {
        param_4 = param_4 + 1;
        uVar10 = (uint)*param_4;
        local_140 = local_140 * 10 + uVar15;
        uVar15 = uVar10 - 0x30;
      } while (uVar15 < 10);
    }
  }
  else {
LAB_41d9ffa0:
    local_140 = 0xffffffff;
  }
  if (uVar10 == 0x2e) {
    uVar15 = param_4[1] - 0x30;
    if (9 < uVar15) {
LAB_41d9ff8c:
      iVar22 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar22) = 0x16;
      return -1;
    }
    bVar13 = param_4[2];
    param_4 = param_4 + 2;
    while( true ) {
      uVar10 = (uint)bVar13;
      if (9 < uVar10 - 0x30) break;
      param_4 = param_4 + 1;
      bVar13 = *param_4;
      uVar15 = uVar15 * 10 + (uVar10 - 0x30);
    }
  }
  else {
    uVar15 = 0xffffffff;
  }
  if (uVar10 == 0x4c) {
    uVar10 = (uint)param_4[1];
    param_4 = param_4 + 1;
    local_12c = ~param_6 & 1;
  }
  else {
    local_12c = 0;
  }
  if (uVar10 == 0x69) {
    pcVar16 = *(char **)(iVar22 + 0x24);
    local_108 = (byte *)strncpy(acStack_f4,pcVar16,3);
    local_10c = pcVar16[3];
    local_f1 = 0;
    if (local_144 == 0xfffffffe) {
      local_144 = (uint)**(byte **)(iVar22 + 0x74);
    }
    iVar19 = 1;
    local_11c = 3;
    if (uVar17 == 0xfffffffe) {
      iVar6 = 0x15;
      goto LAB_41da01ca;
    }
  }
  else {
    if (uVar10 != 0x6e) {
      iVar22 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar22) = 0x16;
      return -1;
    }
    local_108 = *(byte **)(iVar22 + 0x28);
    local_11c = strlen((char *)local_108);
    if (local_144 == 0xfffffffe) {
      local_144 = (uint)**(byte **)(iVar22 + 0x58);
    }
    local_10c = 0x20;
    iVar19 = 0;
    if (uVar17 == 0xfffffffe) {
      iVar6 = 0xe;
LAB_41da01ca:
      uVar17 = (uint)**(byte **)(iVar22 + iVar6 * 4 + 0x24);
    }
  }
  if ((uVar15 == 0xffffffff) &&
     (uVar15 = (uint)**(byte **)(iVar22 + (0x10 - iVar19) * 4 + 4), uVar15 == 0xff)) {
    uVar15 = 2;
  }
  sVar14 = sVar5;
  if (local_140 == 0xffffffff) {
    sVar14 = 0;
  }
  if (sVar14 != 0) {
    iVar6 = FUN_41da552c(local_140,*(undefined4 *)(iVar22 + 0x34));
    local_140 = local_140 + iVar6;
  }
  param_5 = (double *)((int)param_5 + 7U & 0xfffffff8);
  local_f0 = *param_5;
  param_5 = param_5 + 1;
  sVar11 = local_11c;
  pbVar24 = pbVar23;
  if (local_f0 < 0.0) {
    local_f0 = -local_f0;
    local_134 = 1;
    local_118 = *(byte **)(iVar22 + 0x3c);
    if (*local_118 == 0) {
      local_118 = &DAT_41e42740;
    }
    if (iVar19 == 0) {
      pbVar18 = *(byte **)(iVar22 + 0x50);
      iVar19 = 10;
      pbVar9 = *(byte **)(iVar22 + 0x54);
      pcVar16 = *(char **)(iVar22 + 0x48);
    }
    else {
      pbVar18 = *(byte **)(iVar22 + 0x6c);
      iVar19 = 0x11;
      pbVar9 = *(byte **)(iVar22 + 0x70);
      pcVar16 = *(char **)(iVar22 + 100);
    }
    local_130 = (uint)*pbVar18;
    local_138 = (uint)*pbVar9;
    local_110 = *(char **)(iVar22 + 0x38);
    cVar12 = *pcVar16;
    bVar4 = true;
    cVar8 = **(char **)(iVar22 + iVar19 * 4 + 0x24);
    uVar10 = local_144;
    local_144 = uVar17;
    if (local_138 == 0xff) goto LAB_41da0126;
LAB_41da0288:
    if (cVar8 == -1) {
      cVar8 = '\0';
    }
    if (local_144 == 0xff) {
      if (uVar10 == 0xff) {
        if (local_138 != 2) {
          local_134 = 0;
          local_144 = 1;
          local_104 = 0;
          goto LAB_41da04a0;
        }
        uVar10 = 1;
      }
      else if (local_138 != 2) {
        local_134 = 0;
        local_144 = 1;
        local_104 = 0;
        goto joined_r0x41da02b6;
      }
      if (local_130 != 0) {
        local_144 = 1;
LAB_41da06f0:
        local_138 = 2;
        goto LAB_41da0146;
      }
      local_144 = 1;
      local_134 = 0;
      local_104 = 0;
      local_138 = local_130;
joined_r0x41da02b6:
      if (cVar8 == '\x02') {
        if (uVar10 == 0) {
          cVar8 = '\0';
        }
        else {
          if (!(cVar12 != '\0' || uVar10 != 1)) goto LAB_41da0674;
          if (cVar12 != '\0' && uVar10 == 2) {
            cVar8 = '\0';
          }
        }
      }
      goto LAB_41da02ba;
    }
    if (uVar10 != 0xff) {
      if (local_138 == 2) {
        if (local_144 == 0) {
          local_104 = 1;
          local_138 = local_144;
          goto joined_r0x41da02b6;
        }
LAB_41da089c:
        if (!(local_130 != 0 || local_144 != 1)) goto LAB_41da0788;
        if (local_130 != 0 && local_144 == 2) {
          local_144 = 2;
          local_138 = 0;
          local_134 = 0;
          local_104 = 0;
          goto joined_r0x41da02b6;
        }
        goto LAB_41da06f0;
      }
LAB_41da0146:
      local_104 = (uint)(local_144 == 0);
      local_134 = local_134 & local_104;
      goto joined_r0x41da02b6;
    }
    if (local_138 != 2) {
LAB_41da0490:
      local_104 = (uint)(local_144 == 0);
      local_134 = local_134 & local_104;
LAB_41da04a0:
      if ((cVar8 != '\x02') || (cVar12 != '\0')) {
        uVar10 = 1;
        goto LAB_41da02ba;
      }
LAB_41da0674:
      uVar10 = 1;
      cVar8 = '\0';
      goto LAB_41da02ba;
    }
    if (local_144 != 0) {
      uVar10 = 1;
      goto LAB_41da089c;
    }
    if (cVar8 == '\x02') {
      if (cVar12 != '\0') {
        if (local_140 == 0xffffffff) {
          local_138 = local_144;
          local_140 = local_144;
          local_104 = 1;
          goto LAB_41da0502;
        }
        uVar10 = 1;
        local_104 = 1;
        local_138 = local_144;
        if (local_130 == 0) {
          sVar11 = 0;
        }
        goto LAB_41da02dc;
      }
      if (local_140 == 0xffffffff) goto LAB_41da0906;
      if (local_130 == 0) {
        sVar11 = 0;
      }
      if (local_134 == 0) {
        uVar10 = 1;
        local_104 = 1;
        local_138 = local_134;
        local_144 = local_134;
        sVar20 = 0;
        goto LAB_41da052e;
      }
      uVar10 = 1;
      local_104 = local_134;
      local_144 = 0;
      local_138 = 0;
      sVar20 = 0;
      goto LAB_41da02e8;
    }
    if (local_140 != 0xffffffff) {
      uVar10 = 1;
      if (local_130 == 0) {
        local_104 = 1;
        local_138 = local_130;
        local_144 = local_130;
        sVar11 = 0;
      }
      else {
        local_104 = 1;
        local_138 = local_144;
      }
      goto LAB_41da02d4;
    }
LAB_41da0906:
    local_138 = local_144;
    local_140 = local_144;
    local_104 = 1;
LAB_41da0502:
    if (local_134 == 0) goto LAB_41da0300;
    pbVar18 = param_1 + param_2 + -1;
    if (pbVar18 <= pbVar24) goto LAB_41da0206;
    local_114 = pbVar24 + 1;
    *pbVar24 = 0x28;
    if (local_130 == 0) goto LAB_41da0330;
LAB_41da0320:
    if (bVar2) {
      bVar13 = *local_108;
      if (bVar13 != 0) {
        pbVar24 = local_108;
        pbVar9 = local_114;
        if (pbVar18 <= local_114) goto LAB_41da0206;
        while( true ) {
          local_114 = pbVar9 + 1;
          *pbVar9 = bVar13;
          pbVar24 = pbVar24 + 1;
          bVar13 = *pbVar24;
          if (bVar13 == 0) break;
          pbVar9 = local_114;
          if (local_114 == pbVar18) goto LAB_41da0206;
        }
      }
      if (local_144 == 4) {
        if (local_138 != 2) goto LAB_41da0716;
        if (pbVar18 <= local_114) goto LAB_41da0206;
        pbVar24 = local_114 + 1;
        *local_114 = local_10c;
        bVar13 = *local_118;
        local_114 = pbVar24;
        if (bVar13 == 0) goto LAB_41da0330;
LAB_41da071c:
        if (pbVar18 <= local_114) goto LAB_41da0206;
        pbVar24 = local_118;
        pbVar9 = local_114;
        while( true ) {
          local_114 = pbVar9 + 1;
          *pbVar9 = bVar13;
          pbVar24 = pbVar24 + 1;
          bVar13 = *pbVar24;
          if (bVar13 == 0) break;
          pbVar9 = local_114;
          if (local_114 == pbVar18) goto LAB_41da0206;
        }
        goto LAB_41da073c;
      }
      if (local_138 != 1) goto LAB_41da061a;
      if (pbVar18 <= local_114) goto LAB_41da0206;
      *local_114 = local_10c;
      local_114 = local_114 + 1;
    }
    else if (local_144 == 4) {
LAB_41da0716:
      bVar13 = *local_118;
      if (bVar13 != 0) goto LAB_41da071c;
LAB_41da073c:
      if (local_138 == 1) {
        if (pbVar18 <= local_114) goto LAB_41da0206;
        *local_114 = 0x20;
        local_114 = local_114 + 1;
      }
    }
  }
  else {
    local_134 = 0;
    bVar4 = false;
    local_118 = *(byte **)(iVar22 + 0x38);
    if (iVar19 == 0) {
      local_110 = *(char **)(iVar22 + 0x3c);
      bVar13 = **(byte **)(iVar22 + 0x4c);
      bVar1 = **(byte **)(iVar22 + 0x48);
      if (*local_110 == '\0') {
        local_110 = "-";
      }
      iVar19 = 0xc;
      cVar12 = **(char **)(iVar22 + 0x50);
    }
    else {
      local_110 = *(char **)(iVar22 + 0x3c);
      bVar13 = **(byte **)(iVar22 + 0x68);
      bVar1 = **(byte **)(iVar22 + 100);
      if (*local_110 == '\0') {
        local_110 = "-";
      }
      iVar19 = 0x13;
      cVar12 = **(char **)(iVar22 + 0x6c);
    }
    local_130 = (uint)bVar1;
    local_138 = (uint)bVar13;
    cVar8 = **(char **)(iVar22 + iVar19 * 4 + 0x24);
    uVar10 = uVar17;
    if (local_138 != 0xff) goto LAB_41da0288;
LAB_41da0126:
    if (cVar8 != -1) {
      if (local_144 != 0xff) {
        local_138 = 0;
        if (uVar10 == 0xff) goto LAB_41da0490;
        goto LAB_41da0146;
      }
      if (uVar10 == 0xff) {
        local_138 = 0;
        local_144 = 1;
        local_134 = 0;
        local_104 = 0;
        goto LAB_41da04a0;
      }
LAB_41da0788:
      local_134 = 0;
      local_144 = 1;
      local_104 = 0;
      local_138 = 0;
      goto joined_r0x41da02b6;
    }
    if (local_144 == 0xff) {
      local_134 = 0;
      if (uVar10 == 0xff) {
        uVar10 = 1;
        cVar8 = '\0';
        local_144 = 1;
        local_104 = 0;
        local_138 = 0;
      }
      else {
        local_104 = 0;
        local_144 = 1;
        cVar8 = '\0';
        local_138 = 0;
      }
    }
    else {
      cVar8 = '\0';
      local_138 = 0;
      local_104 = (uint)(local_144 == 0);
      if (uVar10 == 0xff) {
        uVar10 = 1;
      }
      local_134 = local_134 & local_104;
    }
LAB_41da02ba:
    if (local_140 == 0xffffffff) {
      local_140 = 0;
      goto LAB_41da0502;
    }
    if (local_130 == 0) {
      sVar11 = 0;
    }
    else if (local_138 != 0) {
      sVar11 = local_11c + 1;
    }
LAB_41da02d4:
    sVar20 = 0;
    if (cVar12 != '\0') {
      sVar20 = local_11c;
      if (cVar8 != '\0') {
LAB_41da02dc:
        sVar20 = local_11c + 1;
      }
    }
    if (local_134 == 0) {
      if (local_144 != 1) {
LAB_41da052e:
        if ((local_130 == 0) || (1 < local_144 - 3)) goto LAB_41da02ea;
      }
      sVar7 = strlen((char *)local_118);
      sVar11 = sVar11 + sVar7;
    }
    else {
LAB_41da02e8:
      sVar11 = sVar11 + 1;
    }
LAB_41da02ea:
    if (bVar4 || uVar10 != 0) {
      if ((uVar10 == 1) || ((cVar12 != '\0' && (uVar10 - 3 < 2)))) {
        sVar7 = strlen(local_110);
        sVar20 = sVar20 + sVar7;
      }
      if ((int)sVar11 < (int)sVar20) goto LAB_41da04bc;
      goto LAB_41da0502;
    }
    sVar20 = sVar20 + 1;
    if ((int)sVar11 < (int)sVar20) {
LAB_41da04bc:
      if (param_1 + param_2 + -1 <= pbVar23) goto LAB_41da0206;
      while( true ) {
        pbVar18 = pbVar24 + 1;
        *pbVar24 = 0x20;
        pbVar24 = pbVar23 + (sVar20 - sVar11);
        if (pbVar23 + (sVar20 - sVar11) == pbVar18) break;
        pbVar24 = pbVar18;
        if (param_1 + param_2 + -1 == pbVar18) goto LAB_41da0206;
      }
      goto LAB_41da0502;
    }
LAB_41da0300:
    iVar19 = param_2 + -1;
    local_114 = pbVar24;
    if (local_130 != 0) {
      if (((local_144 & 0xfffffffd) == 0) || (local_144 - 4 < 2)) {
        pbVar18 = param_1 + iVar19;
      }
      else {
        bVar13 = *local_118;
        if (bVar13 != 0) {
          if (param_1 + iVar19 <= pbVar24) goto LAB_41da0206;
          pbVar18 = local_118;
          pbVar9 = pbVar24;
          while( true ) {
            pbVar24 = pbVar9 + 1;
            *pbVar9 = bVar13;
            pbVar18 = pbVar18 + 1;
            bVar13 = *pbVar18;
            if (bVar13 == 0) break;
            pbVar9 = pbVar24;
            if (pbVar24 == param_1 + iVar19) goto LAB_41da0206;
          }
        }
        pbVar18 = param_1 + iVar19;
        if (local_138 == 2) {
          if (pbVar18 <= pbVar24) goto LAB_41da0206;
          local_114 = pbVar24 + 1;
          *pbVar24 = 0x20;
        }
        else {
          local_114 = pbVar24;
        }
      }
      goto LAB_41da0320;
    }
    if ((local_144 == 0 || local_144 - 2 < 4) || (bVar13 = *local_118, bVar13 == 0)) {
      pbVar18 = param_1 + iVar19;
    }
    else {
      pbVar18 = param_1 + iVar19;
      if (pbVar18 <= pbVar24) goto LAB_41da0206;
      pbVar9 = local_118;
      while( true ) {
        local_114 = pbVar24 + 1;
        *pbVar24 = bVar13;
        pbVar9 = pbVar9 + 1;
        bVar13 = *pbVar9;
        if (bVar13 == 0) break;
        pbVar24 = local_114;
        if (local_114 == pbVar18) goto LAB_41da0206;
      }
LAB_41da061a:
    }
  }
LAB_41da0330:
  local_88 = 0;
  FUN_41dc1d34();
  local_38 = &DAT_41e6019c;
  FUN_41dc2a48(auStack_d0,local_114,param_1 + (param_2 - (int)local_114));
  *pbVar18 = 0;
  if (uVar15 != 0) {
    local_140 = local_140 + uVar15 + 1;
  }
  local_e0 = local_140;
  local_d4 = local_13c;
  local_d8 = (uint)(ushort)(local_12c | 0x100 | sVar5 << 7);
  local_dc = 0x66;
  local_f8 = &local_f0;
  local_e4 = uVar15;
  iVar19 = FUN_41da3d78(auStack_d0,param_3,&local_e4,&local_f8);
  if (iVar19 < 0) {
    return -1;
  }
  if (*pbVar18 != 0) {
LAB_41da059e:
    iVar22 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar22) = 7;
    return -1;
  }
  local_114 = local_114 + iVar19;
  if (local_130 == 0) {
    if (local_144 != 3) {
      pbVar9 = local_114;
      if (bVar2) {
        if (local_144 == 1) {
          local_104 = 1;
        }
        if (local_138 == 1) {
          local_104 = (local_144 - 2 & 0xfffffffd) == 0 | local_104;
        }
        else {
          local_104 = 0;
        }
        pbVar24 = local_114;
        if (local_104 != 0) goto LAB_41da03fc;
LAB_41da040a:
        if (local_11c == 0) {
          pbVar9 = local_114;
        }
        else {
LAB_41da0412:
          if (pbVar18 <= local_114) goto LAB_41da0206;
          pbVar9 = local_114 + local_11c;
          local_108 = local_108 + -1;
          while( true ) {
            local_108 = local_108 + 1;
            pbVar24 = local_114 + 1;
            *local_114 = *local_108;
            if (pbVar9 == pbVar24) break;
            local_114 = pbVar24;
            if (pbVar18 == pbVar24) goto LAB_41da0206;
          }
        }
      }
      local_114 = pbVar9;
      if (local_144 == 4) {
        pbVar24 = pbVar9;
        if (local_138 == 2) {
          if (pbVar18 <= pbVar9) goto LAB_41da0206;
          pbVar24 = pbVar9 + 1;
          *pbVar9 = 0x20;
        }
        bVar13 = *local_118;
        if (bVar13 == 0) goto LAB_41da057a;
        if (pbVar24 < pbVar18) {
          while( true ) {
            pbVar9 = pbVar24 + 1;
            *pbVar24 = bVar13;
            local_118 = local_118 + 1;
            bVar13 = *local_118;
            pbVar24 = pbVar9;
            if (bVar13 == 0) break;
            if (pbVar18 == pbVar9) goto LAB_41da0206;
          }
          goto LAB_41da057a;
        }
        goto LAB_41da0206;
      }
      goto LAB_41da0562;
    }
    if (local_138 == 1) {
      if (pbVar18 <= local_114) goto LAB_41da0206;
      *local_114 = 0x20;
      local_114 = local_114 + 1;
    }
    bVar13 = *local_118;
    if (bVar13 != 0) {
      pbVar24 = local_118;
      pbVar9 = local_114;
      if (pbVar18 <= local_114) goto LAB_41da0206;
      while( true ) {
        local_114 = pbVar9 + 1;
        *pbVar9 = bVar13;
        pbVar24 = pbVar24 + 1;
        bVar13 = *pbVar24;
        if (bVar13 == 0) break;
        pbVar9 = local_114;
        if (pbVar18 == local_114) goto LAB_41da0206;
      }
    }
    if (bVar2) {
      pbVar24 = local_114;
      if (local_138 == 2) {
LAB_41da03fc:
        if (pbVar18 <= pbVar24) goto LAB_41da0206;
        local_114 = pbVar24 + 1;
        *pbVar24 = local_10c;
        goto LAB_41da040a;
      }
      if (local_11c != 0) goto LAB_41da0412;
    }
  }
  else {
LAB_41da0562:
    if (local_144 == 2) {
      pbVar24 = local_114;
      if (local_138 == 2) {
        if (pbVar18 <= local_114) goto LAB_41da0206;
        pbVar24 = local_114 + 1;
        *local_114 = 0x20;
      }
      bVar13 = *local_118;
      if (bVar13 == 0) goto LAB_41da057a;
      pbVar9 = pbVar24;
      if (pbVar24 < pbVar18) {
        while( true ) {
          pbVar24 = pbVar9 + 1;
          *pbVar9 = bVar13;
          local_118 = local_118 + 1;
          bVar13 = *local_118;
          if (bVar13 == 0) break;
          pbVar9 = pbVar24;
          if (pbVar18 == pbVar24) goto LAB_41da0206;
        }
        goto LAB_41da057a;
      }
      goto LAB_41da0206;
    }
  }
  pbVar24 = local_114;
  if (local_134 != 0) {
    if (pbVar18 <= local_114) {
LAB_41da0206:
      iVar22 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar22) = 7;
      return -1;
    }
    pbVar24 = local_114 + 1;
    *local_114 = 0x29;
  }
LAB_41da057a:
  if ((int)pbVar24 - (int)pbVar23 < (int)uVar21) {
    pbVar9 = pbVar24;
    if (bVar3) {
      do {
        if (pbVar18 <= pbVar9) goto LAB_41da0206;
        pbVar24 = pbVar9 + 1;
        *pbVar9 = 0x20;
        pbVar9 = pbVar24;
      } while ((int)pbVar24 - (int)pbVar23 < (int)uVar21);
    }
    else {
      iVar19 = uVar21 - ((int)pbVar24 - (int)pbVar23);
      if (pbVar23 <= pbVar24 + -1) {
        pbVar9 = pbVar24 + iVar19;
        pbVar18 = pbVar24;
        do {
          pbVar18 = pbVar18 + -1;
          pbVar9 = pbVar9 + -1;
          *pbVar9 = *pbVar18;
        } while (pbVar23 != pbVar18);
      }
      pbVar24 = pbVar24 + iVar19;
      pbVar18 = pbVar23 + iVar19;
      do {
        pbVar18 = pbVar18 + -1;
        *pbVar18 = 0x20;
      } while (pbVar23 != pbVar18);
    }
  }
LAB_41d9febe:
  param_4 = param_4 + 1;
  bVar13 = *param_4;
  pbVar23 = pbVar24;
  if (bVar13 == 0) goto LAB_41d9fee6;
  goto LAB_41d9fec2;
LAB_41d9fee6:
  iVar22 = (int)pbVar24 - (int)param_1;
  param_1 = pbVar24;
  goto LAB_41d9feee;
}
