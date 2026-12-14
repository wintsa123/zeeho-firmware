// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02dc98a0、FUN_ram_02d1b4fc，使用字符串 "\t%s@%d --- "，并访问全局量 LAB_ram_02dbaec4，根据条件分支处理。
// 名称：FUN_ram_02dbae20
// 地址：0x2dbae20
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dbb68c) */
/* WARNING: Removing unreachable block (ram,0x02dbb47c) */
/* WARNING: Removing unreachable block (ram,0x02dbbfd8) */
/* WARNING: Removing unreachable block (ram,0x02dbbdbe) */
/* WARNING: Removing unreachable block (ram,0x02dbb14a) */
/* WARNING: Removing unreachable block (ram,0x02dbb0b4) */
/* WARNING: Removing unreachable block (ram,0x02dbbc08) */
/* WARNING: Removing unreachable block (ram,0x02dbbe2a) */
/* WARNING: Removing unreachable block (ram,0x02dbc058) */
/* WARNING: Removing unreachable block (ram,0x02dbb4dc) */
/* WARNING: Removing unreachable block (ram,0x02dbb700) */
/* WARNING: Removing unreachable block (ram,0x02dbb838) */
/* WARNING: Removing unreachable block (ram,0x02dbbab0) */

undefined4
FUN_ram_02dbae20(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
                uint *param_7)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  int extraout_a1_02;
  int extraout_a1_03;
  int extraout_a1_04;
  undefined4 extraout_a1_05;
  int extraout_a1_06;
  int extraout_a1_07;
  int extraout_a1_08;
  int extraout_a1_09;
  int extraout_a1_10;
  int extraout_a1_11;
  int extraout_a1_12;
  int extraout_a1_13;
  undefined4 extraout_a1_14;
  byte **extraout_a1_15;
  byte **ppbVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;
  uint local_19c;
  int local_18c;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  byte *local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  int local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  int local_144;
  char local_13f;
  ushort local_13e;
  int local_13c;
  byte local_138 [8];
  uint local_130;
  uint local_12c;
  int local_128;
  int local_124;
  uint local_120;
  uint local_11c;
  undefined8 local_118;
  uint local_110;
  int local_10c;
  int local_108;
  int local_104;
  byte abStack_fc [16];
  byte abStack_ec [188];

  lVar28 = CONCAT44(param_4,param_3);
  iVar20 = *(int *)(param_1 + 0x5c0);
  local_148 = param_5;
  local_144 = param_6;
  FUN_ram_02d10b6c(abStack_ec,0,0xbc);
  FUN_ram_02d10b6c(abStack_fc,0,0xe);
  FUN_ram_02d10b6c(local_138,0,5);
  local_13c = 0;
  local_13e = 0;
  local_13f = '\0';
  local_130 = 0;
  local_128 = 0;
  local_120 = 0;
  iVar9 = *(int *)(param_1 + 0x590);
  local_12c = 0;
  local_124 = 0;
  local_11c = 0;
  if ((iVar9 == 9) || (iVar9 == 5)) {
LAB_ram_02dbaec4:
    if (param_7 == (uint *)0x0) {
LAB_ram_02dbaec8:
      FUN_ram_02e6869e("\t%s@%d ---\n","PE_FILE_PreciseGoto",0x2770);
      return 0xffffffff;
    }
    *param_7 = 0;
    param_7[1] = 0;
    lVar24 = FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230));
  }
  else {
    if ((iVar9 != 0xd) && (iVar9 != 0xb)) {
      if (iVar9 != 0x18) {
        FUN_ram_02e6869e("\t%s@%d ---\n","PE_FILE_PreciseGoto",0x276a);
        return 0xfffffffb;
      }
      goto LAB_ram_02dbaec4;
    }
    if (param_7 == (uint *)0x0) goto LAB_ram_02dbaec8;
    *param_7 = 0;
    param_7[1] = 0;
    pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
    lVar24 = (*pcVar14)(param_1,pcVar14,0,0,1);
  }
  if (lVar24 < 0) goto LAB_ram_02dbc316;
  local_168 = (byte *)FUN_ram_02d1b4fc(0x8000);
  ppbVar13 = &local_168;
  if (local_168 != (byte *)0x0) {
    uVar10 = *(uint *)(param_1 + 0x590);
    if ((uVar10 & 0xfffffffb) == 9) {
      FUN_ram_02e200c0(*(undefined4 *)(param_1 + 0x5c0),&local_130,&local_128);
      if (((local_130 != 0xffffffff) || (local_12c != 0xffffffff)) &&
         ((local_128 != -1 ||
          (local_118 = CONCAT44(local_118._4_4_,(uint)local_118), local_124 != -1)))) {
        iVar9 = FUN_ram_02e1fe90(*(undefined4 *)(param_1 + 0x5c0),&local_118);
        local_118 = CONCAT44(local_118._4_4_,(uint)local_118);
        if (iVar9 == 0) {
          iVar9 = FUN_ram_02e2013e(*(undefined4 *)(param_1 + 0x5c0),&local_13c);
          local_118 = CONCAT44(local_118._4_4_,(uint)local_118);
          if (iVar9 == 0) {
            iVar9 = FUN_ram_02e2011a(*(undefined4 *)(param_1 + 0x5c0),&local_13e);
            goto LAB_ram_02dbafa8;
          }
        }
      }
    }
    else if (((uVar10 == 5) || (uVar10 == 0xb)) || (uVar10 == 0x18)) {
      FUN_ram_02de8c3e(*(undefined4 *)(param_1 + 0x5c0),&local_130,&local_128);
      if (((local_130 != 0xffffffff) ||
          (local_118 = CONCAT44(local_118._4_4_,(uint)local_118), local_12c != 0xffffffff)) &&
         (((local_128 != -1 ||
           (local_118 = CONCAT44(local_118._4_4_,(uint)local_118), local_124 != -1)) &&
          ((local_12c != 0 || local_130 != 0 ||
           (local_118 = CONCAT44(local_118._4_4_,(uint)local_118), local_124 != 0 || local_128 != 0)
           ))))) {
        iVar9 = FUN_ram_02de85fc(*(undefined4 *)(param_1 + 0x5c0),&local_118);
LAB_ram_02dbafa8:
        local_118 = CONCAT44(local_118._4_4_,(uint)local_118);
        if (iVar9 == 0) goto LAB_ram_02dbafac;
      }
    }
    else {
LAB_ram_02dbafac:
      local_158 = *(uint *)(*(int *)(param_1 + 0x5c0) + 8);
      local_154 = *(int *)(*(int *)(param_1 + 0x5c0) + 0xc);
      if ((*(int *)(param_1 + 0x590) == 0xd) || (*(int *)(param_1 + 0x590) == 0xb)) {
        local_108 = 0;
        local_104 = 0;
        local_110 = 0;
        local_10c = 0;
        FUN_ram_02dbe458(param_1,&local_110);
        FUN_ram_02dbe420(param_1,&local_108);
        if (*(int *)(iVar20 + 0xc0) == 0) {
          uVar10 = param_3;
          iVar9 = param_4;
        }
        else {
          uVar10 = local_110 - local_108;
          iVar9 = ((local_10c - local_104) - (uint)(local_110 < uVar10)) + param_4 +
                  (uint)(param_3 + uVar10 < uVar10);
          uVar10 = param_3 + uVar10;
          if (iVar9 < 0) {
            uVar10 = 0;
            iVar9 = 0;
          }
        }
        uVar25 = FUN_ram_02d114ec((int)((ulonglong)(uint)local_118 * (ulonglong)uVar10),
                                  (int)((ulonglong)(uint)local_118 * (ulonglong)uVar10 >> 0x20) +
                                  local_118._4_4_ * uVar10 + (uint)local_118 * iVar9,90000,0);
        uVar26 = CONCAT44(local_144,local_148);
        uVar5 = uVar25;
        if (local_148 == 0 && local_144 == 0) {
LAB_ram_02dbb0de:
          uVar26 = uVar25;
          if ((longlong)uVar5 < 0) goto LAB_ram_02dbb0e2;
        }
        else {
          if (uVar26 < uVar25) {
            uVar10 = (uint)uVar25 - local_148;
            uVar5 = CONCAT44(((int)(uVar25 >> 0x20) - local_144) - (uint)((uint)uVar25 < uVar10),
                             uVar10);
            goto LAB_ram_02dbb0de;
          }
LAB_ram_02dbb0e2:
          uVar5 = 0;
        }
        pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
        (*pcVar14)(param_1,pcVar14,uVar5,0);
        iVar9 = extraout_a1;
      }
      else {
        if ((*(int *)(iVar20 + 0xc0) != 0) &&
           (lVar28 = FUN_ram_02da36c2(param_3,param_4,local_130,local_12c), lVar28 < 0)) {
          lVar28 = 0;
        }
        uVar26 = FUN_ram_02d114ec(lVar28 * CONCAT44(local_118._4_4_,(uint)local_118),90000,0);
        if (CONCAT44(local_154,local_158) < uVar26) {
          return 0xffffffee;
        }
        if (uVar26 == CONCAT44(local_154,local_158)) {
          uVar5 = uVar26;
          goto LAB_ram_02dbc254;
        }
        FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),local_154,uVar26,0);
        iVar9 = extraout_a1_00;
      }
      if (-1 < iVar9) {
        local_150 = local_158 - (int)uVar26;
        local_160 = (local_154 - (int)(uVar26 >> 0x20)) - (uint)(local_158 < local_150);
        uVar10 = *(uint *)(param_1 + 0x590);
        if ((uVar10 & 0xfffffffb) == 9) {
          FUN_ram_02e20152(*(undefined4 *)(param_1 + 0x5c0),9,param_3,param_4,&local_120);
          iVar9 = 0;
          cVar8 = '\n';
          local_164 = 0;
          uVar6 = 0;
          uVar25 = 0;
          uVar5 = 0;
          uVar10 = 0;
          local_14c = 0;
          pbVar22 = (byte *)0x0;
          local_15c = 0;
          local_180 = 0x8000;
          do {
            if (*(int *)(param_1 + 0x590) == 9) {
              if (local_150 == 0 && local_160 == 0) {
                if (uVar10 == 0) goto LAB_ram_02dbc2d6;
              }
              else if (uVar10 == 0) goto LAB_ram_02dbb228;
            }
            else if (uVar10 == 0) {
              if (*(int *)(param_1 + 0x590) == 0xd) {
                uVar29 = (*(code *)**(undefined4 **)(param_1 + 0x5b8))
                                   (param_1,local_168,local_180,
                                    (code *)**(undefined4 **)(param_1 + 0x5b8));
              }
              else {
LAB_ram_02dbb228:
                if ((local_160 == 0) && (local_150 < 0x8001)) {
                  local_180 = local_150;
                }
                else {
                  local_180 = 0x8000;
                }
                uVar29 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x230),local_168,local_180);
              }
              uVar10 = (uint)uVar29;
              local_15c = uVar10;
              if ((int)uVar10 < 1) goto LAB_ram_02dbc2d6;
              if (*(int *)(param_1 + 0x590) != 9) {
                FUN_ram_02e20152(*(undefined4 *)(param_1 + 0x5c0),(int)((ulonglong)uVar29 >> 0x20),
                                 param_3,param_4,&local_120);
              }
              local_160 = local_160 - (local_150 < local_150 - local_15c);
              pbVar22 = local_168;
              local_150 = local_150 - local_15c;
            }
            if (local_14c == 0) {
              do {
                pbVar11 = pbVar22 + 1;
                if (*pbVar22 == 0x47) {
                  uVar5 = uVar26 + (longlong)((int)pbVar22 - (int)local_168);
                  if ((int)uVar10 < 0xbc) goto LAB_ram_02dbb2e8;
                  pbVar11 = pbVar22;
                  goto LAB_ram_02dbb30c;
                }
                uVar10 = uVar10 - 1;
                pbVar22 = pbVar11;
              } while (uVar10 != 0);
              uVar26 = uVar26 + local_15c;
LAB_ram_02dbb2c0:
              uVar27 = uVar26;
              if (cVar8 == '\0') goto LAB_ram_02dbc254;
            }
            else {
              if ((int)uVar10 < 0xbc) {
LAB_ram_02dbb2e8:
                local_14c = uVar10;
                FUN_ram_02d10ba6(abStack_ec,pbVar22,uVar10);
                uVar26 = uVar26 + local_15c;
                uVar10 = 0;
                goto LAB_ram_02dbb2c0;
              }
              FUN_ram_02d10ba6(abStack_ec + local_14c,pbVar22,0xbc - local_14c);
              pbVar11 = abStack_ec;
LAB_ram_02dbb30c:
              iVar20 = (int)(uVar5 >> 0x20);
              uVar21 = (uint)uVar5;
              if (((local_13e != (ushort)((ushort)pbVar11[2] | (pbVar11[1] & 0x1f) << 8)) ||
                  ((pbVar11[1] >> 6 & 1) == 0)) ||
                 (uVar19 = (int)(pbVar11[3] & 0x30) >> 4, (uVar19 & 1) == 0)) {
LAB_ram_02dbb7fa:
                if (local_14c == 0) {
                  if (*(int *)(param_1 + 0x590) != 9) {
LAB_ram_02dbb844:
                    iVar20 = -local_13c;
                    iVar17 = local_13c;
                    goto LAB_ram_02dbb84c;
                  }
                  if (uVar5 + (longlong)local_13c < CONCAT44(local_154,local_158)) {
                    if (local_13c < (int)uVar10) goto LAB_ram_02dbb844;
                  }
                  else {
                    local_150 = 0;
                    local_160 = 0;
                  }
                }
                else {
                  iVar20 = local_14c - local_13c;
                  iVar17 = local_13c - local_14c;
LAB_ram_02dbb84c:
                  pbVar22 = pbVar22 + iVar17;
                  uVar10 = iVar20 + uVar10;
                  if (uVar10 != 0) {
                    local_14c = 0;
                    goto LAB_ram_02dbb2c0;
                  }
                }
                uVar10 = 0;
                uVar26 = uVar26 + local_15c;
                local_14c = 0;
                goto LAB_ram_02dbb2c0;
              }
              if (uVar19 >> 1 == 0) {
                uVar19 = 4;
              }
              else if ((0xb6 < pbVar11[4]) || (uVar19 = (uint)(byte)(pbVar11[4] + 5), 0xad < uVar19)
                      ) goto LAB_ram_02dbb7fa;
              pbVar11 = pbVar11 + uVar19;
              uVar19 = (uint)pbVar11[1] << 0x10 | (uint)*pbVar11 << 0x18;
              if ((((uVar19 | pbVar11[3] & 0xfffffff0 | (uint)pbVar11[2] << 8) != 0x1e0) &&
                  ((uVar19 | pbVar11[3] | (uint)pbVar11[2] << 8) != 0x1fd)) ||
                 (((pbVar11[6] & 0xc0) != 0x80 || (bVar1 = pbVar11[7] >> 6, bVar1 < 2))))
              goto LAB_ram_02dbb7fa;
              if (bVar1 != 2) {
                if ((bVar1 != 3) || ((pbVar11[9] & 0xf0) == 0x30)) goto LAB_ram_02dbb3c0;
                goto LAB_ram_02dbb7fa;
              }
              if ((pbVar11[9] & 0xf0) != 0x20) goto LAB_ram_02dbb7fa;
LAB_ram_02dbb3c0:
              if ((((pbVar11[9] & 1) == 0) || ((pbVar11[0xb] & 1) == 0)) ||
                 ((pbVar11[0xd] & 1) == 0)) goto LAB_ram_02dbb7fa;
              uVar23 = pbVar11[9] & 0xe;
              uVar16 = (uint)pbVar11[0xc] << 7 | (uint)pbVar11[0xd] << 1 | uVar23 << 0x1d |
                       ((uint)pbVar11[10] << 7 | (uint)pbVar11[0xb] << 1) << 0xf;
              cVar8 = cVar8 + -1;
              uVar19 = uVar23 * 8;
              if (cVar8 == '\0') goto LAB_ram_02dbc254;
              if ((local_11c < uVar19) || ((uVar19 == local_11c && (local_120 < uVar16)))) {
                uVar10 = uVar16 - local_120;
                iVar17 = (uVar19 - local_11c) - (uint)(uVar16 < uVar10);
                local_160 = uVar16;
                local_150 = uVar19;
                uVar27 = FUN_ram_02d114ec(local_118 * CONCAT44(iVar17,uVar10),90000,0);
                if ((uVar5 < uVar27) && ((local_160 != local_130 || (local_150 != local_12c)))) {
                  lVar28 = FUN_ram_02d114ec((int)((ulonglong)uVar10 * 90000),
                                            (int)((ulonglong)uVar10 * 90000 >> 0x20) +
                                            iVar17 * 90000,local_160 - local_130,
                                            (local_150 - local_12c) -
                                            (uint)(local_160 < local_160 - local_130));
                  if (lVar28 == 0) goto LAB_ram_02dbc2d6;
                  uVar27 = FUN_ram_02d114ec(lVar28 * uVar5,90000,0);
                  if (uVar5 < uVar27) goto LAB_ram_02dbc2d6;
                  local_160 = (uint)(uVar27 >> 0x20);
                  local_150 = (uint)uVar27;
                  lVar28 = FUN_ram_02d114ec(uVar27 * 90000,uVar10,iVar17);
                  uVar27 = CONCAT44(local_160,local_150);
                  local_118 = lVar28;
                }
                uVar19 = uVar21 - (int)uVar27;
                iVar17 = (iVar20 - (int)(uVar27 >> 0x20)) - (uint)(uVar21 < uVar19);
                if (cVar8 != '\t') {
                  if (local_164 == 2) {
                    if (uVar25 == CONCAT44(iVar17,uVar19)) {
                      uVar5 = uVar25;
                      goto LAB_ram_02dbc254;
                    }
                  }
                  else if ((local_164 == 1) && (uVar5 == uVar6)) {
                    iVar17 = iVar9 + 2;
                    uVar10 = iVar9 << 0x1f;
                    iVar9 = iVar9 + 1;
                    lVar28 = uVar27 * CONCAT44((iVar17 >> 0x1f) << 1 | uVar10,iVar17 * 2);
                    uVar19 = uVar21 - (int)lVar28;
                    iVar17 = (iVar20 - (int)((ulonglong)lVar28 >> 0x20)) - (uint)(uVar21 < uVar19);
                    if (iVar17 < 0) {
                      uVar19 = 0;
                      iVar17 = 0;
                    }
                    goto LAB_ram_02dbb596;
                  }
                  iVar9 = 0;
                }
LAB_ram_02dbb596:
                iVar20 = *(int *)(param_1 + 0x590);
                if (iVar20 == 0xd) {
                  iVar15 = (iVar17 - local_144) - (uint)(uVar19 < uVar19 - local_148);
                  uVar10 = uVar19 - local_148;
                  if (iVar15 < 0) {
                    uVar10 = 0;
                    iVar15 = 0;
                    iVar17 = local_144;
                    uVar19 = local_148;
                  }
                }
                else {
                  uVar10 = uVar19;
                  iVar15 = iVar17;
                }
                if (iVar17 < 0) {
                  uVar19 = 0;
                  iVar17 = 0;
                }
                local_150 = local_158 - uVar19;
                local_160 = (local_154 - iVar17) - (uint)(local_158 < local_150);
                if (iVar20 == 0xd) {
                  pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
                  (*pcVar14)(param_1,pcVar14);
                  iVar20 = extraout_a1_01;
                }
                else {
                  FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),iVar20,uVar10,iVar15,0);
                  iVar20 = extraout_a1_02;
                }
                if (iVar20 < 0) goto LAB_ram_02dbc2d6;
                local_164 = 1;
                uVar6 = uVar5;
              }
              else {
                uVar18 = local_120 - uVar16;
                iVar17 = (local_11c + uVar23 * -8) - (uint)(local_120 < uVar18);
                if ((iVar17 == 0) && (uVar18 < 90000)) goto LAB_ram_02dbc254;
                uVar27 = FUN_ram_02d114ec(local_118 * CONCAT44(iVar17,uVar18),90000,0);
                if (((uVar25 < uVar27 + uVar5) && (uVar27 != 0)) &&
                   ((uVar16 != local_130 || (uVar19 != local_12c)))) {
                  lVar28 = FUN_ram_02d114ec((int)((ulonglong)uVar18 * 90000),
                                            (int)((ulonglong)uVar18 * 90000 >> 0x20) +
                                            iVar17 * 90000,uVar16 - local_130,
                                            (uVar19 - local_12c) -
                                            (uint)(uVar16 < uVar16 - local_130));
                  if (lVar28 == 0) goto LAB_ram_02dbc2d6;
                  uVar27 = FUN_ram_02d114ec(lVar28 * uVar5,90000,0);
                  if (uVar5 < uVar27) goto LAB_ram_02dbc2d6;
                  lVar28 = FUN_ram_02d114ec(uVar27 * 90000,uVar18,iVar17);
                  local_118 = lVar28;
                }
                uVar19 = uVar21 - (int)uVar26;
                lVar28 = uVar27 + CONCAT44((iVar20 - (int)(uVar26 >> 0x20)) -
                                           (uint)(uVar21 < uVar19),uVar19);
                if (((int)((ulonglong)lVar28 >> 0x20) == 0) && ((uint)lVar28 <= local_15c))
                goto LAB_ram_02dbb7fa;
                uVar27 = uVar5 + uVar27;
                uVar10 = (uint)uVar27;
                iVar17 = (int)(uVar27 >> 0x20);
                if (((cVar8 != '\t') && (local_164 == 1)) && (uVar27 == uVar25))
                goto LAB_ram_02dbc254;
                if (*(int *)(param_1 + 0x590) == 0xd) {
                  iVar20 = (iVar17 - local_144) - (uint)(uVar10 < uVar10 - local_148);
                  uVar27 = CONCAT44(iVar20,uVar10);
                  uVar10 = uVar10 - local_148;
                  if (iVar20 < 0) {
                    uVar10 = 0;
                    uVar27 = (ulonglong)local_148;
                    iVar17 = local_144;
                  }
                }
                uVar12 = (undefined4)(uVar27 >> 0x20);
                uVar19 = (uint)uVar27;
                local_150 = local_158 - uVar19;
                local_160 = (local_154 - iVar17) - (uint)(local_158 < local_150);
                if (*(int *)(param_1 + 0x590) == 0xd) {
                  pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
                  (*pcVar14)(param_1,pcVar14,uVar10,uVar12,0);
                  iVar20 = extraout_a1_03;
                }
                else {
                  FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),local_150,uVar10,uVar12,0);
                  iVar20 = extraout_a1_04;
                }
                if (iVar20 < 0) goto LAB_ram_02dbc2d6;
                local_164 = 2;
              }
              uVar10 = 0;
              uVar27 = CONCAT44(iVar17,uVar19);
              uVar25 = uVar26;
            }
            uVar26 = uVar27;
          } while( true );
        }
        if (((uVar10 != 5) && (uVar10 != 0xb)) && (uVar10 != 0x18)) {
          uVar5 = 0;
LAB_ram_02dbc254:
          uVar21 = (uint)(uVar5 >> 0x20);
          uVar10 = (uint)uVar5;
          if (((*(int *)(param_1 + 0x590) == 0xd) || (*(int *)(param_1 + 0x590) == 0xb)) &&
             (local_148 != 0 || local_144 != 0)) {
            *param_7 = uVar10 - local_148 & 0xfffffffc;
            uVar21 = (uVar21 - local_144) - (uint)(uVar10 < uVar10 - local_148);
          }
          else {
            *param_7 = uVar10 & 0xfffffffc;
          }
          param_7[1] = uVar21;
          FUN_ram_02d1b5ec(local_168);
          iVar9 = *(int *)(param_1 + 0x590);
          if (((iVar9 == 9) || (iVar9 == 5)) || (iVar9 == 0x18)) {
            FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),extraout_a1_14,lVar24,0);
          }
          else {
            pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
            (*pcVar14)(param_1,pcVar14,lVar24,0);
          }
          return 0;
        }
        FUN_ram_02de8d10(*(undefined4 *)(param_1 + 0x5c0),&local_13f);
        FUN_ram_02de8c86(*(undefined4 *)(param_1 + 0x5c0),extraout_a1_05,param_3,param_4,&local_120)
        ;
        local_14c = 0;
        local_18c = 0;
        cVar8 = '\n';
        uVar25 = 0;
        uVar6 = 0;
        local_164 = 0xffffffff;
        local_17c = 0xffffffff;
        uVar5 = 0;
        local_178 = 0;
        uVar10 = 0;
        bVar4 = false;
        bVar3 = false;
        bVar2 = false;
        local_184 = 0;
        local_15c = 0;
        pbVar22 = (byte *)0x0;
        uVar21 = 0;
        local_19c = 0x8000;
