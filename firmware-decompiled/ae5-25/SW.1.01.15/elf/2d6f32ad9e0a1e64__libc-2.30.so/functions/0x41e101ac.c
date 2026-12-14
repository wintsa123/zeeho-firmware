// 功能：实现 argp_parse：解析输入并执行相应处理流程；调用 FUN_41e0fe5c、malloc、memset、rindex、FUN_41e0ff84，使用字符串 "(PROGRAM ERROR) Option should have been recog…"，并访问全局量 LAB_41e102a2，根据条件分支处理。
// 名称：argp_parse
// 地址：0x41e101ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int argp_parse(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4,int *param_5,
              int param_6)

{
  FILE *__stream;
  undefined4 **ppuVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 **ppuVar5;
  int *piVar6;
  code *pcVar7;
  undefined *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined4 **ppuVar15;
  bool bVar16;
  undefined1 auStack_170 [8];
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 **ppuStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *local_138 [13];
  uint local_104;
  int local_100;
  int *local_fc;
  int local_f8;
  undefined4 *local_f4;
  int local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 **local_d8;
  char *local_d4;
  int *local_d0;
  int *piStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  char *local_a0;
  int *local_9c;
  int local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int local_68;
  undefined4 *local_64;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  uint local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  char *pcStack_3c;
  FILE *local_38;
  undefined4 local_34;
  undefined4 **local_30;
  int *local_2c;

  ppuVar15 = local_138 + 10;
  local_100 = param_2;
  local_f4 = param_3;
  local_ec = param_4;
  if ((int)(param_4 << 0x1b) < 0) {
    uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_104 = param_4 & 4;
    local_b0 = 0;
    local_e8 = (uint)(local_104 == 0);
    local_e4 = 0;
    local_c8 = 0;
    local_e0 = 0;
    local_dc = 0;
    uStack_ac = 0;
    local_b8 = 0;
    puVar10 = param_1;
    local_a8 = uStack_c4;
    if (param_1 != (undefined4 *)0x0) goto LAB_41e102a2;
    iVar13 = 9;
    iVar11 = 1;
    local_f0 = 0x34;
    ppuVar15 = local_138 + 10;
    uStack_b4 = uStack_c4;
  }
  else {
    uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    ppuStack_158 = &local_148;
    ppuVar15 = (undefined4 **)auStack_170;
    puVar10 = &local_168;
    local_148 = (undefined4 *)0x0;
    local_168 = 0;
    local_138[0] = (undefined4 *)0x0;
    local_15c = 0;
    local_138[2] = (undefined4 *)0x0;
    local_138[4] = (undefined4 *)0x0;
    local_138[6] = (undefined4 *)0x0;
    local_138[8] = (undefined4 *)0x0;
    local_138[10] = (undefined4 *)0x0;
    ppuVar5 = ppuStack_158;
    if (param_1 != (undefined4 *)0x0) {
      ppuVar5 = local_138;
      local_148 = param_1;
    }
    uStack_144 = uStack_164;
    uStack_140 = uStack_160;
    uStack_13c = uStack_150;
    local_138[1] = (undefined4 *)uStack_164;
    local_138[3] = (undefined4 *)uStack_164;
    *ppuVar5 = (undefined4 *)&DAT_41e60e18;
    local_138[5] = (undefined4 *)uStack_164;
    local_138[7] = (undefined4 *)uStack_164;
    if ((argp_program_version != 0) || (ppuVar1 = ppuVar5 + 4, argp_program_version_hook != 0)) {
      ppuVar1 = ppuVar5 + 8;
      ppuVar5[4] = (undefined4 *)&DAT_41e60e34;
    }
    local_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e8 = (uint)((param_4 & 4) == 0);
    local_138[9] = (undefined4 *)uStack_164;
    local_138[0xb] = (undefined4 *)uStack_164;
    *ppuVar1 = (undefined4 *)0x0;
    uStack_154 = uStack_160;
LAB_41e102a2:
    uStack_ac = 0;
    local_b0 = 0;
    local_b8 = 0;
    local_c8 = 0;
    local_dc = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_104 = param_4 & 4;
    uStack_c4 = local_a8;
    uStack_b4 = local_a8;
    FUN_41e0fe5c(puVar10,&local_e8);
    iVar11 = local_e0 + 1;
    iVar13 = iVar11 * 9;
    local_f0 = (iVar13 + (local_e4 + 1) * 4 + local_dc) * 4;
  }
  local_f8 = local_dc;
  piVar2 = malloc(local_e8 + local_f0 + 1);
  if (piVar2 == (int *)0x0) {
    return 0xc;
  }
  local_fc = &local_98;
  local_c8 = 1;
  uStack_c4 = 1;
  piVar6 = piVar2 + iVar13 + local_f8;
  piVar9 = piVar2 + iVar11 * 9;
  local_98 = 1;
  local_94 = 1;
  local_90 = iStack_c0;
  local_8c = uStack_bc;
  pcVar14 = (char *)((int)piVar2 + local_f0);
  local_88 = local_b8;
  uStack_84 = uStack_b4;
  uStack_80 = local_b0;
  uStack_7c = uStack_ac;
  local_78 = local_a8;
  local_a0 = pcVar14;
  local_9c = piVar6;
  local_74 = piVar2;
  local_6c = piVar9;
  local_2c = piVar2;
  memset(piVar9,0,local_f8 << 2);
  if ((int)(local_ec << 0x1c) < 0) {
    local_d4 = pcVar14 + 1;
    *(undefined1 *)((int)piVar2 + local_f0) = 0x2d;
  }
  else if (local_104 == 0) {
    local_d4 = pcVar14;
  }
  else {
    *pcVar14 = '+';
    local_d4 = pcVar14 + 1;
  }
  *local_d4 = '\0';
  *piVar6 = 0;
  local_d8 = &local_a4;
  local_d0 = piVar6;
  piStack_cc = piVar9;
  local_a4 = puVar10;
  local_30 = &local_a4;
  if (puVar10 == (undefined4 *)0x0) {
    iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = local_100;
    local_5c = local_f4;
    local_54 = local_ec;
    local_50 = 0;
    local_70 = local_74;
    local_40 = 0;
    local_38 = stderr;
    local_68 = 1;
    local_34 = stdout;
    local_58 = 0;
    local_64 = puVar10;
    iVar13 = 0;
    pcStack_3c = (char *)iStack_4c;
    if ((int)(local_ec << 0x1e) < 0) goto LAB_41e1049a;
LAB_41e1092c:
    local_58 = iVar13;
    local_94 = 1;
    if (local_f4 == local_5c) {
LAB_41e1093c:
      iVar13 = local_60;
      pcVar14 = (char *)*local_f4;
      if (pcVar14 != (char *)0x0) {
        local_ec = local_54;
        pcVar3 = rindex(pcVar14,0x2f);
        if (pcVar3 != (char *)0x0) {
          pcVar14 = pcVar3 + 1;
        }
        pcStack_3c = pcVar14;
        goto LAB_41e104ca;
      }
    }
  }
  else {
    *ppuVar15 = &local_d8;
    local_70 = (int *)FUN_41e0ff84(puVar10,0,0,local_74);
    iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = local_100;
    local_64 = local_a4;
    local_5c = local_f4;
    local_54 = local_ec;
    local_50 = 0;
    local_40 = 0;
    local_38 = stderr;
    local_58 = 0;
    local_34 = stdout;
    local_68 = 1;
    pcStack_3c = (char *)iStack_4c;
    if (local_74 < local_70) {
      local_74[6] = param_6;
      piVar2 = local_74;
      do {
        while( true ) {
          piVar6 = piVar2 + 9;
          if (piVar2[4] != 0) {
            piVar2[6] = *(int *)(*(int *)(piVar2[4] + 0x1c) + piVar2[5] * 4);
          }
          pcVar7 = (code *)*piVar2;
          if (pcVar7 == (code *)0x0) break;
LAB_41e10404:
          local_40 = piVar2[8];
          local_50 = piVar2[3];
          local_48 = piVar2[6];
          local_44 = piVar2[7];
          iVar13 = (*pcVar7)(0x1000003,0,&local_64);
          piVar2[8] = local_40;
          if (local_70 <= piVar6) {
            if ((iVar13 != 7) && (iVar13 != 0)) {
              return iVar13;
            }
            goto LAB_41e10492;
          }
          piVar2 = piVar6;
          if (iVar13 != 7 && iVar13 != 0) {
            return iVar13;
          }
        }
        if ((*(int **)(piVar2[1] + 0x10) != (int *)0x0) && (**(int **)(piVar2[1] + 0x10) != 0)) {
          *(int *)piVar2[7] = piVar2[6];
          pcVar7 = (code *)*piVar2;
          if (pcVar7 != (code *)0x0) goto LAB_41e10404;
        }
        piVar2 = piVar6;
      } while (piVar6 < local_70);
    }
LAB_41e10492:
    iVar13 = local_58;
    if (-1 < (int)(local_54 << 0x1e)) goto LAB_41e1092c;
LAB_41e1049a:
    local_94 = 0;
    if ((int)(local_54 << 0x1f) < 0) {
      local_5c = local_5c + -1;
      local_60 = local_60 + 1;
    }
    if (local_f4 == local_5c) goto LAB_41e1093c;
  }
  iVar13 = local_60;
  local_ec = local_54;
  pcStack_3c = program_invocation_short_name;
LAB_41e104ca:
LAB_41e104de:
  if (iStack_4c == 0) goto LAB_41e105a0;
LAB_41e104e6:
  if (local_58 < iStack_4c) {
    iStack_4c = 0;
    goto LAB_41e105a0;
  }
LAB_41e104f2:
  if (local_58 < iVar13) {
    if (-1 < (int)(local_54 << 0x1d)) {
      local_8c = local_5c[local_58];
      iVar11 = local_58;
      do {
        uVar4 = local_8c;
        local_58 = iVar11;
        if (local_70 <= local_74) goto LAB_41e10a28;
        piVar2 = local_70;
        piVar6 = local_74;
        do {
          while( true ) {
            piVar9 = piVar6;
            piVar6 = piVar9 + 9;
            if ((code *)*piVar9 != (code *)0x0) break;
LAB_41e10740:
            if (piVar2 <= piVar6) goto LAB_41e10a28;
          }
          local_40 = piVar9[8];
          local_50 = piVar9[3];
          local_48 = piVar9[6];
          local_44 = piVar9[7];
          local_58 = local_58 + 1;
          iVar13 = (*(code *)*piVar9)(0,uVar4,&local_64);
          piVar9[8] = local_40;
          if (iVar13 != 7) {
            if (iVar13 == 0) goto LAB_41e10580;
            goto LAB_41e10750;
          }
          local_58 = local_58 + -1;
          if ((code *)*piVar9 == (code *)0x0) {
            piVar2 = local_70;
            goto LAB_41e10740;
          }
          local_48 = piVar9[6];
          local_50 = piVar9[3];
          local_40 = piVar9[8];
          local_44 = piVar9[7];
          iVar13 = (*(code *)*piVar9)(0x1000006,0,&local_64);
          piVar9[8] = local_40;
          piVar2 = local_70;
        } while (iVar13 == 7 && piVar6 < local_70);
        if (iVar13 != 0) {
          if (iVar13 != 7) goto LAB_41e10612;
          goto LAB_41e10a28;
        }
        local_58 = local_60;
LAB_41e10580:
        iVar13 = local_60;
        if (local_58 <= iVar11) {
          local_68 = 1;
          goto LAB_41e104de;
        }
        piVar9[3] = piVar9[3] + (local_58 - iVar11);
        if (iStack_4c != 0) goto LAB_41e104e6;
LAB_41e105a0:
        if (local_68 == 0) goto LAB_41e104f2;
        local_90 = -1;
        local_98 = local_58;
        if ((local_54 & 0x40) == 0) {
          *ppuVar15 = (undefined4 *)0x0;
          ppuVar15[1] = local_fc;
          iVar11 = FUN_41df6da8(iVar13,local_5c,local_a0,local_9c);
          iVar13 = local_60;
        }
        else {
          *ppuVar15 = (undefined4 *)0x0;
          ppuVar15[1] = local_fc;
          iVar11 = FUN_41df6de0(iVar13,local_5c,local_a0,local_9c);
          iVar13 = local_60;
        }
        local_58 = local_98;
        local_60 = iVar13;
        if (iVar11 == -1) goto LAB_41e10898;
        if (iVar11 == 0x3f) {
          if (local_90 != -1) goto LAB_41e105fc;
LAB_41e1097c:
          pcVar14 = strchr(local_a0,iVar11);
          piVar2 = local_74;
          if (pcVar14 != (char *)0x0) goto joined_r0x41e1098e;
          goto LAB_41e10a02;
        }
        if (iVar11 != 1) {
          iVar12 = iVar11 >> 0x18;
          if (iVar12 == 0) goto LAB_41e1097c;
          piVar2 = local_74 + iVar12 * 9 + -9;
          pcVar7 = (code *)local_74[iVar12 * 9 + -9];
          if (pcVar7 == (code *)0x0) goto LAB_41e10aa2;
          local_40 = piVar2[8];
          local_48 = piVar2[6];
          local_44 = piVar2[7];
          local_50 = piVar2[3];
          iVar13 = (iVar11 << 8) >> 8;
          goto LAB_41e10a76;
        }
        iVar11 = local_98 + -1;
      } while( true );
    }
    goto LAB_41e107f4;
  }
  goto LAB_41e1075a;
LAB_41e10898:
  local_68 = 0;
  if ((((1 < local_98) && (pcVar14 = (char *)local_5c[local_98 + 0x3fffffff], *pcVar14 == '-')) &&
      (pcVar14[1] == '-')) && (pcVar14[2] == '\0')) {
    iStack_4c = local_98;
  }
  goto LAB_41e104f2;
joined_r0x41e1098e:
  if (local_70 <= piVar2) goto LAB_41e10a02;
  if (pcVar14 < (char *)piVar2[2]) goto code_r0x41e1099e;
  piVar2 = piVar2 + 9;
  goto joined_r0x41e1098e;
code_r0x41e1099e:
  pcVar7 = (code *)*piVar2;
  if (pcVar7 != (code *)0x0) {
    local_40 = piVar2[8];
    local_48 = piVar2[6];
    local_44 = piVar2[7];
    iVar12 = 0;
    local_50 = piVar2[3];
    iVar13 = iVar11;
LAB_41e10a76:
    iVar13 = (*pcVar7)(iVar13,local_8c,&local_64);
    piVar2[8] = local_40;
    if (iVar13 != 7) {
      if (iVar13 != 0) goto LAB_41e10750;
      iVar13 = local_60;
      goto LAB_41e104de;
    }
    if (iVar12 != 0) {
LAB_41e10aa2:
      iVar13 = local_9c[3];
      piVar2 = local_9c;
      goto joined_r0x41e10aa8;
    }
  }
LAB_41e10a02:
  uVar4 = dcgettext(local_a4[6],"(PROGRAM ERROR) Option should have been recognized!?",5);
  argp_error(&local_64,&DAT_41e47830,iVar11,uVar4);
  goto LAB_41e10a24;
joined_r0x41e10aa8:
  if (iVar11 == iVar13) goto LAB_41e10b22;
  if (*piVar2 == 0) {
    puVar8 = &DAT_41e46228;
    goto LAB_41e10ac8;
  }
  iVar13 = piVar2[7];
  piVar2 = piVar2 + 4;
  goto joined_r0x41e10aa8;
LAB_41e10bd6:
  if (iVar13 != 7) {
    if (param_5 != (int *)0x0) {
LAB_41e10b9e:
      *param_5 = local_58;
    }
    if (iVar13 == 0) {
      piVar2 = local_70;
      piVar6 = local_74;
      goto LAB_41e10806;
    }
LAB_41e10750:
    if (iVar13 == 7) goto LAB_41e105fc;
    goto LAB_41e1060e;
  }
  piVar2 = local_70;
  piVar6 = local_74;
LAB_41e10bde:
  if (param_5 != (int *)0x0) {
LAB_41e10be8:
    *param_5 = local_58;
  }
LAB_41e10806:
  if (piVar2 + -9 < piVar6) {
LAB_41e10c0e:
    iVar13 = 0;
    goto LAB_41e106b8;
  }
  piVar2 = piVar2 + -0x12;
  do {
    while ((code *)piVar2[9] == (code *)0x0) {
      bVar16 = piVar2 < piVar6;
      piVar2 = piVar2 + -9;
      if (bVar16) {
LAB_41e10b12:
        iVar13 = 0;
        piVar2 = local_70 + -9;
        if (piVar6 <= piVar2) goto LAB_41e1066c;
        goto LAB_41e106b8;
      }
    }
    local_40 = piVar2[0x11];
    local_50 = piVar2[0xc];
    local_48 = piVar2[0xf];
    local_44 = piVar2[0x10];
    iVar13 = (*(code *)piVar2[9])(0x1000004,0,&local_64);
    piVar2[0x11] = local_40;
    piVar6 = local_74;
    if (piVar2 < local_74) {
      if (iVar13 == 7) goto LAB_41e10b12;
      break;
    }
    piVar2 = piVar2 + -9;
  } while (iVar13 == 7 || iVar13 == 0);
  piVar2 = local_70 + -9;
  if (piVar2 < local_74) goto LAB_41e106b8;
LAB_41e1066c:
  do {
    if ((code *)*piVar2 != (code *)0x0) {
      local_40 = piVar2[8];
      local_50 = piVar2[3];
      local_48 = piVar2[6];
      local_44 = piVar2[7];
      (*(code *)*piVar2)(0x1000007,0,&local_64);
      piVar2[8] = local_40;
      piVar6 = local_74;
    }
    piVar2 = piVar2 + -9;
  } while (piVar6 <= piVar2);
  goto LAB_41e106b2;
LAB_41e10b22:
  puVar8 = (undefined *)*piVar2;
  if (puVar8 == (undefined *)0x0) {
    puVar8 = &DAT_41e46228;
  }
LAB_41e10ac8:
  uVar4 = dcgettext(local_a4[6],"(PROGRAM ERROR) Option should have been recognized!?",5);
  argp_error(&local_64,"--%s: %s",puVar8,uVar4);
LAB_41e10a24:
  if ((iVar11 + 1U & 0xfffffffd) == 0) {
LAB_41e10a28:
    iVar13 = local_60;
LAB_41e1075a:
    if (iVar13 == local_58) {
      piVar2 = local_70;
      if (local_74 < local_70) {
        iVar13 = 0;
        piVar6 = local_74;
        do {
          while( true ) {
            piVar9 = piVar6 + 9;
            if (piVar6[3] == 0) break;
LAB_41e107a8:
            if (piVar2 <= piVar9) {
              piVar9 = piVar2 + -9;
              if (piVar9 < local_74) goto LAB_41e10bd6;
              if (iVar13 == 0 || iVar13 == 7) goto LAB_41e10b42;
              if (param_5 == (int *)0x0) goto LAB_41e10750;
              goto LAB_41e10b9e;
            }
            piVar6 = piVar9;
            if (iVar13 != 7 && iVar13 != 0) {
              if (param_5 != (int *)0x0) goto LAB_41e10b9e;
              goto LAB_41e10612;
            }
          }
          if ((code *)*piVar6 != (code *)0x0) {
            local_40 = piVar6[8];
            local_48 = piVar6[6];
            local_44 = piVar6[7];
            local_50 = piVar6[3];
            iVar13 = (*(code *)*piVar6)(0x1000002,0,&local_64);
            piVar6[8] = local_40;
            piVar2 = local_70;
            goto LAB_41e107a8;
          }
          iVar13 = 7;
          piVar6 = piVar9;
        } while (piVar9 < piVar2);
        piVar9 = piVar2 + -9;
        piVar6 = local_74;
        if (piVar9 < local_74) goto LAB_41e10bde;
LAB_41e10b42:
        piVar6 = local_74;
        piVar2 = piVar9 + -9;
        do {
          while ((code *)piVar2[9] != (code *)0x0) {
            local_40 = piVar2[0x11];
            local_50 = piVar2[0xc];
            local_48 = piVar2[0xf];
            local_44 = piVar2[0x10];
            iVar13 = (*(code *)piVar2[9])(0x1000001,0,&local_64);
            piVar2[0x11] = local_40;
            if (piVar2 < local_74) goto LAB_41e10bd6;
            piVar6 = local_74;
            piVar2 = piVar2 + -9;
            if (!(iVar13 == 7 || iVar13 == 0)) {
              if (param_5 == (int *)0x0) goto LAB_41e1060e;
              goto LAB_41e10b9e;
            }
          }
          bVar16 = piVar6 <= piVar2;
          piVar2 = piVar2 + -9;
        } while (bVar16);
        piVar2 = local_70;
        goto LAB_41e10bde;
      }
      piVar9 = local_70 + -9;
      if (local_74 <= piVar9) goto LAB_41e10b42;
      piVar6 = local_74;
      if (param_5 != (int *)0x0) goto LAB_41e10be8;
      goto LAB_41e10c0e;
    }
LAB_41e107f4:
    __stream = local_38;
    if (param_5 != (int *)0x0) {
      *param_5 = local_58;
      piVar2 = local_70;
      piVar6 = local_74;
      goto LAB_41e10806;
    }
    if ((-1 < (int)(local_54 << 0x1e)) && (local_38 != (FILE *)0x0)) {
      pcVar14 = (char *)dcgettext(local_a4[6],"%s: Too many arguments\n",5);
      fprintf(__stream,pcVar14,pcStack_3c);
    }
  }
LAB_41e105fc:
  iVar13 = 7;
  argp_state_help(&local_64,local_38,0x104);
LAB_41e1060e:
  piVar2 = local_70;
LAB_41e10612:
  if (local_74 < piVar2) {
    piVar6 = local_74;
    do {
      if ((code *)*piVar6 != (code *)0x0) {
        local_40 = piVar6[8];
        local_50 = piVar6[3];
        local_48 = piVar6[6];
        local_44 = piVar6[7];
        (*(code *)*piVar6)(0x1000005,0,&local_64);
        piVar6[8] = local_40;
        piVar2 = local_70;
      }
      piVar6 = piVar6 + 9;
    } while (piVar6 < piVar2);
  }
  piVar2 = piVar2 + -9;
  piVar6 = local_74;
  if (local_74 <= piVar2) goto LAB_41e1066c;
LAB_41e106b2:
  if (iVar13 == 7) {
    iVar13 = 0x16;
  }
LAB_41e106b8:
  free(local_2c);
  return iVar13;
}
