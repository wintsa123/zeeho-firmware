// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099df8、FUN_000a5768、memcpy、FUN_000a5928、FUN_000a5bfc，操作全局量 LAB_000a6802、LAB_000a62ba，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000a61c8
// 地址：0xa61c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000a61c8(int param_1,uint *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,size_t param_8,char *param_9,int param_10,char *param_11)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  size_t sVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  char *local_134;
  uint local_128;
  char *local_120;
  uint local_11c;
  char *local_118;
  char *local_10c;
  char *local_108;
  char *local_fc;
  char *local_f8;
  undefined4 local_f4;
  char *local_f0;
  char local_ec [8];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  char local_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  char local_98 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  char local_60 [60];

  iVar12 = param_10;
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_ec[0] = '\0';
  local_ec[1] = '\0';
  local_ec[2] = '\0';
  local_ec[3] = '\0';
  local_ec[4] = '\0';
  local_ec[5] = '\0';
  local_ec[6] = '\0';
  local_ec[7] = '\0';
  local_d0[0] = '\0';
  local_d0[1] = '\0';
  local_d0[2] = '\0';
  local_d0[3] = '\0';
  uStack_cc = uStack_e4;
  uStack_c8 = uStack_e0;
  uStack_c4 = uStack_dc;
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  uStack_94 = uStack_e4;
  uStack_90 = uStack_e0;
  uStack_8c = uStack_dc;
  local_d8 = 0;
  uStack_d4 = uStack_e4;
  local_c0 = 0;
  uStack_bc = uStack_e4;
  local_b8 = 0;
  uStack_b4 = uStack_e4;
  local_b0 = 0;
  uStack_ac = uStack_e4;
  local_a8 = 0;
  uStack_a4 = uStack_e4;
  local_a0 = 0;
  uStack_9c = uStack_e4;
  local_88 = 0;
  uStack_84 = uStack_e4;
  local_80 = 0;
  uStack_7c = uStack_e4;
  local_78 = 0;
  uStack_74 = uStack_e4;
  local_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 0;
  uStack_64 = uStack_e4;
  switch(param_6) {
  case 0:
    iVar12 = 0xf;
    uVar11 = 0x1f;
    if (param_10 != 0) {
      iVar12 = 7;
      uVar11 = 0xf;
      param_10 = 0;
    }
    break;
  case 1:
    if (param_10 == 0) {
      uVar11 = 8;
    }
    else {
      iVar12 = 0;
      uVar11 = 4;
      param_10 = 0;
    }
    break;
  case 2:
    if (param_10 == 0) {
      uVar11 = 0x10;
      param_10 = 1;
    }
    else {
LAB_000a6802:
      iVar12 = 0;
      uVar11 = 8;
      param_10 = 0;
    }
    break;
  case 3:
    if (param_10 != 0) goto LAB_000a6802;
    uVar11 = 0x10;
    break;
  default:
    goto switchD_000a622a_caseD_4;
  case 5:
    uVar11 = 0x40;
    if (param_10 != 0) {
      uVar11 = 0x20;
      iVar12 = 0;
      param_10 = 0;
    }
  }
  uVar7 = param_2[1];
  uVar16 = 1 - uVar7;
  if ((int)uVar16 < 1) {
    uVar16 = *param_2;
    uVar17 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      uVar17 = 0;
    }
    else {
      uVar17 = *param_2 << (uVar16 & 0xff);
    }
    uVar16 = FUN_00099df8(param_2 + 2);
    uVar7 = param_2[1] + 0x20;
    *param_2 = uVar16;
  }
  uVar8 = uVar7 - 1;
  param_2[1] = uVar8;
  if (((uVar16 >> (uVar8 & 0xff) | uVar17) & 1) != 0) {
    if (param_9 == (char *)0x0) {
      iVar12 = FUN_000a5768(param_2,local_d0,0,iVar12,param_8,uVar11);
      if (iVar12 == 0) {
        memcpy((void *)(param_3 + param_7),local_d0,param_8);
        return 0;
      }
      return 0xffffffff;
    }
    iVar12 = FUN_000a5768(param_2,local_d0,&uStack_b4,iVar12,param_8 << 1,uVar11);
    if (iVar12 != 0) {
      return 0xffffffff;
    }
    goto LAB_000a62ba;
  }
  pcVar10 = param_9;
  if (param_9 == (char *)0x0) {
    if (param_11 == (char *)0x0) {
      local_134 = param_11;
      local_120 = param_11;
      bVar13 = false;
      pcVar10 = param_11;
    }
    else {
      uVar8 = 1 - uVar8;
      if (0 < (int)uVar8) {
        local_120 = param_9;
        bVar15 = 0;
        goto LAB_000a6372;
      }
      uVar8 = uVar7 - 2;
      local_134 = (char *)(uVar16 >> (uVar8 & 0xff) & 1);
      param_2[1] = uVar8;
      local_120 = param_9;
      bVar13 = false;
    }
  }
  else {
    uVar8 = 1 - uVar8;
    if ((int)uVar8 < 1) {
      uVar8 = uVar7 - 2;
      bVar15 = 1;
      local_134 = (char *)(uVar16 >> (uVar8 & 0xff) & 1);
      param_2[1] = uVar8;
      local_120 = (char *)&uStack_7c;
    }
    else {
      bVar15 = 1;
      local_120 = (char *)&uStack_7c;
LAB_000a6372:
      if (uVar8 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar16 << (uVar8 & 0xff);
      }
      uVar16 = FUN_00099df8(param_2 + 2);
      uVar8 = param_2[1] + 0x1f;
      param_2[1] = uVar8;
      *param_2 = uVar16;
      local_134 = (char *)((uVar16 >> (uVar8 & 0xff) | uVar7) & 1);
      if (param_9 == (char *)0x0) {
        bVar13 = (bool)(param_1 != 1 & bVar15);
        goto LAB_000a63bc;
      }
    }
    if ((local_134 == (char *)0x0) || (param_11 != (char *)0x0)) {
      uVar8 = 1 - uVar8;
      if ((int)uVar8 < 1) {
        uVar8 = param_2[1];
        uVar16 = 0;
        uVar7 = *param_2;
      }
      else {
        if (uVar8 == 0x20) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar16 << (uVar8 & 0xff);
        }
        uVar7 = FUN_00099df8(param_2 + 2);
        uVar8 = param_2[1] + 0x20;
        *param_2 = uVar7;
      }
      uVar8 = uVar8 - 1;
      param_2[1] = uVar8;
      bVar13 = (bool)(param_1 != 1 & bVar15);
      pcVar10 = (char *)((uVar7 >> (uVar8 & 0xff) | uVar16) & 1);
    }
    else {
      bVar13 = (bool)(param_1 != 1 & bVar15);
      uVar8 = param_2[1];
      pcVar10 = param_11;
    }
  }
