// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0、SBORROW4、FUN_00019fdc、FUN_00019cf8，操作全局量 DAT_0003ab14、LAB_0001da86，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d6dc
// 地址：0x1d6dc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int * FUN_0001d6dc(int param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                  int *param_7,int *param_8,uint param_9,int *param_10,int param_11,int param_12,
                  int param_13,int param_14,uint param_15,undefined4 param_16,int param_17,
                  int param_18,int *param_19)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  short *psVar21;
  byte bVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  byte *pbVar27;
  uint *puVar28;
  bool bVar29;
  bool bVar30;
  int local_98 [3];
  undefined1 *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  int local_80;
  int local_7c;
  int *local_78;
  uint local_74;
  int local_70;
  int *local_6c;
  undefined **local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  uint local_4c;
  int local_48;
  int *local_44;
  uint local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  byte *local_2c;

  local_6c = *(int **)(param_1 + 8);
  local_38 = (int *)(param_9 & ~((int)param_9 >> 0x1f));
  local_68 = &__DT_PLTGOT;
  if ((int)param_9 < 8) {
    local_98[0] = 0;
  }
  else {
    local_38 = (int *)((int)local_38 - 8);
    local_98[0] = 8;
  }
  if ((param_14 == 2) &&
     (local_40 = (uint)(byte)(&DAT_0003ab14)[(int)param_3 - (int)param_2],
     (int)local_40 <= (int)local_38)) {
    local_38 = (int *)((int)local_38 - local_40);
    if ((int)local_38 < 8) {
      local_98[1] = 0;
    }
    else {
      local_38 = (int *)((int)local_38 - 8);
      local_98[1] = 8;
    }
  }
  else {
    local_98[1] = 0;
    local_40 = 0;
  }
  uVar13 = (int)local_6c * 4 + 7U & 0xfffffff8;
  local_88 = (undefined1 *)((int)local_98 + -uVar13);
  local_8c = (undefined1 *)((int)local_98 + uVar13 * -2);
  local_84 = (undefined1 *)(local_98 + -uVar13);
  local_98[2] = param_4;
  local_50 = param_3;
  local_44 = param_2;
  local_3c = param_1;
  if ((int)param_2 < (int)param_3) {
    iVar3 = (int)param_3 - (int)param_2;
    local_80 = (int)param_2 * 4;
    local_48 = (int)param_2 * 2;
    psVar21 = (short *)(*(int *)(param_1 + 0x18) + local_48);
    iVar14 = param_14 * 8;
    piVar15 = local_98 + ((int)param_2 - uVar13);
    piVar25 = (int *)((int)local_98 + local_80 + uVar13 * -3);
    local_8c = (undefined1 *)((int)local_98 + uVar13 * -2);
    local_88 = (undefined1 *)((int)local_98 + -uVar13);
    local_84 = (undefined1 *)(local_98 + -uVar13);
    local_30 = iVar14;
    do {
      iVar3 = iVar3 + -1;
      psVar1 = psVar21 + 1;
      sVar2 = *psVar21;
      psVar21 = psVar21 + 1;
      iVar8 = (int)*psVar1 - (int)sVar2;
      iVar26 = ((iVar8 * 3 << (param_15 & 0xff)) << 3) >> 4;
      if (iVar26 < iVar14) {
        iVar26 = iVar14;
      }
      *piVar25 = iVar26;
      iVar26 = (int)(iVar3 * ((param_6 + -5) - param_15) * param_14 * iVar8 << (param_15 + 3 & 0xff)
                    ) >> 6;
      if (iVar8 << (param_15 & 0xff) == 1) {
        iVar26 = iVar26 + param_14 * -8;
      }
      *piVar15 = iVar26;
      piVar15 = piVar15 + 1;
      piVar25 = piVar25 + 1;
    } while (iVar3 != 0);
  }
  else {
    local_30 = param_14 << 3;
    local_48 = (int)param_2 << 1;
    local_80 = (int)param_2 << 2;
  }
  uVar4 = *(uint *)(local_3c + 0x28);
  iVar3 = (int)local_50 * 4;
  piVar25 = (int *)((int)local_98 + iVar3 + uVar13 * -3);
  piVar9 = (int *)(param_5 + iVar3);
  local_54 = (int *)(uVar4 - 1);
  piVar10 = (int *)(local_98[2] + iVar3);
  piVar15 = (int *)((int)local_50 + -1);
  iVar14 = (int)local_50 * 2;
  local_34 = 1;
  do {
    iVar26 = (int)local_54 + local_34 >> 1;
    if ((int)local_44 < (int)local_50) {
      bVar29 = false;
      iVar8 = 0;
      iVar11 = *(int *)(local_3c + 0x18);
      psVar21 = (short *)(iVar11 + iVar14);
      pbVar27 = (byte *)((int)piVar15 + *(int *)(local_3c + 0x2c) + iVar26 * (int)local_6c + 1);
      piVar24 = piVar9;
      iVar17 = (int)*(short *)(iVar11 + iVar14);
      piVar6 = piVar25;
      piVar5 = piVar10;
      local_2c = local_84 + iVar3;
      do {
        psVar21 = psVar21 + -1;
        pbVar27 = pbVar27 + -1;
        piVar5 = piVar5 + -1;
        uVar16 = (int)((uint)*pbVar27 * param_14 * (iVar17 - *psVar21) << (param_15 & 0xff)) >> 2;
        uVar13 = uVar16;
        if (0 < (int)uVar16) {
          uVar13 = uVar16 + *(int *)(local_2c + -4);
        }
        piVar6 = piVar6 + -1;
        if (0 < (int)uVar16) {
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
        }
        iVar17 = uVar13 + *piVar5;
        if (*piVar6 <= iVar17) {
          bVar29 = true;
        }
        if (bVar29) {
          bVar29 = true;
          if (piVar24[-1] < iVar17) {
            iVar8 = iVar8 + piVar24[-1];
          }
          else {
            iVar8 = iVar8 + iVar17;
          }
        }
        else if (local_30 <= iVar17) {
          iVar8 = iVar8 + local_30;
        }
        piVar24 = piVar24 + -1;
        local_2c = local_2c + -4;
        iVar17 = (int)*psVar21;
      } while ((short *)(iVar11 + local_48) != psVar21);
    }
    else {
      iVar8 = 0;
    }
    if ((int)local_38 < iVar8) {
      local_54 = (int *)(iVar26 + -1);
    }
    else {
      local_34 = iVar26 + 1;
    }
  } while (local_34 <= (int)local_54);
  if ((int)local_44 < (int)local_50) {
    iVar26 = *(int *)(local_3c + 0x2c);
    psVar21 = (short *)(*(int *)(local_3c + 0x18) + local_48);
    piVar5 = local_44;
    puVar20 = (uint *)(local_8c + local_80);
    piVar6 = local_44;
    puVar28 = (uint *)(local_88 + local_80);
    local_2c = (byte *)((int)local_44 + iVar26 + (local_34 + -1) * (int)local_6c);
    do {
      psVar1 = psVar21 + 1;
      sVar2 = *psVar21;
      psVar21 = psVar21 + 1;
      uVar13 = param_14 * ((int)*psVar1 - (int)sVar2);
      iVar8 = uVar13 * *local_2c;
      if (local_34 < (int)uVar4) {
        uVar16 = (uint)*(byte *)((int)local_6c * local_34 + iVar26 + (int)piVar5);
      }
      else {
        uVar13 = *(uint *)(param_5 + (int)piVar5 * 4);
        uVar16 = uVar4;
      }
      if (local_34 < (int)uVar4) {
        uVar13 = uVar16 * uVar13;
      }
      uVar16 = (iVar8 << (param_15 & 0xff)) >> 2;
      if (local_34 < (int)uVar4) {
        uVar13 = (int)(uVar13 << (param_15 & 0xff)) >> 2;
      }
      if (0 < (int)uVar16) {
        uVar16 = uVar16 + *(int *)(local_84 + (int)piVar5 * 4) &
                 ~((int)(uVar16 + *(int *)(local_84 + (int)piVar5 * 4)) >> 0x1f);
      }
      uVar18 = uVar13;
      if (0 < (int)uVar13) {
        uVar18 = uVar13 + *(int *)(local_84 + (int)piVar5 * 4);
      }
      iVar8 = *(int *)(local_98[2] + (int)piVar5 * 4);
      if (0 < (int)uVar13) {
        uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
      }
      if (0 < local_34 + -1) {
        uVar16 = uVar16 + iVar8;
      }
      uVar13 = (uVar18 + iVar8) - uVar16;
      if (0 < iVar8) {
        piVar6 = piVar5;
      }
      piVar5 = (int *)((int)piVar5 + 1);
      *puVar28 = uVar16;
      *puVar20 = uVar13 & ~((int)uVar13 >> 0x1f);
      puVar20 = puVar20 + 1;
      puVar28 = puVar28 + 1;
      local_2c = local_2c + 1;
    } while (local_50 != piVar5);
    local_58 = piVar6;
  }
  else {
    local_58 = local_44;
  }
  iVar8 = 0;
  local_6c = (int *)(local_8c + iVar3);
  local_74 = (uint)(1 < param_14);
  local_70 = param_15 << 3;
  local_54 = (int *)(local_88 + iVar3);
  piVar5 = (int *)(local_88 + local_80);
  local_34 = 6;
  iVar26 = 0x40;
  do {
    iVar11 = 0;
    iVar17 = iVar8 + iVar26 >> 1;
    if ((int)local_44 < (int)local_50) {
      piVar7 = piVar9;
      piVar24 = local_54;
      piVar6 = local_6c;
      piVar23 = piVar25;
      bVar29 = false;
      do {
        while( true ) {
          piVar6 = piVar6 + -1;
          piVar24 = piVar24 + -1;
          piVar23 = piVar23 + -1;
          iVar19 = *piVar24 + (*piVar6 * iVar17 >> 6);
          if (*piVar23 <= iVar19) {
            bVar29 = true;
          }
          if (bVar29) break;
          piVar7 = piVar7 + -1;
          if (local_30 <= iVar19) {
            iVar11 = iVar11 + local_30;
          }
          if (piVar5 == piVar24) goto LAB_0001da86;
        }
        piVar12 = piVar7 + -1;
        piVar7 = piVar7 + -1;
        if (*piVar12 < iVar19) {
          iVar19 = *piVar12;
        }
        iVar11 = iVar11 + iVar19;
        bVar29 = true;
      } while (piVar5 != piVar24);
    }
LAB_0001da86:
    if ((int)local_38 < iVar11) {
      iVar26 = iVar17;
    }
    else {
      iVar8 = iVar17;
    }
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  iVar26 = 0;
  if ((int)local_44 < (int)local_50) {
    piVar24 = (int *)(param_11 + iVar3);
    iVar26 = 0;
    bVar22 = 0;
    piVar6 = piVar9;
    piVar12 = piVar25;
    piVar7 = local_54;
    piVar23 = local_6c;
    do {
      piVar23 = piVar23 + -1;
      bVar29 = (bool)(bVar22 ^ 1);
      piVar7 = piVar7 + -1;
      bVar22 = 1;
      piVar12 = piVar12 + -1;
      iVar17 = *piVar7 + (*piVar23 * iVar8 >> 6);
      if (*piVar12 <= iVar17) {
        bVar29 = false;
      }
      iVar11 = iVar17;
      if (bVar29) {
        bVar22 = 0;
        iVar11 = 0;
        if (local_30 <= iVar17) {
          iVar11 = local_30;
        }
      }
      piVar6 = piVar6 + -1;
      if (*piVar6 <= iVar11) {
        iVar11 = *piVar6;
      }
      iVar26 = iVar26 + iVar11;
      piVar24 = piVar24 + -1;
      *piVar24 = iVar11;
    } while (piVar5 != piVar7);
  }
  local_7c = iVar3;
  local_78 = piVar10;
  local_60 = piVar9;
  local_2c = (byte *)piVar25;
  if ((int)local_58 < (int)piVar15) {
    local_5c = (int *)(local_30 + 8);
    piVar25 = (int *)(param_11 + iVar3);
    local_6c = (int *)(&DAT_0003ab14 + -(int)local_44);
    local_64 = piVar15;
    do {
      local_54 = (int *)((int)piVar15 + 1);
      iVar14 = *(int *)(local_3c + 0x18);
      uVar13 = (int)local_38 - iVar26;
      iVar3 = (int)*(short *)(iVar14 + (int)local_54 * 2);
      local_34 = (int)local_54 * 2;
      piVar9 = (int *)(int)*(short *)(iVar14 + local_48);
      local_4c = iVar3 - (int)piVar9;
      if (local_4c < 0x101) {
        iVar8 = (int)((ulonglong)(uVar13 >> (-LZCOUNT(-local_4c & local_4c) + 0x1fU & 0xff)) *
                      (ulonglong)
                      *(uint *)(local_68[0x41] +
                               (local_4c >> (-LZCOUNT(-local_4c & local_4c) + 0x20U & 0xff)) * 4) >>
                     0x20);
        if (local_4c <= uVar13 - local_4c * iVar8) {
          iVar8 = iVar8 + 1;
        }
      }
      else {
        local_60 = piVar9;
        iVar8 = FUN_000369b0(uVar13);
        piVar9 = local_60;
      }
      uVar4 = local_34;
      piVar10 = local_54;
      iVar17 = iVar8 * local_4c;
      local_4c = local_34 + -2;
      iVar11 = piVar25[-1];
      iVar3 = iVar3 - *(short *)(iVar14 + local_4c);
      iVar17 = (uVar13 - iVar17) - ((int)*(short *)(iVar14 + local_4c) - (int)piVar9);
      local_2c = (byte *)((int)local_2c + -4);
      iVar14 = iVar3 * iVar8 + iVar11;
      piVar9 = *(int **)local_2c;
      if ((int)*(int **)local_2c < (int)local_5c) {
        piVar9 = local_5c;
      }
      if (-1 < iVar17) {
        iVar14 = iVar14 + iVar17;
      }
      if ((int)piVar9 <= iVar14) {
        if (param_17 != 0) {
          if ((int)local_44 + 2 < (int)local_54) {
            if ((int)piVar15 < param_18) {
              iVar8 = 7;
            }
            else {
              iVar8 = 9;
            }
            iVar8 = ((iVar8 * iVar3 << (param_15 & 0xff)) << 3) >> 4;
            bVar30 = SBORROW4((int)param_19,(int)piVar15);
            iVar3 = (int)param_19 - (int)piVar15;
            bVar29 = param_19 == piVar15;
            if ((int)piVar15 <= (int)param_19) {
              bVar30 = SBORROW4(iVar14,iVar8);
              iVar3 = iVar14 - iVar8;
              bVar29 = iVar14 == iVar8;
            }
            if (bVar29 || iVar3 < 0 != bVar30) {
              FUN_00019fdc(param_16,0,1);
              goto LAB_0001dbcc;
            }
          }
          FUN_00019fdc(param_16,1);
          local_64 = piVar10;
          local_4c = uVar4;
          if (local_40 == 0) goto LAB_0001df78;
          goto LAB_0001e0ba;
        }
        iVar3 = FUN_00019cf8(param_16,1);
        if (iVar3 != 0) {
          local_64 = local_54;
          local_4c = local_34;
          if (local_40 == 0) goto LAB_0001df78;
          goto LAB_0001dcac;
        }
LAB_0001dbcc:
        iVar11 = piVar25[-1];
        iVar26 = iVar26 + 8;
        iVar14 = iVar14 + -8;
      }
      iVar26 = iVar26 - (iVar11 + local_40);
      if (local_40 != 0) {
        local_40 = (uint)*(byte *)((int)local_6c + (int)piVar15);
        iVar26 = iVar26 + local_40;
      }
      if (iVar14 < local_30) {
        iVar3 = 0;
      }
      else {
        iVar26 = iVar26 + local_30;
        iVar3 = local_30;
      }
      piVar25 = piVar25 + -1;
      *piVar25 = iVar3;
      if ((int *)((int)piVar15 + -1) == local_58) goto LAB_0001dc90;
      piVar15 = (int *)((int)piVar15 + -1);
    } while( true );
  }
  local_64 = local_50;
  local_34 = 0;
  local_5c = piVar25;
  local_4c = iVar14;
LAB_0001dc92:
  local_38 = (int *)((int)local_38 + local_98[0]);
  if (local_40 == 0) {
LAB_0001df78:
    *param_7 = 0;
    if (-1 < (int)local_44) goto LAB_0001dccc;
LAB_0001df88:
    if (local_98[1] == 0) goto LAB_0001dcd4;
    if (param_17 == 0) {
      iVar3 = FUN_00019cf8(param_16,1);
      *param_8 = iVar3;
    }
    else {
      FUN_00019fdc(param_16,*param_8,1);
    }
  }
  else {
    if (param_17 == 0) {
LAB_0001dcac:
      piVar15 = local_44;
      iVar3 = FUN_00019db4(param_16,(int)local_64 + (1 - (int)local_44));
      iVar3 = iVar3 + (int)piVar15;
      *param_7 = iVar3;
    }
    else {
      piVar10 = local_64;
      uVar4 = local_4c;
LAB_0001e0ba:
      piVar15 = (int *)*param_7;
      if ((int)piVar10 <= *param_7) {
        piVar15 = piVar10;
      }
      *param_7 = (int)piVar15;
      local_64 = piVar10;
      local_4c = uVar4;
      FUN_0001a10c(param_16,(int)piVar15 - (int)local_44,(int)piVar10 + (1 - (int)local_44));
      iVar3 = *param_7;
    }
    if ((int)local_44 < iVar3) goto LAB_0001df88;
LAB_0001dccc:
    local_38 = (int *)((int)local_38 + local_98[1]);
LAB_0001dcd4:
    *param_8 = 0;
  }
  iVar14 = *(int *)(local_3c + 0x18);
  uVar13 = (int)local_38 - iVar26;
  iVar3 = (int)*(short *)(iVar14 + local_48);
  uVar4 = *(short *)(iVar14 + local_4c) - iVar3;
  if (uVar4 < 0x101) {
    iVar26 = (int)((ulonglong)(uVar13 >> (-LZCOUNT(-uVar4 & uVar4) + 0x1fU & 0xff)) *
                   (ulonglong)
                   *(uint *)(local_68[0x41] +
                            (uVar4 >> (-LZCOUNT(-uVar4 & uVar4) + 0x20U & 0xff)) * 4) >> 0x20);
    if (uVar4 <= uVar13 - uVar4 * iVar26) {
      iVar26 = iVar26 + 1;
    }
    if ((int)local_64 <= (int)local_44) goto LAB_0001e080;
  }
  else {
    iVar26 = FUN_000369b0(uVar13,uVar4);
    if ((int)local_64 <= (int)local_44) {
LAB_0001e080:
      iVar14 = 0;
      goto LAB_0001def6;
    }
  }
  iVar8 = uVar13 - iVar26 * uVar4;
  local_2c = (byte *)(iVar14 + (int)local_44 * 2);
  local_38 = (int *)(param_11 + (int)local_64 * 4);
  piVar25 = (int *)(param_11 + local_80);
  piVar15 = piVar25;
  iVar14 = iVar3;
  psVar21 = (short *)local_2c;
  do {
    psVar21 = psVar21 + 1;
    sVar2 = *psVar21;
    piVar9 = piVar15 + 1;
    *piVar15 = iVar26 * (sVar2 - iVar14) + *piVar15;
    piVar15 = piVar9;
    iVar14 = (int)sVar2;
  } while (local_38 != piVar9);
  piVar15 = piVar25;
  iVar14 = iVar3;
  psVar21 = (short *)local_2c;
  do {
    psVar21 = psVar21 + 1;
    sVar2 = *psVar21;
    iVar14 = sVar2 - iVar14;
    if (iVar8 <= iVar14) {
      iVar14 = iVar8;
    }
    iVar8 = iVar8 - iVar14;
    piVar9 = piVar15 + 1;
    *piVar15 = iVar14 + *piVar15;
    piVar15 = piVar9;
    iVar14 = (int)sVar2;
  } while (local_38 != piVar9);
  iVar14 = 0;
  puVar20 = (uint *)(local_80 + param_12);
  local_40 = local_74 + 3;
  piVar15 = local_44;
  do {
    piVar9 = piVar25 + 1;
    local_2c = (byte *)((int)local_2c + 2);
    sVar2 = *(short *)local_2c;
    iVar26 = *piVar25 + iVar14;
    iVar3 = sVar2 - iVar3 << (param_15 & 0xff);
    if (iVar3 < 2) {
      uVar13 = iVar26 - local_30 & ~(iVar26 - local_30 >> 0x1f);
      *piVar25 = iVar26 - uVar13;
      *puVar20 = 0;
      *(undefined4 *)(param_13 + (int)piVar15 * 4) = 1;
    }
    else {
      uVar13 = iVar26 - *(int *)(param_5 + (int)piVar15 * 4);
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      iVar26 = iVar26 - uVar13;
      *piVar25 = iVar26;
      uVar4 = iVar3 * param_14;
      if (iVar3 < 3 || param_14 != 2) {
        local_34 = uVar4 * 8;
        iVar8 = uVar4 * (*(short *)(*(int *)(local_3c + 0x30) + (int)piVar15 * 2) + local_70);
        iVar17 = uVar4 * -0x15 + (iVar8 >> 1);
        if (iVar3 == 2) {
          iVar17 = iVar17 + (local_34 >> 2);
        }
      }
      else {
        if ((*param_8 == 0) && ((int)piVar15 < *param_7)) {
          uVar4 = uVar4 + 1;
        }
        local_34 = uVar4 << 3;
        iVar8 = uVar4 * (*(short *)(*(int *)(local_3c + 0x30) + (int)piVar15 * 2) + local_70);
        iVar17 = uVar4 * -0x15 + (iVar8 >> 1);
      }
      iVar3 = iVar26 + iVar17;
      if (iVar3 < (int)(uVar4 * 0x10)) {
        iVar17 = iVar17 + (iVar8 >> 2);
        iVar3 = iVar26 + iVar17;
      }
      else if (iVar3 < (int)(uVar4 * 0x18)) {
        iVar17 = iVar17 + (iVar8 >> 3);
        iVar3 = iVar26 + iVar17;
      }
      uVar16 = iVar3 + uVar4 * 4;
      uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
      if (uVar4 < 0x101) {
        uVar18 = (uint)((ulonglong)(uVar16 >> (-LZCOUNT(-uVar4 & uVar4) + 0x1fU & 0xff)) *
                        (ulonglong)
                        *(uint *)(local_68[0x41] +
                                 (uVar4 >> (-LZCOUNT(-uVar4 & uVar4) + 0x20U & 0xff)) * 4) >> 0x20);
        if (uVar4 <= uVar16 - uVar4 * uVar18) {
          uVar18 = uVar18 + 1;
        }
      }
      else {
        uVar18 = FUN_000369b0();
      }
      uVar18 = uVar18 >> 3;
      *puVar20 = uVar18;
      if (*piVar25 >> 3 < (int)(uVar18 * param_14)) {
        uVar18 = (*piVar25 >> (local_74 & 0xff)) >> 3;
      }
      if (7 < (int)uVar18) {
        uVar18 = 8;
      }
      *puVar20 = uVar18;
      *(uint *)(param_13 + (int)piVar15 * 4) = (uint)(iVar17 + *piVar25 <= (int)(local_34 * uVar18))
      ;
      *piVar25 = *piVar25 + *puVar20 * param_14 * -8;
    }
    if (uVar13 == 0) {
      iVar14 = 0;
    }
    else {
      iVar26 = (int)uVar13 >> (local_40 & 0xff);
      iVar8 = uVar13 - iVar14;
      iVar3 = 8 - *puVar20;
      if (iVar26 <= iVar3) {
        iVar3 = iVar26;
      }
      *puVar20 = *puVar20 + iVar3;
      iVar14 = uVar13 + iVar3 * param_14 * -8;
      *(uint *)(param_13 + (int)piVar15 * 4) = (uint)(iVar8 <= iVar3 * param_14 * 8);
    }
    piVar15 = (int *)((int)piVar15 + 1);
    puVar20 = puVar20 + 1;
    piVar25 = piVar9;
    iVar3 = (int)sVar2;
  } while (local_38 != piVar9);
  local_44 = local_64;
LAB_0001def6:
  *param_10 = iVar14;
  if ((int)local_44 < (int)local_50) {
    iVar3 = (int)local_44 * 4;
    piVar15 = (int *)(param_12 + iVar3);
    piVar25 = (int *)(iVar3 + param_11);
    puVar20 = (uint *)(param_13 + iVar3);
    do {
      *piVar15 = (*piVar25 >> (local_74 & 0xff)) >> 3;
      piVar9 = piVar25 + 1;
      *piVar25 = 0;
      *puVar20 = (uint)(*piVar15 < 1);
      piVar15 = piVar15 + 1;
      piVar25 = piVar9;
      puVar20 = puVar20 + 1;
    } while (piVar9 != (int *)(local_7c + param_11));
  }
  return local_64;
LAB_0001dc90:
  local_64 = piVar15;
  goto LAB_0001dc92;
}
