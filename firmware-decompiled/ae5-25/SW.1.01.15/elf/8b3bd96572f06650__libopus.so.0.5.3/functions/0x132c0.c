// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019b70、LZCOUNT、FUN_00012e44、FUN_000118b4、FUN_00011948，操作全局量 LAB_00013bdc、LAB_00013868，根据条件分支处理，包含循环遍历。
// 名称：FUN_000132c0
// 地址：0x132c0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000132c0(int param_1,int param_2,short *param_3,short *param_4,int param_5,short *param_6,
                 int param_7,undefined4 param_8,int param_9,int param_10,int param_11,int param_12,
                 short *param_13,int param_14,int param_15,uint param_16,undefined4 param_17,
                 uint param_18,int param_19,undefined4 *param_20,undefined4 param_21)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  short *psVar21;
  bool bVar22;
  uint auStack_128 [8];
  uint local_108;
  int local_104;
  uint local_100;
  int local_fc;
  int local_f8;
  undefined **local_f4;
  short *local_f0;
  uint local_ec;
  short *local_e8;
  short *local_e4;
  int local_e0;
  short *local_dc;
  int local_d8;
  int local_d4;
  short *local_d0;
  int local_cc;
  int local_c8;
  short *local_c4;
  int local_c0;
  short *local_bc;
  int local_b8;
  short *local_b4;
  int *local_b0;
  short *local_ac;
  int local_a8;
  int *local_a4;
  short *local_a0;
  short *local_9c;
  uint local_98;
  int *local_94;
  short *local_90;
  uint local_8c;
  int local_88;
  int local_84;
  short *local_80;
  short *local_7c;
  uint local_74;
  short *local_70;
  int local_6c;
  short local_68;
  short local_64;
  int local_60;
  short *local_5c;
  int local_58;
  int local_54;
  int local_50;
  short *local_4c;
  short *local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_6 == (short *)0x0) {
    local_c8 = 1;
  }
  else {
    local_c8 = 2;
  }
  local_e0 = *(int *)(param_2 + 0x18);
  local_f4 = &__DT_PLTGOT;
  if (param_10 == 0) {
    local_98 = 1;
  }
  else {
    local_98 = 1 << (param_18 & 0xff);
  }
  local_f0 = (short *)(local_e0 + (int)param_3 * 2);
  local_30 = *param_20;
  iVar13 = (int)*(short *)(local_e0 + (int)param_3 * 2) << (param_18 & 0xff);
  local_34 = param_8;
  iVar11 = (int)*(short *)(local_e0 + (*(int *)(param_2 + 8) + 0x7fffffff) * 2) << (param_18 & 0xff)
  ;
  uStack_2c = param_21;
  iVar16 = iVar11 - iVar13;
  local_3c = param_17;
  local_44 = param_11;
  local_48 = param_13;
  local_84 = param_5 + iVar11 * 2;
  iVar11 = -(local_c8 * iVar16 * 2 + 7U & 0xfffffff8);
  local_b4 = (short *)((int)auStack_128 + iVar11 + 0x20);
  local_e8 = local_b4 + iVar16;
  if ((int)param_4 <= (int)param_3) {
LAB_00013bdc:
    *param_20 = local_30;
    return;
  }
  local_d8 = local_c8 * (int)param_3;
  bVar22 = true;
  local_d4 = (int)param_3 * local_c8 + local_c8;
  local_dc = (short *)((1 << (local_98 & 0xff)) + -1);
  local_a8 = param_7 + local_d4;
  local_104 = 0x27524;
  local_a4 = (int *)(param_14 + (int)param_3 * 4);
  local_94 = (int *)(param_9 + (int)param_3 * 4);
  local_ac = (short *)((int)param_4 + -1);
  local_7c = (short *)(local_e0 + (int)param_3 * 2);
  local_b0 = &local_54;
  local_bc = (short *)0x0;
  iVar16 = iVar13 << 1;
  local_d0 = param_4;
  local_cc = param_2;
  local_c4 = param_3;
  local_c0 = iVar13;
  local_b8 = param_1;
  local_54 = param_1;
  local_50 = param_2;
  local_4c = param_3;
  if (param_6 == (short *)0x0) goto LAB_00013868;
