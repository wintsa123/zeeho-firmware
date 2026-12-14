// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002872c、LZCOUNT、FUN_00036c28、FUN_00030298、FUN_00030300，操作全局量 DAT_0003b4e4、LAB_0002289c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000225d0
// 地址：0x225d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000225d0(int param_1,void *param_2,int param_3,int *param_4,int param_5,int param_6,
                 short *param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,short param_14,short param_15)

{
  undefined2 *puVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  short *psVar9;
  short *psVar8;
  undefined2 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int aiStack_148 [2];
  int *local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int *local_130;
  void *local_12c;
  uint local_128;
  undefined4 *local_124;
  int local_120;
  int local_11c;
  int local_118;
  undefined4 *local_114;
  int *local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int *local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  char *local_ec;
  int *local_e8;
  undefined4 *local_e4;
  undefined4 *local_e0;
  int *local_dc;
  int local_d8;
  uint local_d4;
  int local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 *local_c4;
  int *local_c0;
  int local_bc;
  int local_b8;
  int *local_b4;
  void *local_b0;
  undefined4 local_ac;
  int *local_a8;
  int *local_a4;
  undefined2 *local_a0;
  int local_9c;
  int *local_98;
  int *local_94;
  int local_90;
  int *local_8c;
  uint local_88;
  char *local_84;
  int *local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int *local_70;
  void *local_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_140 = (int *)(param_1 + 0x1200);
  iVar23 = *(int *)(param_1 + 0x1208);
  iVar12 = *local_140;
  iVar19 = *(int *)(param_1 + 0x1204);
  *(int *)((int)param_2 + 0x1110) = (int)*(char *)(param_3 + 0x22);
  local_74 = (uint)*(char *)(param_3 + 0x1d);
  iVar4 = -((iVar23 + iVar12) * 4 + 7U & 0xfffffff8);
  local_b8 = (int)aiStack_148 + iVar4 + 8;
  iVar12 = -((iVar23 + iVar12) * 2 + 7U & 0xfffffff8);
  local_134 = (int)aiStack_148 + iVar12 + iVar4 + 8;
  iVar6 = *(int *)(param_1 + 0x11fc);
  iVar19 = -(iVar19 * 4 + 7U & 0xfffffff8);
  local_b0 = (void *)((int)param_2 + iVar23 * 2);
  sVar5 = *(short *)(&DAT_0003b4e4 + ((int)*(char *)(param_3 + 0x1e) + (local_74 & 0xfffffffe)) * 2)
  ;
  local_78 = (int)sVar5;
  local_104 = (int)aiStack_148 + iVar19 + iVar12 + iVar4 + 8;
  uVar20 = (uint)(*(char *)(param_3 + 0x1f) != '\x04');
  local_bc = *(int *)((int)param_2 + 0x1104);
  *(int *)((int)param_2 + 0x110c) = iVar23;
  *(int *)((int)param_2 + 0x1108) = iVar23;
  local_118 = param_3;
  local_108 = param_1;
  local_b4 = param_4;
  if (0 < iVar6) {
    local_128 = 1 - uVar20;
    local_124 = (undefined4 *)((int)param_2 + 0x1118);
    local_94 = (int *)((int)param_2 + 0x1108);
    local_110 = (int *)(param_1 + 0x1238);
    local_c0 = (int *)(param_1 + 0x1204);
    local_c4 = (undefined4 *)((int)param_2 + 0x1114);
    local_8c = (int *)((int)param_2 + 0x110c);
    local_114 = (undefined4 *)(param_1 + 0x1234);
    local_130 = (int *)(param_1 + 0x11fc);
    local_dc = (int *)((int)param_2 + 0xf7c);
    local_12c = (void *)((int)param_2 + 0xf00);
    local_13c = uVar20 * -2 + 3;
    local_e8 = (int *)(param_9 + -4);
    local_e4 = (undefined4 *)(param_10 + -4);
    local_e0 = (undefined4 *)(param_11 + -4);
    local_11c = local_78 + 0x3b0;
    local_a8 = (int *)(param_12 + -4);
    local_9c = param_8;
    local_88 = 0;
    local_138 = (int)(short)(0x3b0 - sVar5) * (int)param_14;
    local_120 = (int)(short)local_11c * (int)param_14;
    local_6c = param_2;
    do {
      local_e8 = local_e8 + 1;
      iVar6 = *local_e8;
      *local_124 = 0;
      local_90 = (local_128 | (int)local_88 >> 1) * 0x20;
      iVar23 = param_6 + local_90;
      local_d4 = (iVar6 >> 1) << 0x10 | iVar6 >> 2;
      if (local_74 == 2) {
        local_bc = *(int *)(param_13 + local_88 * 4);
        if ((local_13c & local_88) == 0) {
          uVar21 = *(undefined4 *)(local_108 + 0x1404);
          iVar15 = *local_110;
          iVar16 = *(int *)(local_108 + 0x1208);
          iVar14 = iVar16 - local_bc;
          *(int *)((int)aiStack_148 + iVar19 + iVar12 + iVar4) = iVar15;
          iVar6 = local_134;
          iVar14 = (iVar14 - iVar15) + -2;
          iVar15 = *local_c0;
          *(undefined4 *)((int)aiStack_148 + iVar19 + iVar12 + iVar4 + 4) = uVar21;
          uVar20 = local_88;
          FUN_0002872c(iVar6 + iVar14 * 2,(void *)((int)local_6c + (iVar15 * local_88 + iVar14) * 2)
                       ,iVar23,iVar16 - iVar14);
          local_80 = (int *)0x1;
          local_84 = *(char **)(local_108 + 0x1208);
          *local_124 = 1;
          *local_94 = (int)local_84;
          local_74 = (uint)*(char *)(local_118 + 0x1d);
          local_98 = *(int **)(param_13 + uVar20 * 4);
        }
        else {
          local_80 = (int *)0x0;
          local_84 = (char *)*local_94;
          local_98 = (int *)local_bc;
        }
      }
      else {
        local_80 = (int *)0x0;
        local_98 = *(int **)(param_13 + local_88 * 4);
        local_84 = (char *)*local_94;
      }
      local_70 = (int *)local_a8[1];
      piVar13 = local_70;
      if ((int)local_70 < 1) {
        piVar13 = (int *)0x1;
      }
      uVar20 = LZCOUNT(piVar13) - 1;
      iVar14 = (int)piVar13 << (uVar20 & 0xff);
      uVar20 = 0xe - uVar20;
      iVar6 = FUN_00036c28(0x1fffffff,iVar14 >> 0x10);
      lVar3 = (longlong)((int)((ulonglong)((longlong)iVar14 * (longlong)(short)iVar6) >> 0x10) * -8)
              * (longlong)iVar6;
      iVar6 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar6 * 0x10000 + ((uint)lVar3 >> 0x10);
      if ((int)uVar20 < 1) {
        uVar20 = LZCOUNT(piVar13) - 0xf;
        iVar14 = -0x80000000 >> (uVar20 & 0xff);
        iVar15 = 0x7fffffff >> (uVar20 & 0xff);
        if (iVar15 < iVar14) {
          if (iVar14 < iVar6) {
            iVar6 = iVar14;
          }
          else if (iVar6 < iVar15) {
            iVar6 = iVar15;
          }
        }
        else if (iVar15 < iVar6) {
          iVar6 = iVar15;
        }
        else if (iVar6 < iVar14) {
          iVar6 = iVar14;
        }
        iVar6 = iVar6 << (uVar20 & 0xff);
        iVar14 = (iVar6 >> 7) + 1 >> 1;
      }
      else if ((int)uVar20 < 0x20) {
        iVar6 = iVar6 >> (uVar20 & 0xff);
        iVar14 = (iVar6 >> 7) + 1 >> 1;
      }
      else {
        iVar6 = 0;
        iVar14 = iVar6;
      }
      piVar13 = (int *)*local_c4;
      if (local_70 == piVar13) {
        iVar15 = 0x10000;
      }
      else {
        piVar7 = local_70;
        if ((int)local_70 < 0) {
          piVar7 = (int *)-(int)local_70;
        }
        local_7c = (int)local_70 << (LZCOUNT(piVar7) - 1U & 0xff);
        iVar15 = LZCOUNT(((uint)piVar13 ^ (int)piVar13 >> 0x1f) - ((int)piVar13 >> 0x1f));
        iVar16 = (int)piVar13 << (iVar15 - 1U & 0xff);
        sVar5 = FUN_00036c28(0x1fffffff,local_7c >> 0x10);
        iVar24 = (iVar15 + 0x1c) - (LZCOUNT(piVar7) - 1U);
        iVar15 = (int)((ulonglong)((longlong)iVar16 * (longlong)sVar5) >> 0x10);
        uVar20 = iVar24 - 0x10;
        iVar15 = (int)((uint6)((int6)(iVar16 + (int)((ulonglong)
                                                     ((longlong)local_7c * (longlong)iVar15) >> 0x20
                                                    ) * -8) * (int6)sVar5 + (int6)iVar15 * 0x10000)
                      >> 0x10);
        if ((int)uVar20 < 0) {
          uVar20 = 0x10 - iVar24;
          iVar16 = -0x80000000 >> (uVar20 & 0xff);
          iVar24 = 0x7fffffff >> (uVar20 & 0xff);
          if (iVar24 < iVar16) {
            if (iVar16 < iVar15) {
            }
            else {
              iVar16 = iVar15;
              if (iVar15 < iVar24) {
                iVar16 = iVar24;
              }
            }
          }
          else {
            if (iVar15 <= iVar24) {
              if (iVar15 < iVar16) {
                iVar15 = iVar16;
              }
              iVar15 = iVar15 << (uVar20 & 0xff);
              goto LAB_0002289c;
            }
            iVar16 = iVar24;
          }
          iVar15 = iVar16 << (uVar20 & 0xff);
        }
        else if ((int)uVar20 < 0x20) {
          iVar15 = iVar15 >> (uVar20 & 0xff);
        }
        else {
          iVar15 = 0;
        }
      }
LAB_0002289c:
      iVar16 = *local_c0;
      if (0 < iVar16) {
        piVar13 = (int *)(local_104 + -4);
        piVar7 = local_b4;
        do {
          piVar18 = piVar7 + 1;
          piVar13 = piVar13 + 1;
          *piVar13 = ((uint)((longlong)*piVar7 * (longlong)iVar14) >> 0x10) +
                     (int)((ulonglong)((longlong)*piVar7 * (longlong)iVar14) >> 0x20) * 0x10000;
          piVar7 = piVar18;
        } while (local_b4 + iVar16 != piVar18);
      }
      *local_c4 = local_70;
      if (local_80 != (int *)0x0) {
        if (local_88 == 0) {
          iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)param_15) >> 0x10) << 2;
        }
        if ((int)(local_84 + (-2 - (int)local_98)) < (int)local_84) {
          puVar11 = (undefined4 *)(local_b8 + (int)(local_84 + (0x3ffffffd - (int)local_98)) * 4);
          psVar8 = (short *)(local_134 + (int)(local_84 + (-2 - (int)local_98)) * 2);
          do {
            psVar9 = psVar8 + 1;
            puVar11 = puVar11 + 1;
            *puVar11 = (int)((ulonglong)((longlong)iVar6 * (longlong)*psVar8) >> 0x10);
            psVar8 = psVar9;
          } while ((short *)(local_134 + (int)local_84 * 2) != psVar9);
        }
      }
      if (iVar15 == 0x10000) {
        iVar6 = *local_8c;
      }
      else {
        iVar6 = *local_8c;
        iVar14 = iVar6 - *(int *)(local_108 + 0x1208);
        if (iVar14 < iVar6) {
          piVar13 = (int *)((int)local_6c + iVar14 * 4 + 0x4fc);
          do {
            piVar13 = piVar13 + 1;
            *piVar13 = ((uint)((longlong)iVar15 * (longlong)*piVar13) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar15 * (longlong)*piVar13) >> 0x20) * 0x10000;
          } while ((int *)((int)local_6c + iVar6 * 4 + 0x4fc) != piVar13);
        }
        if (local_74 == 2) {
          uVar20 = ((uint)local_80 ^ 1) & 1;
        }
        else {
          uVar20 = 0;
        }
        if ((uVar20 != 0) && ((int)(local_84 + (-2 - (int)local_98)) < (int)local_84)) {
          piVar13 = (int *)(local_b8 + (int)(local_84 + (-2 - (int)local_98)) * 4);
          do {
            piVar7 = piVar13 + 1;
            *piVar13 = ((uint)((longlong)iVar15 * (longlong)*piVar13) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar15 * (longlong)*piVar13) >> 0x20) * 0x10000;
            piVar13 = piVar7;
          } while ((int *)(local_b8 + (int)local_84 * 4) != piVar7);
        }
        local_80 = (int *)((int)local_6c + 0x1100);
        piVar13 = (int *)((int)local_6c + 0xefc);
        *local_80 = ((uint)((longlong)iVar15 * (longlong)*local_80) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar15 * (longlong)*local_80) >> 0x20) * 0x10000;
        do {
          piVar13 = piVar13 + 1;
          *piVar13 = ((uint)((longlong)iVar15 * (longlong)*piVar13) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar15 * (longlong)*piVar13) >> 0x20) * 0x10000;
        } while (local_dc != piVar13);
        piVar13 = (int *)((int)local_6c + 0x10bc);
        do {
          piVar13 = piVar13 + 1;
          *piVar13 = ((uint)((longlong)iVar15 * (longlong)*piVar13) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar15 * (longlong)*piVar13) >> 0x20) * 0x10000;
        } while ((int *)((int)local_6c + 0x10fc) != piVar13);
      }
      pcVar17 = local_84 + (2 - local_bc);
      local_30 = (int)*(short *)(iVar23 + 2) << 0xf;
      local_40 = (int)*(short *)(iVar23 + 10) << 0xf;
      local_98 = (int *)((int)local_6c + ((iVar6 - local_bc) + 0x141) * 4);
      local_2c = (int)*(short *)(param_6 + local_90) << 0xf;
      local_38 = (int)*(short *)(iVar23 + 6) << 0xf;
      iStack_4c = (int)*(short *)(iVar23 + 0x10) << 0xf;
      local_a8 = local_a8 + 1;
      local_34 = (int)*(short *)(iVar23 + 4) << 0xf;
      local_48 = (int)*(short *)(iVar23 + 0xe) << 0xf;
      local_3c = (int)*(short *)(iVar23 + 8) << 0xf;
      local_d0 = *local_110;
      iStack_44 = (int)*(short *)(iVar23 + 0xc) << 0xf;
      local_d8 = *local_a8 >> 6;
      local_50 = (int)*(short *)(iVar23 + 0x12) << 0xf;
      local_e4 = local_e4 + 1;
      local_e0 = local_e0 + 1;
      local_ac = *local_e0;
      local_cc = *local_114;
      if (local_d0 == 0x10) {
        iStack_54 = (int)*(short *)(iVar23 + 0x14) << 0xf;
        local_58 = (int)*(short *)(iVar23 + 0x16) << 0xf;
        iStack_5c = (int)*(short *)(iVar23 + 0x18) << 0xf;
        local_60 = (int)*(short *)(iVar23 + 0x1a) << 0xf;
        iStack_64 = (int)*(short *)(iVar23 + 0x1c) << 0xf;
        local_68 = (int)*(short *)(iVar23 + 0x1e) << 0xf;
      }
      else {
        local_58 = 0;
        iStack_54 = 0;
        local_60 = 0;
        iStack_5c = 0;
        local_68 = 0;
        iStack_64 = 0;
      }
      local_7c = iVar16;
      if (0 < iVar16) {
        local_f4 = (int)(short)*local_e4;
        iVar6 = *(int *)((int)local_6c + 0x1110);
        local_70 = (int *)((int)local_6c + 0x1110);
        local_ec = (char *)(param_5 + iVar16 + -1);
        local_f0 = (int)local_6c + 0x10c0;
        local_80 = (int *)((int)local_6c + 0x1100);
        local_f8 = (int)(short)local_ac;
        local_fc = &local_68;
        local_84 = (char *)(param_5 + -1);
        local_10c = (int)(short)local_78 * (int)param_14;
        piVar7 = (int *)(local_b8 + (int)pcVar17 * 4);
        piVar13 = local_dc;
        local_100 = local_10c;
        local_a4 = (int *)(local_104 + -4);
        local_a0 = (undefined2 *)((int)local_b0 + -2);
        do {
          *local_70 = iVar6 * 0xbb38435 + 0x3619636b;
          local_90 = FUN_00030298(piVar13,local_fc,local_d0);
          if (local_74 == 2) {
            piVar18 = piVar7 + 1;
            iVar6 = (int)((uint6)((int6)piVar7[-4] * (int6)param_7[4] +
                                 (int6)(int)((uint6)((int6)piVar7[-3] * (int6)param_7[3] +
                                                    (int6)(int)((uint6)((int6)piVar7[-2] *
                                                                        (int6)param_7[2] +
                                                                       (int6)(int)((uint6)((int6)
                                                  piVar7[-1] * (int6)param_7[1] +
                                                  (int6)(int)((uint6)((int6)*piVar7 * (int6)*param_7
                                                                     + 0x20000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                 0x10000) >> 0x10);
            iVar23 = iVar6 << 1;
          }
          else {
            iVar23 = 0;
            piVar18 = piVar7;
            iVar6 = iVar23;
          }
          iVar14 = FUN_00030300(piVar13,local_f0,local_9c,local_cc);
          iVar14 = (int)((uint6)((int6)*local_80 * (int6)(short)local_f4 + (int6)iVar14 * 0x10000)
                        >> 0x10);
          local_c8 = (int)((uint6)((int6)*local_80 * (int6)(short)((uint)local_ac >> 0x10) +
                                  (int6)(int)((ulonglong)
                                              ((longlong)
                                               *(int *)((int)local_6c + (*local_8c + 0x13f) * 4) *
                                              (longlong)(short)local_f8) >> 0x10) * 0x10000) >> 0x10
                          );
          iVar15 = (local_90 * 4 - iVar14) - local_c8;
          if (local_bc < 1) {
            iVar15 = iVar15 >> 1;
          }
          else {
            iVar16 = *local_98;
            piVar7 = local_98 + -2;
            piVar2 = local_98 + -1;
            local_98 = local_98 + 1;
            iVar15 = iVar6 + (int)((uint6)((int6)*piVar2 * (int6)(short)(local_d4 >> 0x10) +
                                          (int6)(int)((ulonglong)
                                                      ((longlong)(iVar16 + *piVar7) *
                                                      (longlong)(short)local_d4) >> 0x10) * 0x10000)
                                  >> 0x10) * -2 + iVar15 * 2 >> 2;
          }
          iVar6 = iVar15 + 1 >> 1;
          piVar2 = local_a4 + 1;
          if (*local_70 < 0) {
            iVar6 = iVar6 - *piVar2;
          }
          else {
            iVar6 = *piVar2 - iVar6;
          }
          if (iVar6 < -0x7c00) {
            iVar6 = -0x7c00;
          }
          if (0x77ff < iVar6) {
            iVar6 = 0x7800;
          }
          iVar16 = iVar6 - local_78;
          iVar15 = iVar16 >> 10;
          if (iVar15 < 1) {
            if (iVar15 == 0) {
              iVar15 = local_11c;
              iVar24 = local_78;
              iVar22 = iVar6 - local_11c;
              iVar25 = local_100;
              iVar26 = local_120;
              iVar27 = iVar16;
            }
            else if (iVar15 == -1) {
              iVar24 = local_78 + -0x3b0;
              iVar27 = iVar6 - iVar24;
              iVar15 = local_78;
              iVar22 = iVar16;
              iVar25 = local_138;
              iVar26 = local_10c;
            }
            else {
              iVar15 = local_78 + iVar15 * 0x400;
              iVar24 = iVar15 + 0x50;
              iVar15 = iVar15 + 0x450;
              iVar27 = iVar6 - iVar24;
              iVar25 = (int)(short)-(short)iVar24 * (int)param_14;
              iVar26 = (int)(short)(-0x400 - (short)iVar24) * (int)param_14;
              iVar22 = iVar6 - iVar15;
            }
          }
          else {
            iVar15 = local_78 + iVar15 * 0x400;
            iVar24 = iVar15 + -0x50;
            iVar15 = iVar15 + 0x3b0;
            iVar22 = iVar6 - iVar15;
            iVar25 = (int)(short)iVar24 * (int)param_14;
            iVar26 = (int)(short)iVar15 * (int)param_14;
            iVar27 = iVar6 - iVar24;
          }
          if ((int)(short)iVar22 * (int)(short)iVar22 + iVar26 <
              (int)(short)iVar27 * (int)(short)iVar27 + iVar25) {
            iVar24 = iVar15;
          }
          iVar15 = iVar24 * 0x10;
          local_84[1] = (char)((iVar24 >> 9) + 1 >> 1);
          if (*local_70 < 0) {
            iVar15 = iVar24 * -0x10;
          }
          iVar6 = iVar23 + iVar15 + local_90 * 0x10;
          if (((int)(((uint)((longlong)iVar6 * (longlong)local_d8) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar6 * (longlong)local_d8) >> 0x20) * 0x10000) >> 7
              ) + 1 < 0x10000) {
            if (((int)(((uint)((longlong)iVar6 * (longlong)local_d8) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar6 * (longlong)local_d8) >> 0x20) * 0x10000) >>
                7) + 1 < -0x10000) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = (undefined2)
                       ((uint)((((int)(((uint)((longlong)iVar6 * (longlong)local_d8) >> 0x10) +
                                      (int)((ulonglong)((longlong)iVar6 * (longlong)local_d8) >>
                                           0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
            }
          }
          else {
            uVar10 = 0x7fff;
          }
          iVar14 = iVar6 + iVar14 * -4;
          puVar1 = local_a0 + 1;
          *puVar1 = uVar10;
          piVar13 = piVar13 + 1;
          *piVar13 = iVar6;
          iVar24 = *local_8c;
          iVar16 = *local_94;
          *local_80 = iVar14;
          *(int *)((int)local_6c + (iVar24 + 0x140) * 4) = iVar14 + local_c8 * -4;
          iVar6 = *local_70;
          *local_8c = iVar24 + 1;
          *local_94 = iVar16 + 1;
          *(int *)(local_b8 + iVar16 * 4) = (iVar23 + iVar15) * 2;
          local_84 = local_84 + 1;
          iVar6 = *local_84 + iVar6;
          *local_70 = iVar6;
          piVar7 = piVar18;
          local_a4 = piVar2;
          local_a0 = puVar1;
        } while (local_ec != local_84);
      }
      param_7 = param_7 + 5;
      uVar20 = local_88 + 1;
      local_9c = local_9c + 0x20;
      local_88 = uVar20;
      memcpy(local_12c,(void *)((int)local_6c + (local_7c + 0x3c0) * 4),0x80);
      iVar23 = *local_c0;
      iVar6 = *local_130;
      param_5 = param_5 + iVar23;
      local_b4 = local_b4 + iVar23;
      local_b0 = (void *)((int)local_b0 + iVar23 * 2);
      if (iVar6 <= (int)uVar20) goto LAB_00022f42;
      local_74 = (uint)*(char *)(local_118 + 0x1d);
    } while( true );
  }
LAB_00022f46:
  iVar4 = local_108;
  iVar19 = *(int *)(local_108 + 0x1208);
  iVar12 = *local_140;
  *(undefined4 *)((int)param_2 + 0x1104) = *(undefined4 *)(param_13 + (iVar6 + 0x3fffffff) * 4);
  memmove(param_2,(void *)((int)param_2 + iVar12 * 2),iVar19 << 1);
  memmove((void *)((int)param_2 + 0x500),(void *)((int)param_2 + (*local_140 + 0x140) * 4),
          *(int *)(iVar4 + 0x1208) << 2);
  return;
LAB_00022f42:
  param_2 = local_6c;
  goto LAB_00022f46;
}