LAB_000a63bc:
  uVar7 = 1 - uVar8;
  local_fc = (char *)0x0;
  local_f8 = (char *)0x0;
  local_f4 = 0;
  local_f0 = (char *)0x0;
  if ((int)uVar7 < 1) {
    uVar7 = *param_2;
    uVar16 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = *param_2 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(param_2 + 2);
    uVar8 = param_2[1] + 0x20;
    *param_2 = uVar7;
  }
  uVar8 = uVar8 - 1;
  param_2[1] = uVar8;
  uVar16 = (uVar7 >> (uVar8 & 0xff) | uVar16) & 1;
  local_128 = uVar16 * 0x10;
  if (uVar16 != 1) {
    bVar13 = false;
  }
  if (bVar13) {
    uVar16 = 1 - uVar8;
    if ((int)uVar16 < 1) {
      uVar16 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar7 << (uVar16 & 0xff);
      }
      uVar7 = FUN_00099df8(param_2 + 2);
      uVar8 = param_2[1] + 0x20;
      *param_2 = uVar7;
    }
    param_2[1] = uVar8 - 1;
    local_128 = (uVar7 >> (uVar8 - 1 & 0xff) | uVar16) & 1 | local_128;
  }
  if ((int)local_128 >> 4 == 0) {
    iVar2 = FUN_000a5928(param_2,param_6,local_134,local_98,param_8,local_134 == (char *)0x0);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if ((local_120 != (char *)0x0) &&
       (iVar2 = FUN_000a5928(param_2,param_6,pcVar10,local_120,param_8,pcVar10 == (char *)0x0),
       iVar2 != 0)) {
      return 0xffffffff;
    }
LAB_000a6786:
    bVar13 = pcVar10 == (char *)0x1 || local_134 == (char *)0x1;
  }
  else {
    if ((int)local_128 >> 4 != 1) goto LAB_000a6786;
    if ((local_128 & 0xf) == 0) {
      if (local_134 == (char *)0x0) {
        local_f8 = local_134;
        local_11c = param_8 - 1;
        local_10c = local_98 + 1;
        local_fc = local_98;
      }
      else {
        local_11c = param_8;
        local_10c = local_98;
      }
      uVar7 = local_11c & 1;
      if (uVar7 != 0) {
        local_11c = local_11c - 1;
      }
      if ((int)local_11c < 0) {
switchD_000a622a_caseD_4:
        return 0xffffffff;
      }
      if (local_120 == (char *)0x0) {
        local_108 = local_120;
        local_118 = (char *)param_8;
        uVar16 = 0;
      }
      else {
        if (pcVar10 == (char *)0x0) {
          local_f0 = local_120;
          local_108 = local_120 + 1;
          local_118 = (char *)(param_8 - 1);
          local_f4 = 0;
        }
        else {
          local_108 = local_120;
          local_118 = (char *)param_8;
        }
        uVar17 = (uint)local_118 & 1;
        uVar16 = uVar17;
        if ((int)local_118 < 0) {
          uVar16 = -uVar17;
        }
        if (uVar17 != 0) {
          local_118 = (char *)((int)local_118 - 1);
        }
        if ((int)local_118 < 0) {
          return 0xffffffff;
        }
      }
      iVar2 = FUN_000a5bfc(param_2,param_6,local_134,0,local_60,local_11c,2,&local_fc);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if ((uVar7 != 0) &&
         (iVar2 = FUN_000a5928(param_2,param_6,local_134,local_10c + local_11c,1,0), iVar2 != 0)) {
        return 0xffffffff;
      }
      if (local_120 == (char *)0x0) {
        if ((int)(local_11c - 1) < 1) goto LAB_000a6786;
LAB_000a6728:
        iVar2 = 0;
        pcVar3 = local_60 + 1;
        do {
          cVar1 = *pcVar3;
          local_10c[iVar2] = pcVar3[-1];
          local_10c[iVar2 + 1] = cVar1;
          iVar2 = iVar2 + 2;
          pcVar3 = pcVar3 + 4;
        } while (iVar2 < (int)(local_11c - 1));
        if (local_120 == (char *)0x0) goto LAB_000a6786;
      }
      else {
        iVar2 = FUN_000a5bfc(param_2,param_6,pcVar10,0,local_60 + 2,local_118,2,&local_f4);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        if ((uVar16 != 0) &&
           (iVar2 = FUN_000a5928(param_2,param_6,pcVar10,local_108 + (int)local_118,1,0), iVar2 != 0
           )) {
          return 0xffffffff;
        }
        if (0 < (int)(local_11c - 1)) goto LAB_000a6728;
      }
      if (1 < (int)local_118) {
        pcVar3 = local_60;
        pcVar4 = local_108;
        do {
          pcVar9 = pcVar4 + 2;
          *pcVar4 = pcVar3[2];
          pcVar4[1] = pcVar3[3];
          pcVar3 = pcVar3 + 4;
          pcVar4 = pcVar9;
        } while (local_108 + ((int)local_118 - 2U & 0xfffffffe) + 2 != pcVar9);
      }
      goto LAB_000a6786;
    }
    if ((local_128 & 0xf) != 1) goto LAB_000a6786;
    if (pcVar10 == (char *)0x0 || local_134 == (char *)0x0) {
      local_f8 = local_120;
      sVar14 = param_8 - 1;
      local_120 = local_120 + 1;
      local_118 = local_98 + 1;
      local_fc = local_98;
    }
    else {
      sVar14 = param_8;
      local_118 = local_98;
    }
    bVar13 = pcVar10 == (char *)0x1 || local_134 == (char *)0x1;
    iVar2 = FUN_000a5bfc(param_2,param_6,bVar13,1,local_60,sVar14,1,&local_fc);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if (0 < (int)sVar14) {
      local_120 = local_120 + -1;
      pcVar3 = local_118;
      pcVar4 = local_60;
      do {
        pcVar9 = pcVar3 + 1;
        *pcVar3 = *pcVar4;
        local_120 = local_120 + 1;
        *local_120 = pcVar4[1];
        pcVar3 = pcVar9;
        pcVar4 = pcVar4 + 2;
      } while (local_118 + sVar14 != pcVar9);
    }
  }
  cVar1 = (char)iVar12;
  if ((bVar13) &&
     (bVar13 = param_9 != (char *)0x0 && param_1 != 1, param_9 != (char *)0x0 && param_1 != 1)) {
    if (param_11 != (char *)0x0 || local_134 != (char *)0x1) {
      if (pcVar10 == (char *)0x1) goto LAB_000a64d4;
      uVar16 = param_2[1];
      uVar17 = 1 - uVar16;
      uVar7 = 0;
      if ((int)uVar17 < 1) {
        uVar17 = *param_2;
      }
      else {
        if (uVar17 != 0x20) {
          uVar7 = *param_2 << (uVar17 & 0xff);
        }
        uVar17 = FUN_00099df8(param_2 + 2);
        uVar16 = param_2[1] + 0x20;
        *param_2 = uVar17;
      }
      param_2[1] = uVar16 - 1;
      uVar7 = (uVar17 >> (uVar16 - 1 & 0xff) | uVar7) & 1;
      if ((pcVar10 != local_134) && ((local_128 & 0xf) == 1)) {
        if (uVar7 != 0) goto LAB_000a6ab4;
        goto LAB_000a6bac;
      }
      if (uVar7 != 0) goto LAB_000a693c;
      goto LAB_000a64e6;
    }
    if ((pcVar10 == local_134) || ((local_128 & 0xf) != 1)) {
LAB_000a693c:
      uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uStack_7c);
      if (1 < (int)param_8) {
        bVar13 = false;
        cVar6 = (char)uStack_7c;
        goto LAB_000a694e;
      }
      iVar2 = 0;
      if (local_134 == (char *)0x0) goto LAB_000a6ac8;
LAB_000a6aec:
      if ((int)param_8 <= iVar2) goto LAB_000a6bd2;
LAB_000a6af2:
      pcVar10 = local_d0 + iVar2;
      pcVar3 = local_98 + iVar2;
      do {
        pcVar4 = pcVar10 + 1;
        *pcVar10 = pcVar10[0x1c] - *pcVar3;
        pcVar10 = pcVar4;
        pcVar3 = pcVar3 + 1;
      } while (local_d0 + param_8 != pcVar4);
    }
    else {
LAB_000a6ab4:
      uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uStack_7c);
      cVar6 = (char)uStack_7c;
      if ((int)param_8 < 2) {
        if (local_134 != (char *)0x0) {
LAB_000a6ae2:
          iVar2 = 1;
          local_d0[0] = local_98[0];
          goto LAB_000a6aec;
        }
LAB_000a6ac8:
        local_d0[0] = local_98[0];
        if ((int)param_8 < 1) goto LAB_000a62ba;
      }
      else {
LAB_000a694e:
        pcVar10 = (char *)((int)&uStack_b4 + 1);
        pcVar3 = (char *)((int)&uStack_7c + 1);
        while( true ) {
          *pcVar10 = cVar6 + *pcVar3;
          if (local_60 + (param_8 - 0x1c) == pcVar3 + 1) break;
          cVar6 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar3 = pcVar3 + 1;
        }
        if (local_134 != (char *)0x0) {
          iVar2 = 0;
          if (bVar13) goto LAB_000a6ae2;
          goto LAB_000a6af2;
        }
        pcVar10 = local_d0;
        local_d0[0] = local_98[0];
        pcVar3 = local_98 + 1;
        cVar6 = local_98[0];
        while( true ) {
          pcVar10 = pcVar10 + 1;
          *pcVar10 = cVar6 + *pcVar3;
          if (local_98 + param_8 == pcVar3 + 1) break;
          cVar6 = *pcVar10;
          pcVar3 = pcVar3 + 1;
        }
      }
    }
  }
  else {
LAB_000a64d4:
    if ((pcVar10 == local_134) || ((local_128 & 0xf) != 1)) {
LAB_000a64e6:
      if (local_134 == (char *)0x0) {
        local_d0[0] = local_98[0];
        if ((int)param_8 < 2) {
          iVar2 = 0;
          if (pcVar10 == (char *)0x0) goto LAB_000a6bca;
          goto LAB_000a68a8;
        }
        bVar13 = false;
        cVar6 = local_98[0];
LAB_000a6870:
        pcVar3 = local_d0;
        pcVar4 = local_98 + 1;
        while( true ) {
          pcVar3 = pcVar3 + 1;
          *pcVar3 = cVar6 + *pcVar4;
          if (local_98 + param_8 == pcVar4 + 1) break;
          cVar6 = *pcVar3;
          pcVar4 = pcVar4 + 1;
        }
        if (pcVar10 == (char *)0x0) {
          uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uStack_7c);
          cVar6 = (char)uStack_7c;
          goto LAB_000a6580;
        }
        iVar2 = 0;
        if (bVar13) goto LAB_000a689e;
        goto LAB_000a68b0;
      }
      if (0 < (int)param_8) {
        bVar13 = false;
        goto LAB_000a64f8;
      }
      if (pcVar10 != (char *)0x0) goto LAB_000a6bd2;
LAB_000a6bca:
      uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uStack_7c);
    }
    else {
LAB_000a6bac:
      if (local_134 == (char *)0x0) {
        local_d0[0] = local_98[0];
        if (1 < (int)param_8) {
          bVar13 = true;
          cVar6 = local_98[0];
          goto LAB_000a6870;
        }
LAB_000a6bc2:
        if (pcVar10 == (char *)0x0) goto LAB_000a6bca;
      }
      else {
        if ((int)param_8 < 1) {
          local_d0[0] = local_98[0];
          goto LAB_000a6bc2;
        }
        bVar13 = true;
LAB_000a64f8:
        pcVar3 = (char *)(param_5 + param_7);
        pcVar4 = local_ec;
        do {
          pcVar9 = pcVar3 + 1;
          cVar6 = *pcVar3 + cVar1;
          if (param_10 != 0) {
            cVar6 = cVar6 >> 1;
          }
          *pcVar4 = cVar6;
          pcVar4 = pcVar4 + 1;
          pcVar3 = pcVar9;
        } while ((int)pcVar9 - (param_5 + param_7) < (int)param_8);
        iVar2 = 0;
        if (bVar13) {
          local_d0[0] = local_98[0];
          if ((int)param_8 < 2) goto LAB_000a6bc2;
          iVar2 = 1;
        }
        pcVar3 = local_d0 + iVar2;
        pcVar4 = local_ec + iVar2;
        pcVar9 = local_98 + iVar2;
        do {
          pcVar5 = pcVar4 + 1;
          *pcVar3 = *pcVar4 + *pcVar9;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar5;
          pcVar9 = pcVar9 + 1;
        } while (local_ec + param_8 != pcVar5);
        if (pcVar10 == (char *)0x0) {
          uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uStack_7c);
          cVar6 = (char)uStack_7c;
          if ((int)param_8 < 2) goto LAB_000a6bd2;
LAB_000a6580:
          pcVar10 = (char *)((int)&uStack_b4 + 1);
          pcVar3 = (char *)((int)&uStack_7c + 1);
          while( true ) {
            *pcVar10 = cVar6 + *pcVar3;
            if ((int)param_8 <= (int)(pcVar3 + 1 + (-0x1c - (int)local_98))) break;
            cVar6 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar3 = pcVar3 + 1;
          }
          goto LAB_000a65a8;
        }
        if (!bVar13) {
          iVar2 = 0;
          goto LAB_000a68a8;
        }
      }