LAB_ram_02dbb90c:
        if (cVar8 == '\0') goto LAB_ram_02dbc254;
        if (*(int *)(param_1 + 0x590) == 0xb) {
          if (uVar10 == 0) {
            uVar29 = (*(code *)**(undefined4 **)(param_1 + 0x5b8))
                               (param_1,local_168,local_19c,
                                (code *)**(undefined4 **)(param_1 + 0x5b8));
LAB_ram_02dbb944:
            uVar10 = (uint)uVar29;
            if ((int)uVar10 < 1) goto LAB_ram_02dbc2d6;
            if ((*(int *)(param_1 + 0x590) != 5) && (*(int *)(param_1 + 0x590) != 0x18)) {
              FUN_ram_02de8c86(*(undefined4 *)(param_1 + 0x5c0),(int)((ulonglong)uVar29 >> 0x20),
                               param_3,param_4,&local_120);
            }
            local_160 = local_160 - (local_150 < local_150 - uVar10);
            uVar21 = uVar10;
            pbVar22 = local_168;
            local_150 = local_150 - uVar10;
          }
        }
        else if (local_150 == 0 && local_160 == 0) {
          if (uVar10 == 0) goto LAB_ram_02dbc2d6;
        }
        else if (uVar10 == 0) {
          if ((local_160 == 0) && (local_150 < 0x8001)) {
            local_19c = local_150;
          }
          else {
            local_19c = 0x8000;
          }
          uVar29 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x230),local_168,local_19c);
          goto LAB_ram_02dbb944;
        }
        cVar7 = local_13f;
        if (local_13f == '\x01') {
          if (local_184 != 0) goto LAB_ram_02dbbaee;
          if (!bVar2) {
            for (; 3 < (int)uVar10; uVar10 = uVar10 - 1) {
              if ((pbVar22[3] & 0xfffffff0 | (uint)*pbVar22 << 0x18 | (uint)pbVar22[1] << 0x10 |
                  (uint)pbVar22[2] << 8) == 0x1e0) {
                uVar10 = uVar10 - 4;
                uVar5 = uVar26 + (longlong)((int)pbVar22 - (int)local_168);
                pbVar22 = pbVar22 + 4;
                bVar2 = true;
                goto LAB_ram_02dbb9de;
              }
              pbVar22 = pbVar22 + 1;
            }
LAB_ram_02dbbb9a:
            if (*(int *)(param_1 + 0x590) == 0xb) {
              uVar27 = uVar26 + (uVar21 - uVar10);
              if ((local_148 != 0 || local_144 != 0) &&
                 ((int)(((int)(uVar27 >> 0x20) - local_144) -
                       (uint)((uint)uVar27 < (uint)uVar27 - local_148)) < 0)) {
                uVar27 = CONCAT44(local_144,local_148);
              }
              pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
              (*pcVar14)(param_1,pcVar14,uVar27,0);
              iVar9 = extraout_a1_08;
            }
            else {
              if (CONCAT44(local_154,local_158) <= uVar26 + uVar21) goto LAB_ram_02dbc2d6;
              uVar27 = uVar26 + (uVar21 - uVar10);
              FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),(int)(uVar26 + uVar21),uVar27,0);
              iVar9 = extraout_a1_09;
            }
            if (-1 < iVar9) goto LAB_ram_02dbc144;
            goto LAB_ram_02dbc2d6;
          }