LAB_00013402:
  local_80 = (short *)((int)param_6 + iVar16);
  do {
    psVar21 = local_4c;
    psVar20 = (short *)(((int)local_7c[1] << (param_18 & 0xff)) - iVar13);
    local_88 = FUN_00019b70(param_17);
    uVar7 = local_98;
    psVar10 = local_ac;
    psVar8 = local_b4;
    if (local_c4 != psVar21) {
      param_16 = param_16 - local_88;
    }
    uVar6 = param_15 - local_88;
    local_38 = uVar6 - 1;
    if ((int)psVar21 < param_19) {
      uVar9 = param_19 - (int)psVar21;
      if (2 < (int)uVar9) {
        uVar9 = 3;
      }
      if ((int)param_16 < 0) {
        iVar13 = -LZCOUNT(-uVar9 & uVar9);
        iVar13 = (int)((ulonglong)(-param_16 >> (iVar13 + 0x1fU & 0xff)) *
                       (ulonglong)*(uint *)(local_f4[0x41] + (uVar9 >> (iVar13 + 0x20U & 0xff)) * 4)
                      >> 0x20);
        if (uVar9 <= -param_16 - uVar9 * iVar13) {
          iVar13 = iVar13 + 1;
        }
        iVar13 = -iVar13;
      }
      else {
        iVar13 = -LZCOUNT(-uVar9 & uVar9);
        iVar13 = (int)((ulonglong)(param_16 >> (iVar13 + 0x1fU & 0xff)) *
                       (ulonglong)*(uint *)(local_f4[0x41] + (uVar9 >> (iVar13 + 0x20U & 0xff)) * 4)
                      >> 0x20);
        if (uVar9 <= param_16 - uVar9 * iVar13) {
          iVar13 = iVar13 + 1;
        }
      }
      if (0x3ffe < (int)uVar6) {
        uVar6 = 0x3fff;
      }
      local_8c = iVar13 + *local_94;
      if ((int)uVar6 <= iVar13 + *local_94) {
        local_8c = uVar6;
      }
      local_8c = local_8c & ~((int)local_8c >> 0x1f);
    }
    else {
      local_8c = 0;
    }
    if ((local_b8 == 0) &&
       ((int)*local_f0 << (param_18 & 0xff) <= ((int)*local_7c << (param_18 & 0xff)) - (int)psVar20)
       ) {
      if (local_bc == (short *)0x0) {
        bVar22 = true;
      }
      if (bVar22) {
        local_bc = psVar21;
      }
    }
    piVar12 = local_a4 + 1;
    local_40 = *local_a4;
    if ((int)psVar21 < *(int *)(local_cc + 0xc)) {
      local_90 = (short *)(param_5 + iVar16);
    }
    else {
      local_90 = local_b4;
      if (param_6 != (short *)0x0) {
        local_80 = local_b4;
      }
      local_84 = 0;
    }
    if (psVar21 == local_ac) {
      local_84 = 0;
    }
    if (local_bc == (short *)0x0) {
LAB_0001354c:
      uVar6 = 0xffffffff;
      local_a0 = local_dc;
      psVar17 = local_dc;
    }
    else {
      bVar22 = local_98 == 1;
      if ((int)local_98 < 2) {
        bVar22 = param_11 == 3;
      }
      if (bVar22 && -1 < local_40) goto LAB_0001354c;
      psVar17 = (short *)(local_e0 + (int)local_bc * 2);
      iVar13 = (int)*(short *)(local_e0 + (int)local_bc * 2) << (param_18 & 0xff);
      uVar6 = (iVar13 - local_c0) - (int)psVar20;
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      psVar15 = local_bc;
      do {
        psVar14 = psVar15;
        psVar17 = psVar17 + -1;
        psVar15 = (short *)((int)psVar14 + -1);
      } while ((int)(local_c0 + uVar6) < (int)*psVar17 << (param_18 & 0xff));
      psVar17 = (short *)(local_e0 + (int)local_bc * 2);
      iVar16 = (int)local_bc + -1;
      while (iVar13 < (int)(local_c0 + uVar6 + (int)psVar20)) {
        psVar17 = psVar17 + 1;
        iVar16 = iVar16 + 1;
        iVar13 = (int)*psVar17 << (param_18 & 0xff);
      }
      local_a0 = (short *)0x0;
      psVar17 = (short *)0x0;
      iVar13 = param_7 + local_c8 * (int)psVar14;
      do {
        local_a0 = (short *)((uint)local_a0 | (uint)*(byte *)(iVar13 + -1));
        psVar17 = (short *)((uint)psVar17 | (uint)*(byte *)(iVar13 - local_c8));
        bVar22 = (int)psVar15 < iVar16;
        iVar13 = iVar13 + local_c8;
        psVar15 = (short *)((int)psVar15 + 1);
      } while (bVar22);
      local_9c = (short *)uVar6;
    }
    psVar15 = local_a0;
    local_a4 = piVar12;
    if (param_12 == 0 || param_13 != psVar21) {
      if (param_12 == 0) goto LAB_0001357a;
      iVar13 = (int)local_8c >> 1;
      psVar15 = (short *)0x0;
      if (uVar6 == 0xffffffff) {
        *(short **)((int)auStack_128 + iVar11 + 0x18) = psVar17;
        iVar16 = local_84;
        psVar8 = local_90;
        uVar7 = local_98;
        psVar17 = psVar15;
        if (psVar21 != psVar10) {
          *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
          *(int *)((int)auStack_128 + iVar11 + 0x14) = iVar16;
          psVar10 = local_90;
          piVar12 = local_b0;
          sVar4 = *local_7c;
          *(uint *)((int)auStack_128 + iVar11) = uVar7;
          iVar16 = local_c0;
          *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
          psVar8 = local_b4;
          *(undefined4 *)((int)auStack_128 + iVar11 + 4) = 0;
          *(short **)((int)auStack_128 + iVar11 + 0xc) =
               psVar8 + (((int)sVar4 << (param_18 & 0xff)) - iVar16);
          local_9c = (short *)FUN_00012e44(piVar12,psVar10,psVar20,iVar13);
          goto LAB_000138fa;
        }
        *(int *)((int)auStack_128 + iVar11 + 0x14) = local_84;
        piVar12 = local_b0;
        *(undefined4 *)((int)auStack_128 + iVar11 + 0xc) = 0;
        *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
        *(undefined4 *)((int)auStack_128 + iVar11 + 4) = 0;
        *(uint *)((int)auStack_128 + iVar11) = uVar7;
        *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
        local_9c = (short *)FUN_00012e44(piVar12,psVar8,psVar20,iVar13);
      }
      else {
        bVar22 = psVar21 == local_ac;
        *(short **)((int)auStack_128 + iVar11 + 0x18) = psVar17;
        iVar16 = local_84;
        psVar10 = local_90;
        uVar7 = local_98;
        psVar17 = psVar8 + uVar6;
        if (bVar22) {
          *(int *)((int)auStack_128 + iVar11 + 0x14) = local_84;
          piVar12 = local_b0;
          *(undefined4 *)((int)auStack_128 + iVar11 + 0xc) = 0;
          *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
          *(short **)((int)auStack_128 + iVar11 + 4) = psVar17;
          *(uint *)((int)auStack_128 + iVar11) = uVar7;
          *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
          local_9c = (short *)FUN_00012e44(piVar12,psVar10,psVar20,iVar13);
          psVar17 = local_e8 + uVar6;
        }
        else {
          *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
          psVar10 = local_90;
          *(int *)((int)auStack_128 + iVar11 + 0x14) = iVar16;
          piVar12 = local_b0;
          sVar4 = *local_7c;
          *(short **)((int)auStack_128 + iVar11 + 4) = psVar17;
          *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
          *(uint *)((int)auStack_128 + iVar11) = local_98;
          *(short **)((int)auStack_128 + iVar11 + 0xc) =
               psVar8 + (((int)sVar4 << (param_18 & 0xff)) - local_c0);
          local_9c = (short *)FUN_00012e44(piVar12,psVar10,psVar20,iVar13);
          psVar17 = local_e8 + uVar6;
LAB_000138fa:
          psVar15 = local_e8 + (((int)*local_7c << (param_18 & 0xff)) - local_c0);
        }
      }
      iVar16 = local_84;
      uVar7 = local_98;
      *(short **)((int)auStack_128 + iVar11 + 0x18) = local_a0;
      *(int *)((int)auStack_128 + iVar11 + 0x14) = iVar16;
      *(short **)((int)auStack_128 + iVar11 + 0xc) = psVar15;
      psVar8 = local_80;
      piVar12 = local_b0;
      *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
      *(short **)((int)auStack_128 + iVar11 + 4) = psVar17;
      *(uint *)((int)auStack_128 + iVar11) = uVar7;
      *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
      psVar8 = (short *)FUN_00012e44(piVar12,psVar8,psVar20,iVar13);
    }
    else {
      if ((local_b8 == 0) && (0 < ((int)*local_7c << (param_18 & 0xff)) - local_c0)) {
        psVar8 = local_b4 + -1;
        psVar10 = local_e8 + -1;
        iVar13 = 0;
        do {
          psVar8 = psVar8 + 1;
          iVar13 = iVar13 + 1;
          psVar10 = psVar10 + 1;
          *psVar8 = (short)((int)*psVar8 + (int)*psVar10 >> 1);
        } while (iVar13 < ((int)*local_7c << (param_18 & 0xff)) - local_c0);
      }
LAB_0001357a:
      if (local_80 == (short *)0x0) {
        if (uVar6 == 0xffffffff) {
          psVar8 = (short *)0x0;
        }
        else {
          psVar8 = local_b4 + uVar6;
        }
        if (psVar21 != local_ac) {
          local_80 = local_b4 + (((int)*local_7c << (param_18 & 0xff)) - local_c0);
        }
        *(short **)((int)auStack_128 + iVar11 + 4) = psVar8;
        iVar13 = local_84;
        *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
        psVar8 = local_90;
        *(int *)((int)auStack_128 + iVar11 + 0x14) = iVar13;
        *(uint *)((int)auStack_128 + iVar11 + 0x18) = (uint)psVar17 | (uint)psVar15;
        psVar10 = local_80;
        uVar7 = local_98;
        *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
        *(short **)((int)auStack_128 + iVar11 + 0xc) = psVar10;
        *(uint *)((int)auStack_128 + iVar11) = uVar7;
        param_12 = 0;
        psVar8 = (short *)FUN_00012e44(local_b0,psVar8,psVar20,local_8c);
        local_9c = psVar8;
      }
      else {
        if (uVar6 != 0xffffffff) {
          local_e4 = local_b4;
        }
        else {
          local_e4 = (short *)0x0;
        }
        psVar17 = (short *)((uint)local_a0 | (uint)psVar17);
        if (uVar6 != 0xffffffff) {
          local_e4 = local_e4 + uVar6;
        }
        if (psVar21 == local_ac) {
          local_9c = (short *)0x0;
        }
        else {
          local_9c = local_b4 + (((int)*local_7c << (param_18 & 0xff)) - local_c0);
        }
        local_74 = local_8c;
        local_70 = psVar17;
        if (psVar20 == (short *)0x1) {
          local_9c = (short *)FUN_000118b4(local_b0,local_90,local_80,local_9c);
        }
        else {
          *(short ***)((int)auStack_128 + iVar11 + 0x18) = &local_70;
          *(uint *)((int)auStack_128 + iVar11 + 0xc) = uVar7;
          *(uint *)((int)auStack_128 + iVar11 + 8) = uVar7;
          *(uint **)((int)auStack_128 + iVar11 + 4) = &local_74;
          psVar10 = local_80;
          psVar8 = local_90;
          piVar12 = local_b0;
          *(uint *)((int)auStack_128 + iVar11 + 0x10) = param_18;
          *(short **)((int)auStack_128 + iVar11) = psVar20;
          *(undefined4 *)((int)auStack_128 + iVar11 + 0x14) = 1;
          uVar3 = local_3c;
          iVar16 = local_54;
          FUN_00011948(piVar12,&local_6c,psVar8,psVar10);
          psVar15 = local_70;
          iVar13 = local_84;
          uVar7 = local_98;
          psVar10 = local_9c;
          psVar8 = local_e4;
          local_fc = local_6c;
          local_a0 = local_5c;
          local_f8 = (int)local_68;
          uVar6 = (uint)local_64;
          local_ec = uVar6;
          if (psVar20 == (short *)0x2) {
            psVar8 = local_90;
            if (((uint)local_5c & 0xffffbfff) == 0) {
              local_100 = 1;
              local_38 = local_38 - local_58;
              uVar7 = local_74;
              if ((int)local_5c < 0x2001) {
                sVar4 = -1;
                local_a0 = local_80;
              }
              else {
                sVar4 = -1;
                local_a0 = local_90;
                psVar8 = local_80;
              }
            }
            else {
              local_108 = local_74 - 8;
              local_38 = local_38 - (local_58 + 8);
              if ((int)local_5c < 0x2001) {
                local_a0 = local_80;
              }
              else {
                local_a0 = local_90;
                psVar8 = local_80;
              }
              if (iVar16 == 0) {
                sVar5 = FUN_00019d54(uVar3,1);
                sVar4 = sVar5 * 2 + -1;
                local_100 = (uint)(ushort)(sVar5 * -2 + 1);
                uVar7 = local_108;
              }
              else {
                uVar7 = (int)*psVar8 * (int)local_a0[1] - (int)psVar8[1] * (int)*local_a0;
                FUN_0001a0a0(uVar3,uVar7 >> 0x1f,1);
                uVar7 = (int)uVar7 >> 0x1e & 2;
                sVar4 = (short)uVar7 + -1;
                local_100 = 1 - uVar7 & 0xffff;
                uVar7 = local_108;
              }
            }
            iVar13 = local_84;
            psVar10 = local_e4;
            *(short **)((int)auStack_128 + iVar11 + 0x18) = psVar17;
            *(int *)((int)auStack_128 + iVar11 + 0x14) = iVar13;
            uVar6 = local_98;
            psVar17 = local_9c;
            *(short **)((int)auStack_128 + iVar11 + 4) = psVar10;
            *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
            *(short **)((int)auStack_128 + iVar11 + 0xc) = psVar17;
            piVar12 = local_b0;
            *(uint *)((int)auStack_128 + iVar11) = uVar6;
            *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
            uVar6 = FUN_00012e44(piVar12,psVar8,2,uVar7);
            psVar10 = local_a0;
            uVar7 = local_100;
            *local_a0 = psVar8[1] * sVar4;
            psVar10[1] = *psVar8 * (short)uVar7;
            psVar8 = local_90;
            uVar7 = local_ec;
            local_9c = (short *)uVar6;
            if (iVar16 == 0) {
              sVar4 = (short)local_f8;
              *local_90 = (short)((int)sVar4 * (int)*local_90 >> 0xf);
              psVar10 = local_80;
              psVar8[1] = (short)((int)sVar4 * (int)psVar8[1] >> 0xf);
              sVar5 = (short)((int)(short)uVar7 * (int)*psVar10 >> 0xf);
              *psVar10 = sVar5;
              psVar10[1] = (short)((int)(short)uVar7 * (int)psVar10[1] >> 0xf);
              sVar4 = *psVar8;
              *psVar8 = sVar4 - sVar5;
              *psVar10 = sVar4 + *psVar10;
              sVar4 = psVar8[1];
              psVar8[1] = sVar4 - psVar10[1];
              psVar10[1] = sVar4 + psVar10[1];
LAB_000137d8:
              if (local_fc != 0) {
LAB_000137e0:
                psVar8 = local_80;
                do {
                  psVar10 = psVar8 + 1;
                  *psVar8 = -*psVar8;
                  psVar8 = psVar10;
                } while (psVar10 != local_80 + (int)psVar20);
              }
            }
          }
          else {
            iVar19 = local_38 - local_58;
            uVar9 = (int)(local_74 - local_60) / 2;
            if ((int)local_74 <= (int)uVar9) {
              uVar9 = local_74;
            }
            uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
            iVar18 = local_74 - uVar9;
            local_38 = iVar19;
            if ((int)uVar9 < iVar18) {
              *(undefined4 *)((int)auStack_128 + iVar11 + 0x14) = 0;
              *(uint *)((int)auStack_128 + iVar11 + 0x10) = uVar6;
              *(uint *)((int)auStack_128 + iVar11) = uVar7;
              *(undefined4 *)((int)auStack_128 + iVar11 + 0xc) = 0;
              psVar8 = local_80;
              *(int *)((int)auStack_128 + iVar11 + 0x18) = (int)psVar15 >> (uVar7 & 0xff);
              *(undefined4 *)((int)auStack_128 + iVar11 + 4) = 0;
              piVar12 = local_b0;
              *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
              uVar7 = FUN_00012e44(piVar12,psVar8,psVar20,iVar18);
              psVar10 = local_e4;
              iVar18 = iVar18 - (iVar19 - local_38);
              bVar22 = SBORROW4((int)local_a0,0x4000);
              psVar8 = local_a0 + -0x2000;
              if (local_a0 != (short *)0x4000) {
                bVar22 = SBORROW4(iVar18,0x18);
                psVar8 = (short *)(iVar18 + -0x18);
              }
              *(int *)((int)auStack_128 + iVar11 + 0x14) = local_84;
              psVar17 = local_9c;
              if ((local_a0 != (short *)0x4000 && iVar18 != 0x18) && (int)psVar8 < 0 == bVar22) {
                uVar9 = uVar9 + iVar18 + -0x18;
              }
              *(short **)((int)auStack_128 + iVar11 + 4) = psVar10;
              *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
              *(short **)((int)auStack_128 + iVar11 + 0xc) = psVar17;
              psVar8 = local_90;
              *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
              local_a0 = local_70;
              local_ec = uVar7;
              *(uint *)((int)auStack_128 + iVar11) = local_98;
              *(short **)((int)auStack_128 + iVar11 + 0x18) = local_a0;
              uVar7 = FUN_00012e44(local_b0,psVar8,psVar20,uVar9);
              local_9c = (short *)(local_ec | uVar7);
            }
            else {
              *(uint *)((int)auStack_128 + iVar11) = local_98;
              psVar17 = local_70;
              *(int *)((int)auStack_128 + iVar11 + 0x14) = iVar13;
              *(short **)((int)auStack_128 + iVar11 + 0xc) = psVar10;
              *(short **)((int)auStack_128 + iVar11 + 4) = psVar8;
              *(short **)((int)auStack_128 + iVar11 + 0x18) = psVar17;
              psVar8 = local_90;
              *(undefined4 *)((int)auStack_128 + iVar11 + 0x10) = 0x7fff;
              piVar12 = local_b0;
              *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
              uVar6 = FUN_00012e44(piVar12,psVar8,psVar20,uVar9);
              psVar8 = local_70;
              uVar7 = local_ec;
              iVar19 = uVar9 - (iVar19 - local_38);
              bVar22 = local_a0 != (short *)0x0;
              iVar13 = 0;
              if (bVar22) {
                iVar13 = iVar19 + -0x18;
              }
              *(uint *)((int)auStack_128 + iVar11 + 8) = param_18;
              if ((bVar22 && iVar19 != 0x18) && iVar13 < 0 == (bVar22 && SBORROW4(iVar19,0x18))) {
                iVar18 = iVar18 + iVar19 + -0x18;
              }
              *(uint *)((int)auStack_128 + iVar11 + 0x10) = uVar7;
              *(undefined4 *)((int)auStack_128 + iVar11 + 0x14) = 0;
              *(undefined4 *)((int)auStack_128 + iVar11 + 0xc) = 0;
              *(undefined4 *)((int)auStack_128 + iVar11 + 4) = 0;
              uVar7 = local_98;
              local_9c = (short *)uVar6;
              *(uint *)((int)auStack_128 + iVar11) = local_98;
              psVar10 = local_80;
              *(int *)((int)auStack_128 + iVar11 + 0x18) = (int)psVar8 >> (uVar7 & 0xff);
              uVar7 = FUN_00012e44(local_b0,psVar10,psVar20,iVar18);
              local_9c = (short *)((uint)local_9c | uVar7);
            }
            if (iVar16 == 0) {
              if ((int)psVar20 < 1) {
                iVar13 = 0;
                iVar16 = 0;
              }
              else {
                psVar8 = local_90 + -1;
                iVar13 = 0;
                iVar16 = 0;
                psVar10 = local_80;
                do {
                  psVar17 = psVar10 + 1;
                  sVar4 = *psVar10;
                  psVar8 = psVar8 + 1;
                  iVar13 = (int)sVar4 * (int)sVar4 + iVar13;
                  iVar16 = (int)sVar4 * (int)*psVar8 + iVar16;
                  psVar10 = psVar17;
                } while (local_80 + (int)psVar20 != psVar17);
              }
              iVar16 = (int)((ulonglong)((longlong)iVar16 * (longlong)(short)local_f8) >> 0x10);
              sVar4 = (short)(local_f8 >> 1);
              iVar13 = iVar13 + (int)sVar4 * (int)sVar4;
              iVar18 = iVar13 + iVar16 * -4;
              iVar13 = iVar13 + iVar16 * 4;
              iVar16 = iVar18 - local_104;
              iVar19 = iVar18;
              if (local_104 < iVar18) {
                iVar16 = iVar13 - local_104;
                iVar19 = iVar13;
              }
              if (iVar19 == local_104 || iVar16 < 0 != SBORROW4(iVar19,local_104)) {
                memcpy(local_80,local_90,(int)psVar20 * 2);
                if ((local_fc != 0) && (0 < (int)psVar20)) goto LAB_000137e0;
              }
              else {
                iVar16 = 0x1f - LZCOUNT(iVar18) >> 1;
                iVar19 = 0x1f - LZCOUNT(iVar13) >> 1;
                sVar4 = FUN_0001ad40(iVar18 >> ((iVar16 + -7) * 2 & 0xffU));
                sVar5 = FUN_0001ad40(iVar13 >> ((iVar19 + -7) * 2 & 0xffU));
                if (0 < (int)psVar20) {
                  uVar6 = iVar16 + 1;
                  uVar7 = iVar19 + 1;
                  psVar17 = local_90 + (int)psVar20;
                  psVar8 = local_80 + -1;
                  psVar10 = local_90;
                  do {
                    psVar8 = psVar8 + 1;
                    sVar1 = *psVar8;
                    sVar2 = (short)(((int)(short)local_f8 * (int)*psVar10 + 0x4000U & 0x7fffffff) >>
                                   0xf);
                    psVar15 = psVar10 + 1;
                    *psVar10 = (short)((int)sVar4 * (int)(short)(sVar2 - sVar1) +
                                       ((1 << (uVar6 & 0xff)) >> 1) >> (uVar6 & 0xff));
                    *psVar8 = (short)((int)sVar5 * (int)(short)(sVar2 + sVar1) +
                                      ((1 << (uVar7 & 0xff)) >> 1) >> (uVar7 & 0xff));
                    psVar10 = psVar15;
                    local_a0 = psVar21;
                    local_90 = psVar20;
                  } while (psVar17 != psVar15);
                  goto LAB_000137d8;
                }
              }
            }
          }
        }
        param_12 = 0;
        psVar8 = local_9c;
      }
    }
    local_4c = (short *)((int)psVar21 + 1);
    bVar22 = (int)psVar20 * 8 < (int)local_8c;
    *(char *)((local_a8 - local_d4) + local_d8) = (char)local_9c;
    *(char *)(local_a8 + -1) = (char)psVar8;
    local_a8 = local_a8 + local_c8;
    piVar12 = local_94 + 1;
    param_16 = param_16 + local_88 + *local_94;
    if (local_d0 == local_4c) goto LAB_00013bdc;
    local_7c = local_7c + 1;
    iVar13 = (int)*local_7c << (param_18 & 0xff);
    iVar16 = iVar13 << 1;
    local_94 = piVar12;
    if (param_6 != (short *)0x0) goto LAB_00013402;
LAB_00013868:
    local_80 = param_6;
  } while( true );
}