LAB_000a689e:
      iVar2 = 1;
      uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uStack_7c);
LAB_000a68a8:
      if (iVar2 < (int)param_8) {
LAB_000a68b0:
        pcVar10 = local_98 + iVar2 + 0x1b;
        pcVar3 = local_d0 + iVar2;
        do {
          pcVar4 = pcVar3 + 1;
          pcVar10 = pcVar10 + 1;
          pcVar3[0x1c] = *pcVar10 + *pcVar3;
          pcVar3 = pcVar4;
        } while (local_d0 + param_8 != pcVar4);
        goto LAB_000a65a8;
      }
    }
LAB_000a6bd2:
    if ((int)param_8 < 1) {
      if (param_9 == (char *)0x0) goto LAB_000a6632;
      goto LAB_000a62ba;
    }
  }
LAB_000a65a8:
  pcVar10 = (char *)((int)&uStack_d4 + 3);
  do {
    while( true ) {
      pcVar3 = pcVar10 + 1;
      cVar6 = *pcVar3;
      pcVar4 = (char *)(cVar6 - iVar12);
      if (param_10 != 1) break;
      uVar7 = param_2[1];
      bVar15 = 0;
      uVar16 = 1 - uVar7;
      if ((int)uVar16 < 1) {
        uVar16 = *param_2;
      }
      else {
        if (uVar16 != 0x20) {
          pcVar4 = (char *)*param_2;
        }
        bVar15 = 0;
        if (uVar16 != 0x20) {
          bVar15 = (byte)((int)pcVar4 << (uVar16 & 0xff));
        }
        uVar16 = FUN_00099df8(param_2 + 2);
        uVar7 = param_2[1] + 0x20;
        *param_2 = uVar16;
      }
      pcVar4 = (char *)(uVar16 >> (uVar7 - 1 & 0xff));
      param_2[1] = uVar7 - 1;
      pcVar9 = pcVar10 + (2 - (int)local_d0);
      *pcVar3 = (((byte)pcVar4 | bVar15) & 1 | (byte)((int)cVar6 << 1)) - cVar1;
      pcVar10 = pcVar3;
      if ((int)param_8 <= (int)pcVar9) goto LAB_000a6628;
    }
    *pcVar3 = (char)pcVar4;
    pcVar9 = pcVar10 + (2 - (int)local_d0);
    pcVar10 = pcVar3;
  } while ((int)pcVar9 < (int)param_8);