LAB_ram_02dbb9de:
          if ((int)uVar10 < 2) goto LAB_ram_02dbbb9a;
          pbVar11 = pbVar22 + 1;
          bVar1 = *pbVar22;
          pbVar22 = pbVar22 + 2;
          uVar10 = uVar10 - 2;
          local_178 = (uint)(bVar1 | *pbVar11);
          if (bVar3) {
            if (!bVar4) {
              if (uVar10 == 0) goto LAB_ram_02dbba14;
LAB_ram_02dbba38:
              if ((*pbVar22 & 0xc0) == 0x40) {
                if (uVar10 == 1) {
                  if (*(int *)(param_1 + 0x590) == 0xb) {
                    uVar26 = uVar26 + (uVar21 - 1);
                    if ((local_148 != 0 || local_144 != 0) &&
                       ((int)(((int)(uVar26 >> 0x20) - local_144) -
                             (uint)((uint)uVar26 < (uint)uVar26 - local_148)) < 0)) {
                      uVar26 = CONCAT44(local_144,local_148);
                    }
                    pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
                    (*pcVar14)(param_1,pcVar14,uVar26,0);
                    iVar9 = extraout_a1_06;
                  }
                  else {
                    uVar27 = uVar26 + uVar21;
                    if (CONCAT44(local_154,local_158) <= uVar27) goto LAB_ram_02dbc2d6;
                    uVar26 = uVar26 + (uVar21 - 1);
                    FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),(int)uVar27,uVar26,0);
                    iVar9 = extraout_a1_07;
                  }
                  if (iVar9 < 0) goto LAB_ram_02dbc2d6;
                  uVar10 = 0;
                  bVar4 = false;
                  goto LAB_ram_02dbb90c;
                }
                pbVar22 = pbVar22 + 2;
                uVar10 = uVar10 - 2;
              }
              bVar4 = true;
            }
LAB_ram_02dbbaee:
            if (uVar10 < 5) {
              pbVar11 = local_138;
              local_184 = uVar10;
              goto LAB_ram_02dbbc7c;
            }
            if (local_184 == 0) {
              pbVar11 = pbVar22;
            }
            else {
              FUN_ram_02d10ba6(local_138 + local_184,pbVar22,5 - local_184);
              pbVar11 = local_138;
            }
            bVar1 = *pbVar11;
            if (((((bVar1 >> 4) - 2 < 2) && ((bVar1 & 1) != 0)) && ((pbVar11[2] & 1) != 0)) &&
               ((pbVar11[4] & 1) != 0)) {
              local_17c = bVar1 & 0xe;
              local_164 = (uint)pbVar11[3] << 7 | (uint)pbVar11[4] << 1 | local_17c << 0x1d |
                          ((uint)pbVar11[1] << 7 | (uint)pbVar11[2] << 1) << 0xf;
LAB_ram_02dbbd48:
              local_17c = local_17c << 3;
              goto LAB_ram_02dbbd4c;
            }
            goto LAB_ram_02dbc15c;
          }
          for (; uVar10 != 0; uVar10 = uVar10 - 1) {
            if (*pbVar22 != 0xff) {
              if (!bVar4) {
                bVar3 = true;
                goto LAB_ram_02dbba38;
              }
              bVar3 = true;
              goto LAB_ram_02dbbaee;
            }
            pbVar22 = pbVar22 + 1;
          }