LAB_000a6628:
  if (param_9 == (char *)0x0) {
LAB_000a6632:
    memcpy((void *)(param_3 + param_7),local_d0,param_8);
    return 0;
  }
  pcVar10 = (char *)&uStack_b4;
  do {
    cVar6 = *pcVar10;
    if (param_10 == 1) {
      uVar7 = param_2[1];
      bVar15 = 0;
      uVar16 = 1 - uVar7;
      if ((int)uVar16 < 1) {
        uVar16 = *param_2;
      }
      else {
        if (uVar16 != 0x20) {
          pcVar4 = (char *)*param_2;
        }
        bVar15 = 0;
        if (uVar16 != 0x20) {
          bVar15 = (byte)((int)pcVar4 << (uVar16 & 0xff));
        }
        uVar16 = FUN_00099df8(param_2 + 2);
        uVar7 = param_2[1] + 0x20;
        *param_2 = uVar16;
      }
      param_2[1] = uVar7 - 1;
      *pcVar10 = (((byte)(uVar16 >> (uVar7 - 1 & 0xff)) | bVar15) & 1 | cVar6 << 1) - cVar1;
    }
    else {
      *pcVar10 = cVar6 - cVar1;
    }
    pcVar4 = pcVar10 + 1 + (-0x1c - (int)local_d0);
    pcVar10 = pcVar10 + 1;
  } while ((int)pcVar4 < (int)param_8);
LAB_000a62ba:
  memcpy((void *)(param_3 + param_7),local_d0,param_8);
  memcpy((void *)(param_4 + param_7),&uStack_b4,param_8);
  return 0;
}