LAB_ram_02dbba14:
          uVar26 = uVar26 + uVar21;
          local_184 = uVar10;
          goto LAB_ram_02dbb90c;
        }
        if (local_13f == '\x02') {
          if (local_15c == 0) {
            for (; 3 < (int)uVar10; uVar10 = uVar10 - 1) {
              if ((pbVar22[3] & 0xfffffff0 | (uint)*pbVar22 << 0x18 | (uint)pbVar22[1] << 0x10 |
                  (uint)pbVar22[2] << 8) == 0x1e0) {
                uVar5 = uVar26 + (longlong)((int)pbVar22 - (int)local_168);
                goto LAB_ram_02dbbc6a;
              }
              pbVar22 = pbVar22 + 1;
            }
            goto LAB_ram_02dbbb9a;
          }
LAB_ram_02dbbc6a:
          if (0xc < uVar10 - 1) {
            if (local_15c == 0) {
              pbVar11 = pbVar22;
            }
            else {
              FUN_ram_02d10ba6(abStack_fc + local_15c,pbVar22,0xe - local_15c);
              pbVar11 = abStack_fc;
            }
            local_178 = (uint)CONCAT11(pbVar11[4],pbVar11[5]);
            if (((pbVar11[6] & 0xc0) == 0x80) && (bVar1 = pbVar11[7] >> 6, (bVar1 & 2) != 0)) {
              if (bVar1 == 2) {
                if ((pbVar11[9] & 0xf0) == 0x20) goto LAB_ram_02dbbcfe;
              }
              else if ((bVar1 != 3) || ((pbVar11[9] & 0xf0) == 0x30)) {
LAB_ram_02dbbcfe:
                if (((pbVar11[9] & 1) != 0) &&
                   (((pbVar11[0xb] & 1) != 0 && ((pbVar11[0xd] & 1) != 0)))) {
                  local_17c = pbVar11[9] & 0xe;
                  local_164 = (uint)pbVar11[0xc] << 7 | (uint)pbVar11[0xd] << 1 | local_17c << 0x1d
                              | ((uint)pbVar11[10] << 7 | (uint)pbVar11[0xb] << 1) << 0xf;
                  goto LAB_ram_02dbbd48;
                }
              }
            }
LAB_ram_02dbc184:
            if (local_15c != 0) {
              if (local_178 == 0) {
                iVar20 = 0xe - local_15c;
                iVar9 = local_15c - 0xe;
              }
              else {
                iVar20 = (local_178 + 6) - local_15c;
                if ((int)uVar10 < iVar20) goto LAB_ram_02dbc1b8;
                iVar9 = local_15c + (-6 - local_178);
              }
              local_15c = 0;
              pbVar22 = pbVar22 + iVar20;
              uVar10 = uVar10 + iVar9;
              goto LAB_ram_02dbc21e;
            }
            if (local_178 != 0) {
              if ((int)(local_178 + 5) < (int)uVar10) {
                pbVar22 = pbVar22 + local_178 + 6;
                uVar10 = uVar10 + (-6 - local_178);
                goto LAB_ram_02dbc21e;
              }
              uVar26 = uVar26 + uVar21;
              uVar10 = local_15c;
              goto LAB_ram_02dbb90c;
            }
            pbVar22 = pbVar22 + 0xe;
            uVar10 = uVar10 - 0xe;
LAB_ram_02dbc21e:
            if (uVar10 == 0) {
              uVar26 = uVar26 + uVar21;
            }
            else {
            }
            goto LAB_ram_02dbb90c;
          }
          pbVar11 = abStack_fc;
          local_15c = uVar10;
LAB_ram_02dbbc7c:
          FUN_ram_02d10ba6(pbVar11,pbVar22,uVar10);
LAB_ram_02dbc1b8:
          uVar27 = uVar26 + uVar21;
        }
        else {
LAB_ram_02dbbd4c:
          iVar9 = (int)(uVar5 >> 0x20);
          uVar19 = (uint)uVar5;
          cVar8 = cVar8 + -1;
          if (cVar8 == '\0') goto LAB_ram_02dbc254;
          if ((local_11c < local_17c) || ((local_17c == local_11c && (local_120 < local_164)))) {
            uVar10 = local_164 - local_120;
            iVar20 = (local_17c - local_11c) - (uint)(local_164 < uVar10);
            uVar27 = FUN_ram_02d114ec(local_118 * CONCAT44(iVar20,uVar10),90000,0);
            if ((uVar5 < uVar27) && ((local_164 != local_130 || (local_17c != local_12c)))) {
              lVar28 = FUN_ram_02d114ec((int)((ulonglong)uVar10 * 90000),
                                        (int)((ulonglong)uVar10 * 90000 >> 0x20) + iVar20 * 90000,
                                        local_164 - local_130,
                                        (local_17c - local_12c) -
                                        (uint)(local_164 < local_164 - local_130));
              if (lVar28 == 0) goto LAB_ram_02dbc2d6;
              uVar27 = FUN_ram_02d114ec(lVar28 * uVar5,90000,0);
              if (uVar5 < uVar27) goto LAB_ram_02dbc2d6;
              local_160 = (uint)(uVar27 >> 0x20);
              local_150 = (uint)uVar27;
              lVar28 = FUN_ram_02d114ec(uVar27 * 90000,uVar10,iVar20);
              uVar27 = CONCAT44(local_160,local_150);
              local_118 = lVar28;
            }
            uVar10 = uVar19 - (int)uVar27;
            iVar20 = (iVar9 - (int)(uVar27 >> 0x20)) - (uint)(uVar19 < uVar10);
            if (cVar8 != '\t') {
              if (local_18c == 2) {
                if (uVar6 == CONCAT44(iVar20,uVar10)) {
                  uVar5 = uVar6;
                  goto LAB_ram_02dbc254;
                }
              }
              else if ((local_18c == 1) && (uVar5 == uVar25)) {
                uVar16 = local_14c + 1;
                lVar28 = uVar27 * CONCAT44(((int)(local_14c + 2) >> 0x1f) << 1 | local_14c << 0x1f,
                                           (local_14c + 2) * 2);
                uVar10 = uVar19 - (int)lVar28;
                iVar20 = (iVar9 - (int)((ulonglong)lVar28 >> 0x20)) - (uint)(uVar19 < uVar10);
                local_14c = uVar16;
                if (iVar20 < 0) {
                  uVar10 = 0;
                  iVar20 = 0;
                }
                goto LAB_ram_02dbbeea;
              }
              local_14c = 0;
            }
LAB_ram_02dbbeea:
            iVar9 = *(int *)(param_1 + 0x590);
            if (iVar9 == 0xb) {
              iVar17 = (iVar20 - local_144) - (uint)(uVar10 < uVar10 - local_148);
              uVar19 = uVar10 - local_148;
              if (iVar17 < 0) {
                uVar19 = 0;
                iVar17 = 0;
                iVar20 = local_144;
                uVar10 = local_148;
              }
            }
            else {
              uVar19 = uVar10;
              iVar17 = iVar20;
            }
            if (iVar20 < 0) {
              uVar10 = 0;
              iVar20 = 0;
            }
            local_150 = local_158 - uVar10;
            local_160 = (local_154 - iVar20) - (uint)(local_158 < local_150);
            if (iVar9 == 0xb) {
              pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
              (*pcVar14)(param_1,pcVar14);
              iVar9 = extraout_a1_10;
            }
            else {
              FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),iVar9,uVar19,iVar17,0);
              iVar9 = extraout_a1_11;
            }
            if (iVar9 < 0) goto LAB_ram_02dbc2d6;
            local_18c = 1;
            uVar25 = uVar5;
          }
          else {
            uVar16 = local_120 - local_164;
            iVar20 = (local_11c - local_17c) - (uint)(local_120 < uVar16);
            if ((iVar20 == 0) && (uVar16 < 90000)) goto LAB_ram_02dbc254;
            uVar27 = FUN_ram_02d114ec(local_118 * CONCAT44(iVar20,uVar16),90000,0);
            if (((uVar6 < uVar27 + uVar5) && (uVar27 != 0)) &&
               ((local_164 != local_130 || (local_17c != local_12c)))) {
              lVar28 = FUN_ram_02d114ec((int)((ulonglong)uVar16 * 90000),
                                        (int)((ulonglong)uVar16 * 90000 >> 0x20) + iVar20 * 90000,
                                        local_164 - local_130,
                                        (local_17c - local_12c) -
                                        (uint)(local_164 < local_164 - local_130));
              if (lVar28 == 0) goto LAB_ram_02dbc2d6;
              uVar27 = FUN_ram_02d114ec(lVar28 * uVar5,90000,0);
              if (uVar5 < uVar27) goto LAB_ram_02dbc2d6;
              lVar28 = FUN_ram_02d114ec(uVar27 * 90000,uVar16,iVar20);
              local_118 = lVar28;
            }
            uVar16 = uVar19 - (int)uVar26;
            lVar28 = uVar27 + CONCAT44((iVar9 - (int)(uVar26 >> 0x20)) - (uint)(uVar19 < uVar16),
                                       uVar16);
            if (((int)((ulonglong)lVar28 >> 0x20) == 0) && ((uint)lVar28 <= uVar21)) {
              if (cVar7 == '\x01') {
LAB_ram_02dbc15c:
                bVar4 = false;
                bVar3 = false;
                bVar2 = false;
                pbVar22 = pbVar22 + 5;
                uVar10 = uVar10 - 5;
                local_184 = 0;
              }
              else if (cVar7 == '\x02') goto LAB_ram_02dbc184;
              goto LAB_ram_02dbc21e;
            }
            uVar27 = uVar27 + uVar5;
            uVar19 = (uint)uVar27;
            iVar20 = (int)(uVar27 >> 0x20);
            if (((cVar8 != '\t') && (local_18c == 1)) && (uVar27 == uVar6)) goto LAB_ram_02dbc254;
            if (*(int *)(param_1 + 0x590) == 0xb) {
              iVar9 = (iVar20 - local_144) - (uint)(uVar19 < uVar19 - local_148);
              uVar27 = CONCAT44(iVar9,uVar19);
              uVar19 = uVar19 - local_148;
              if (iVar9 < 0) {
                uVar19 = 0;
                uVar27 = (ulonglong)local_148;
                iVar20 = local_144;
              }
            }
            uVar10 = (uint)uVar27;
            local_150 = local_158 - uVar10;
            local_160 = (local_154 - iVar20) - (uint)(local_158 < local_150);
            if (*(int *)(param_1 + 0x590) == 0xb) {
              pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
              (*pcVar14)(param_1,pcVar14);
              iVar9 = extraout_a1_12;
            }
            else {
              FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),local_150,uVar19,
                               (int)(uVar27 >> 0x20),0);
              iVar9 = extraout_a1_13;
            }
            if (iVar9 < 0) goto LAB_ram_02dbc2d6;
            local_18c = 2;
          }
          uVar27 = CONCAT44(iVar20,uVar10);
          uVar6 = uVar26;
        }
LAB_ram_02dbc144:
        uVar26 = uVar27;
        uVar10 = 0;
        goto LAB_ram_02dbb90c;
      }
    }
LAB_ram_02dbc2d6:
    FUN_ram_02d1b5ec(local_168);
    ppbVar13 = extraout_a1_15;
  }
  iVar9 = *(int *)(param_1 + 0x590);
  if (((iVar9 == 9) || (iVar9 == 5)) || (iVar9 == 0x18)) {
    FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),ppbVar13,lVar24,0);
  }
  else {
    pcVar14 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
    (*pcVar14)(param_1,pcVar14,lVar24,0);
  }
LAB_ram_02dbc316:
  pcVar14 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x30);
  uVar12 = (*pcVar14)(*(undefined4 *)(param_1 + 0x5c0),pcVar14,param_3,param_4,param_7);
  return uVar12;
}
