// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032080、FUN_000328cc、FUN_00032420、FUN_00032054、FUN_000321c4，操作全局量 LAB_00032cb8、LAB_00032d0a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032ab8
// 地址：0x32ab8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00032ab8(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  undefined4 *puVar8;
  undefined4 *puVar7;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  short sVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  char *pcVar29;
  char *pcVar28;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined4 uVar35;
  int *piVar36;
  int iVar37;
  int **ppiVar38;
  int iVar39;
  uint uVar40;
  bool bVar41;
  int *local_18c;
  uint local_188;
  int local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  int local_170;
  int local_16c;
  int *local_168;
  int *local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  short *local_14c;
  int local_148;
  int local_144;
  int local_140;
  uint local_13c;
  int local_138;
  int local_134;
  short *local_12c;
  int local_118;
  uint local_114;
  int local_110;
  int local_104;
  uint local_f0;
  uint uStack_ec;
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int local_88 [6];
  int aiStack_70 [2];
  int *local_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;

  uVar1 = param_8 + param_7;
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((int)uVar1 <= (int)*(uint *)(param_1 + 0xc)) {
    uVar2 = uVar1;
  }
  iVar24 = *(int *)(*param_3 + 0x7d8);
  iVar13 = *(int *)(*param_3 + 0x7dc);
  if ((int)param_8 < (int)uVar2) {
    iVar27 = param_8 * 0x18 + param_1;
    local_18c = (int *)0x0;
    local_188 = 0;
    local_180 = 0;
    uVar25 = param_8;
    do {
      if (*(int *)(iVar27 + 0x10) != 4) {
        uVar35 = *(undefined4 *)(iVar27 + 0x18);
        iVar32 = param_3[uVar25];
        FUN_00032080(uVar25 * 0x1e0 + iVar13,*(undefined4 *)(param_4 + uVar25 * 4),uVar35);
        FUN_000328cc(param_3[uVar25] + 2000,*(undefined4 *)(param_4 + uVar25 * 4),
                     *(int *)(param_2 + uVar25 * 4) + 0x20,uVar35);
        iVar3 = *(int *)(param_4 + uVar25 * 4);
        FUN_00032420(param_3[uVar25] + 2000,iVar3,uVar25 * 0x78 + iVar24,iVar3 + 0xc,uVar35,
                     *(int *)(param_2 + uVar25 * 4) + 0x14);
        local_18c = (int *)((int)local_18c + *(int *)(iVar32 + 0x7c4));
        local_188 = local_188 + *(int *)(iVar32 + 0x7c0);
        if (*(int *)(iVar32 + 0x7c8) < 1) {
          local_180 = local_180 + 1;
        }
        else {
          local_180 = local_180 + *(int *)(iVar32 + 0x7c8);
        }
      }
      uVar25 = uVar25 + 1;
      iVar27 = iVar27 + 0x18;
    } while (uVar2 != uVar25);
    iVar27 = local_180 << 2;
    iVar3 = (int)local_18c - local_188;
  }
  else {
    iVar3 = 0;
    iVar27 = 0;
    local_18c = (int *)0x0;
  }
  iVar32 = FUN_00032054((int)local_18c - param_5,iVar27,&local_f0);
  iVar27 = FUN_00032054(iVar3,iVar27,&uStack_ec);
  uVar25 = local_f0;
  if ((int)local_f0 < (int)uStack_ec) {
    uVar25 = uStack_ec;
  }
  iVar3 = uVar25 + 1;
  if ((int)(local_f0 - iVar3) < 1) {
    iVar32 = iVar32 >> (iVar3 - local_f0 & 0xff);
  }
  else {
    iVar32 = iVar32 << (local_f0 - iVar3 & 0xff);
  }
  uVar4 = uStack_ec - iVar3;
  uVar25 = uStack_ec;
  if ((int)uVar4 < 1) {
    uVar25 = iVar3 - uStack_ec;
  }
  local_168 = (int *)(int)(char)iVar3;
  if ((int)uVar4 < 1) {
    iVar27 = iVar27 >> (uVar25 & 0xff);
  }
  else {
    iVar27 = iVar27 << (uVar4 & 0xff);
  }
  local_188 = iVar32 - iVar27 & ~(iVar32 - iVar27 >> 0x1f);
  if ((int)param_8 < (int)uVar2) {
    iVar27 = param_8 * 0x18 + param_1;
    local_16c = 0;
    uVar25 = param_8;
    do {
      if (*(int *)(iVar27 + 0x10) != 4) {
        iVar3 = param_3[uVar25];
        uVar35 = *(undefined4 *)(iVar27 + 0x18);
        FUN_000321c4(iVar3 + 2000,*(undefined4 *)(param_4 + uVar25 * 4),uVar25 * 0x78 + iVar24,
                     uVar25 * 0x1e0 + iVar13,uVar35,local_188,local_168);
        FUN_00031fc4(*(undefined4 *)(param_4 + uVar25 * 4),param_3[uVar25] + 2000,iVar3 + 0x28,
                     uVar35);
        local_16c = local_16c + *(int *)(iVar3 + 0x7c0);
      }
      uVar25 = uVar25 + 1;
      iVar27 = iVar27 + 0x18;
    } while (uVar2 != uVar25);
  }
  else {
    local_16c = 0;
  }
  local_148 = param_8 * 0x18;
  local_134 = -0x7fffffff;
  local_144 = 0;
  iVar27 = param_1 + local_148;
LAB_00032cb8:
  do {
    iVar3 = local_16c;
    uVar4 = local_16c - param_5;
    uVar25 = FUN_000a4688(0x6666668,param_5,&local_68);
    if ((int)local_68 < 0) {
      if ((int)local_68 < -0x1f) {
        iVar32 = 0;
      }
      else {
        iVar32 = ((int)uVar25 >> (~(uint)local_68 & 0xff)) + 1 >> 1;
      }
LAB_00032d0a:
      if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <= iVar32) break;
    }
    else {
      if ((int)local_68 < LZCOUNT(uVar25 ^ (int)uVar25 >> 0x1f)) {
        iVar32 = uVar25 << ((uint)local_68 & 0xff);
        if (iVar32 < -0x7fffffff) {
          iVar32 = local_134;
        }
        goto LAB_00032d0a;
      }
      if (0 < (int)uVar25) break;
    }
    if (param_6 <= local_144) break;
    if ((int)param_8 < (int)uVar2) {
      local_158 = 0;
      local_154 = 0;
      local_15c = 0;
      iVar3 = iVar27;
      uVar25 = param_8;
      do {
        if (*(int *)(iVar3 + 0x10) != 4) {
          iVar32 = param_3[uVar25];
          iVar30 = *(int *)(iVar32 + 0x7cc);
          if (0 < *(int *)(iVar3 + 0x18)) {
            iVar14 = 0;
            iVar10 = 0;
            iVar33 = uVar25 * 0x78 + iVar24;
            piVar19 = (int *)(*(int *)(param_4 + uVar25 * 4) + -4);
            iVar20 = 0;
            do {
              piVar19 = piVar19 + 1;
              piVar36 = (int *)*piVar19;
              if (0 < *piVar36) {
                iVar21 = 0;
                do {
                  if (0 < piVar36[2]) {
                    piVar16 = (int *)(iVar32 + 0x118 + iVar21 * 4);
                    pbVar6 = (byte *)(iVar21 + iVar33);
                    do {
                      pbVar5 = pbVar6 + 1;
                      if (*pbVar6 < 2) {
                        iVar10 = iVar10 + (piVar16[0x3c] >> 4);
                        iVar30 = iVar30 + *piVar16;
                        iVar14 = iVar14 + piVar16[0x78];
                      }
                      piVar16 = piVar16 + 1;
                      pbVar6 = pbVar5;
                    } while (pbVar5 != (byte *)(piVar36[2] + iVar33 + iVar21));
                  }
                  iVar21 = iVar21 + piVar36[1];
                } while (iVar21 < *piVar36);
              }
              iVar20 = iVar20 + 0xf3;
              iVar33 = iVar33 + 0x3c;
              iVar32 = iVar32 + 0x3cc;
            } while (iVar20 != *(int *)(iVar3 + 0x18) * 0xf3);
            local_154 = local_154 + (iVar10 >> 0xc);
            local_158 = local_158 + iVar14;
          }
          local_15c = local_15c + (iVar30 >> 0x10);
        }
        uVar25 = uVar25 + 1;
        iVar3 = iVar3 + 0x18;
      } while (uVar2 != uVar25);
      if (param_5 < local_16c) {
        if (0 < local_158) {
          iVar32 = param_5 - (local_16c - local_15c);
          iVar3 = local_154;
          if (-1 < iVar32) {
            iVar3 = local_154 - iVar32;
          }
          iVar3 = FUN_00032054(iVar3,local_158 << 2,&local_f0);
          iVar32 = FUN_00032054(local_154 - local_15c,local_158 << 2,&uStack_ec);
          uVar25 = local_f0;
          if ((int)local_f0 < (int)uStack_ec) {
            uVar25 = uStack_ec;
          }
          piVar19 = (int *)(uVar25 + 1);
          if ((int)(uVar25 + 1) < (int)local_168) {
            piVar19 = local_168;
          }
          iVar30 = (int)piVar19 + 1;
          if ((int)local_168 - iVar30 < 1) {
            iVar33 = (int)local_188 >> (iVar30 - (int)local_168 & 0xffU);
          }
          else {
            iVar33 = local_188 << ((int)local_168 - iVar30 & 0xffU);
          }
          if ((int)(local_f0 - iVar30) < 1) {
            iVar3 = iVar3 >> (iVar30 - local_f0 & 0xff);
          }
          else {
            iVar3 = iVar3 << (local_f0 - iVar30 & 0xff);
          }
          uVar4 = uStack_ec - iVar30;
          uVar25 = uStack_ec;
          if ((int)uVar4 < 1) {
            uVar25 = iVar30 - uStack_ec;
          }
          local_168 = (int *)(int)(char)iVar30;
          if ((int)uVar4 < 1) {
            iVar32 = iVar32 >> (uVar25 & 0xff);
          }
          else {
            iVar32 = iVar32 << (uVar4 & 0xff);
          }
          local_188 = (iVar3 + iVar33) - iVar32;
          local_188 = local_188 & ~((int)local_188 >> 0x1f);
        }
      }
      else {
        uVar35 = FUN_000a46ec(local_16c,param_5,local_88);
        local_188 = FUN_000a4688(local_188,uVar35,&local_68);
        local_168 = (int *)(int)(char)((char)local_88[0] + (char)local_68 + (char)local_168);
        uVar25 = param_8;
        iVar3 = iVar27;
        do {
          if (*(int *)(iVar3 + 0x10) != 4) {
            iVar32 = *(int *)(iVar3 + 0x18);
            puVar17 = *(undefined4 **)(param_4 + uVar25 * 4);
            if (0 < iVar32) {
              iVar30 = uVar25 * -0x78 - iVar24;
              puVar7 = puVar17;
              do {
                puVar8 = puVar7 + 1;
                piVar19 = (int *)*puVar7;
                if (0 < *piVar19) {
                  iVar33 = 0;
                  do {
                    if (0 < piVar19[2]) {
                      pcVar29 = (char *)(iVar33 - iVar30);
                      do {
                        pcVar28 = pcVar29 + 1;
                        if (*pcVar29 == '\x02') {
                          *pcVar29 = '\x01';
                        }
                        piVar19 = (int *)*puVar7;
                        pcVar29 = pcVar28;
                      } while ((int)(pcVar28 + (iVar30 - iVar33)) < piVar19[2]);
                    }
                    iVar33 = iVar33 + piVar19[1];
                  } while (iVar33 < *piVar19);
                }
                iVar30 = iVar30 + -0x3c;
                puVar7 = puVar8;
              } while (puVar8 != puVar17 + iVar32);
            }
          }
          uVar25 = uVar25 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar2 != uVar25);
      }
      local_16c = 0;
      uVar25 = param_8;
      iVar3 = iVar27;
      do {
        if (*(int *)(iVar3 + 0x10) != 4) {
          iVar32 = param_3[uVar25];
          uVar35 = *(undefined4 *)(iVar3 + 0x18);
          FUN_000321c4(iVar32 + 2000,*(undefined4 *)(param_4 + uVar25 * 4),uVar25 * 0x78 + iVar24,
                       uVar25 * 0x1e0 + iVar13,uVar35,local_188,local_168);
          FUN_00031fc4(*(undefined4 *)(param_4 + uVar25 * 4),param_3[uVar25] + 2000,iVar32 + 0x28,
                       uVar35);
          local_16c = local_16c + *(int *)(iVar32 + 0x7c0);
        }
        uVar25 = uVar25 + 1;
        iVar3 = iVar3 + 0x18;
      } while ((int)uVar25 < (int)uVar2);
    }
    else {
      if (local_16c <= param_5) {
        local_16c = 0;
        uVar35 = FUN_000a46ec(iVar3,param_5,local_88);
        local_188 = FUN_000a4688(local_188,uVar35,&local_68);
        local_168 = (int *)(int)(char)((char)local_88[0] + (char)local_68 + (char)local_168);
        local_144 = local_144 + 1;
        goto LAB_00032cb8;
      }
      local_16c = 0;
    }
    local_144 = local_144 + 1;
  } while( true );
  if (local_16c <= param_5) {
    return;
  }
  if ((int)param_8 < (int)uVar1) {
    iVar3 = iVar27;
    uVar25 = param_8;
    do {
      uVar18 = uVar25 + 1;
      iVar32 = *(int *)(iVar3 + 0x18);
      if (0 < iVar32) {
        iVar30 = param_3[uVar25];
        aiStack_70[uVar18 * 2] = *(int *)(iVar30 + 2000) + 0x1000;
        if (iVar32 != 1) {
          aiStack_70[uVar18 * 2 + 1] = *(int *)(iVar30 + 0x7d4) + 0x1000;
        }
      }
      iVar3 = iVar3 + 0x18;
      uVar25 = uVar18;
    } while (uVar18 != uVar1);
    uVar25 = ~local_188 & (int)local_188 >> 0x20;
    if (uVar18 < uVar1) {
      uVar25 = local_188;
    }
    local_104 = *(int *)(*param_3 + 0x7e0);
    local_114 = param_8;
    local_16c = 0;
    local_118 = iVar27;
    do {
      if ((*(int *)(local_118 + 0x10) != 4) && (iVar3 = *(int *)(local_118 + 0x18), 0 < iVar3)) {
        local_138 = 0;
        local_13c = 0;
        local_110 = 0;
        ppiVar38 = &local_68 + local_114 * 2;
        local_178 = iVar13 + local_114 * 0x1e0;
        do {
          iVar32 = param_3[local_114];
          piVar19 = *(int **)(*(int *)(param_4 + local_114 * 4) + local_110 * 4);
          iVar30 = *piVar19;
          if (0 < iVar30) {
            iVar3 = piVar19[2];
            local_15c = 0;
            do {
              if (0 < iVar3) {
                iVar33 = 0;
                local_14c = (short *)&DAT_000b8b0c;
                iVar30 = local_15c << 2;
                piVar36 = (int *)(local_104 + local_114 * 0x1e0 + (local_15c + local_13c) * 4);
                local_18c = (int *)(iVar32 + (local_138 + 0xbe + local_15c) * 4 + -4);
                do {
                  while (local_18c = local_18c + 1, *local_18c == 0) {
                    *piVar36 = -0x80000000;
LAB_00033158:
                    *(undefined4 *)((int)*ppiVar38 + iVar30) = 0x80000000;
LAB_00033162:
                    iVar33 = iVar33 + 1;
                    iVar30 = iVar30 + 4;
                    piVar36 = piVar36 + 1;
                    if (iVar3 <= iVar33) goto LAB_00033350;
                  }
                  iVar3 = FUN_000a4638();
                  *piVar36 = iVar3;
                  if ((1 < *(byte *)(local_114 * 0x78 + iVar24 + local_15c + local_13c + iVar33)) ||
                     (*local_18c == 0)) {
                    iVar3 = piVar19[2];
                    goto LAB_00033158;
                  }
                  uVar18 = *(uint *)(local_178 + iVar30);
                  if ((int)uVar18 <= (int)-local_188) {
                    iVar3 = piVar19[2];
                    *(undefined4 *)((int)*ppiVar38 + iVar30) = 0x7fffffff;
                    goto LAB_00033162;
                  }
                  if (uVar18 == 0) {
                    uVar9 = 0;
                    if (local_188 != 0) goto LAB_000331c2;
                    uVar40 = -(int)local_168 & -(int)local_168 >> 0x1f;
                    uVar9 = uVar40 - 1;
LAB_000333d2:
                    iVar20 = (int)uVar18 >> (1 - uVar40 & 0xff);
                  }
                  else {
                    if ((int)uVar18 < 0) {
                      uVar9 = ~uVar18;
                    }
                    else {
                      uVar9 = uVar18;
                    }
                    uVar9 = LZCOUNT(uVar9) - 1;
                    if (local_188 == 0) {
                      iVar20 = 0;
                    }
                    else {
LAB_000331c2:
                      iVar20 = LZCOUNT(uVar25) + -1;
                    }
                    uVar40 = iVar20 - (int)local_168;
                    if ((int)uVar9 <= iVar20 - (int)local_168) {
                      uVar40 = uVar9;
                    }
                    uVar9 = uVar40 - 1;
                    if ((int)uVar9 < 1) goto LAB_000333d2;
                    iVar20 = uVar18 << (uVar9 & 0xff);
                  }
                  uVar18 = (int)local_168 + uVar9;
                  if ((int)uVar18 < 1) {
                    iVar14 = (int)local_188 >> (-uVar18 & 0xff);
                  }
                  else {
                    iVar14 = local_188 << (uVar18 & 0xff);
                  }
                  iVar20 = iVar20 + iVar14;
                  if (iVar20 < 1) {
                    iVar20 = -0x80000000;
LAB_0003327e:
                    iVar20 = iVar20 + uVar9 * -0x2000000;
                    if (iVar20 < 0) goto LAB_000333b0;
LAB_00033286:
                    if (iVar20 + -0x7fffffff <= iVar3) {
                      iVar3 = iVar3 - iVar20;
                    }
                    *(int *)((int)*ppiVar38 + iVar30) = iVar3;
                  }
                  else {
                    iVar14 = -0x80000000 - (iVar20 << (LZCOUNT(iVar20) - 1U & 0xff));
                    uVar40 = 1 - LZCOUNT(iVar20);
                    uVar18 = 0;
                    iVar20 = iVar14;
                    psVar15 = local_14c;
                    sVar23 = -0x8000;
                    while( true ) {
                      psVar15 = psVar15 + 1;
                      uVar18 = (uint)((uint6)((int6)iVar20 * (int6)sVar23 +
                                             (int6)(int)uVar18 * 0x10000) >> 0x10);
                      iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)iVar14) >> 0x20) << 1;
                      if (psVar15 == (short *)&DAT_000b8b20) break;
                      sVar23 = *psVar15;
                    }
                    iVar20 = (int)((longlong)(int)uVar18 * 0x71547653 + ((ulonglong)uVar18 << 0x20)
                                  >> 0x20);
                    if (uVar40 == 0) {
                      uVar18 = 5;
                    }
                    else {
                      if ((int)uVar40 < 0) {
                        uVar18 = ~uVar40;
                      }
                      else {
                        uVar18 = uVar40;
                      }
                      iVar14 = LZCOUNT(uVar18);
                      iVar20 = (iVar20 >> (0x20U - iVar14 & 0xff)) +
                               (uVar40 << (iVar14 - 2U & 0xff));
                      if (0 < (int)(0x1bU - iVar14)) {
                        iVar20 = iVar20 << (0x1bU - iVar14 & 0xff);
                        goto LAB_0003327e;
                      }
                      uVar18 = iVar14 - 0x1b;
                    }
                    iVar20 = (iVar20 >> (uVar18 & 0xff)) + uVar9 * -0x2000000;
                    if (-1 < iVar20) goto LAB_00033286;
LAB_000333b0:
                    *(int *)((int)*ppiVar38 + iVar30) = iVar3 - iVar20;
                  }
                  uVar18 = *(uint *)((int)*ppiVar38 + iVar30);
                  if ((int)uVar18 < 1) {
                    uVar9 = -((int)uVar18 >> 0x19);
                  }
                  else {
                    uVar9 = 0x1f - ((int)uVar18 >> 0x19);
                  }
                  uVar40 = 0x7fffffff;
                  if (uVar18 != 0 && (int)uVar18 < 0x3e000000) {
                    if (0x1e < (int)uVar9) {
                      uVar9 = 0x1f;
                    }
                    uVar40 = (uint)((int)((ulonglong)
                                          ((longlong)
                                           ((int)((ulonglong)
                                                  ((longlong)
                                                   (int)((&DAT_000d1448)
                                                         [(uVar18 & 0x1ffffff) >> 0x14] *
                                                        (uint)(-0x3e000001 < (int)uVar18)) *
                                                  (longlong)
                                                  (int)(&DAT_000d13c8)[(uVar18 & 0xfffff) >> 0xf])
                                                 >> 0x20) << 1) *
                                          (longlong)
                                          ((int)((ulonglong)
                                                 ((longlong)(short)((ushort)uVar18 & 0x3ff) *
                                                 0x16302f) >> 0x10) +
                                          (&DAT_000d1348)[(uVar18 & 0x7fff) >> 10])) >> 0x20) << 4)
                             >> (uVar9 & 0xff);
                  }
                  iVar33 = iVar33 + 1;
                  iVar30 = iVar30 + 4;
                  piVar36 = piVar36 + 1;
                  local_16c = local_16c + uVar40;
                  iVar3 = piVar19[2];
                } while (iVar33 < iVar3);
LAB_00033350:
                iVar30 = *piVar19;
              }
              local_15c = local_15c + piVar19[1];
            } while (local_15c < iVar30);
            iVar3 = *(int *)(local_118 + 0x18);
          }
          ppiVar38 = ppiVar38 + 1;
          local_13c = local_13c + 0x3c;
          local_110 = local_110 + 1;
          local_138 = local_138 + 0xf3;
          local_178 = local_178 + 0xf0;
        } while (local_110 < iVar3);
      }
      local_118 = local_118 + 0x18;
      local_114 = local_114 + 1;
    } while (uVar1 != local_114);
  }
  else {
    local_16c = 0;
    local_104 = *(int *)(*param_3 + 0x7e0);
  }
  uVar25 = 1 - LZCOUNT(uVar4);
  iVar3 = -0x80000000 - (uVar4 << (LZCOUNT(uVar4) - 1U & 0xff));
  sVar23 = -0x8000;
  uVar4 = 0;
  local_12c = &DAT_000b8b0e;
  iVar13 = iVar3;
  psVar15 = &DAT_000b8b0e;
  while( true ) {
    uVar4 = (uint)((uint6)((int6)iVar13 * (int6)sVar23 + (int6)(int)uVar4 * 0x10000) >> 0x10);
    iVar13 = (int)((ulonglong)((longlong)iVar13 * (longlong)iVar3) >> 0x20) << 1;
    if (psVar15 == (short *)&DAT_000b8b20) break;
    sVar23 = *psVar15;
    psVar15 = psVar15 + 1;
  }
  iVar13 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20);
  if (uVar25 == 0) {
    uVar25 = 5;
LAB_00033448:
    iVar13 = iVar13 >> (uVar25 & 0xff);
  }
  else {
    if ((int)uVar25 < 0) {
      uVar4 = ~uVar25;
    }
    else {
      uVar4 = uVar25;
    }
    iVar3 = LZCOUNT(uVar4);
    iVar13 = (iVar13 >> (0x20U - iVar3 & 0xff)) + (uVar25 << (iVar3 - 2U & 0xff));
    if ((int)(0x1bU - iVar3) < 1) {
      uVar25 = iVar3 - 0x1b;
      goto LAB_00033448;
    }
    iVar13 = iVar13 << (0x1bU - iVar3 & 0xff);
  }
  if (local_16c < 1) {
    iVar3 = -0x80000000;
  }
  else {
    iVar32 = -0x80000000 - (local_16c << (LZCOUNT(local_16c) - 1U & 0xff));
    uVar4 = 1 - LZCOUNT(local_16c);
    sVar23 = -0x8000;
    uVar25 = 0;
    psVar15 = &DAT_000b8b0e;
    iVar3 = iVar32;
    while( true ) {
      uVar25 = (uint)((uint6)((int6)iVar3 * (int6)sVar23 + (int6)(int)uVar25 * 0x10000) >> 0x10);
      iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar32) >> 0x20) << 1;
      if (psVar15 == (short *)&DAT_000b8b20) break;
      sVar23 = *psVar15;
      psVar15 = psVar15 + 1;
    }
    iVar3 = (int)((longlong)(int)uVar25 * 0x71547653 + ((ulonglong)uVar25 << 0x20) >> 0x20);
    if (uVar4 == 0) {
      uVar25 = 5;
    }
    else {
      if ((int)uVar4 < 0) {
        uVar25 = ~uVar4;
      }
      else {
        uVar25 = uVar4;
      }
      iVar32 = LZCOUNT(uVar25);
      iVar3 = (iVar3 >> (0x20U - iVar32 & 0xff)) + (uVar4 << (iVar32 - 2U & 0xff));
      if (0 < (int)(0x1bU - iVar32)) {
        iVar3 = iVar3 << (0x1bU - iVar32 & 0xff);
        goto LAB_000334c4;
      }
      uVar25 = iVar32 - 0x1b;
    }
    iVar3 = iVar3 >> (uVar25 & 0xff);
  }
LAB_000334c4:
  if ((int)param_8 < (int)uVar1) {
    local_13c = param_8;
    local_140 = iVar27;
    do {
      if ((*(int *)(local_140 + 0x10) != 4) && (iVar32 = *(int *)(local_140 + 0x18), 0 < iVar32)) {
        local_158 = 0;
        local_160 = 0;
        local_138 = 0;
        ppiVar38 = &local_68 + local_13c * 2;
        do {
          iVar30 = param_3[local_13c];
          piVar19 = *(int **)(*(int *)(param_4 + local_13c * 4) + local_138 * 4);
          iVar33 = *(int *)(iVar30 + (local_138 + 500) * 4);
          iVar20 = *piVar19;
          if (0 < iVar20) {
            iVar32 = piVar19[2];
            iVar14 = 0;
            do {
              if (0 < iVar32) {
                iVar20 = 0;
                piVar16 = (int *)(iVar33 + (iVar14 + 0x7b0) * 4);
                iVar10 = local_13c * 0x78 + iVar24 + local_158 + iVar14;
                piVar36 = (int *)(iVar30 + (local_160 + 0xbe + iVar14) * 4 + -4);
                do {
                  piVar36 = piVar36 + 1;
                  if (0 < *piVar36) {
                    iVar21 = *(int *)((int)piVar16 + (-0x1ec0 - iVar33) + (int)*ppiVar38);
                    if (iVar21 == -0x80000000) {
                      iVar11 = *piVar16;
                      iVar34 = piVar16[0xf0];
                      iVar21 = iVar11;
                    }
                    else {
                      uVar25 = (iVar21 + (iVar13 - iVar3)) -
                               *(int *)(local_13c * 0x1e0 + local_104 + (local_158 + iVar14) * 4 +
                                       iVar20 * 4);
                      iVar21 = uVar25 + 0xf4000000;
                      if (iVar21 < 1) {
                        uVar4 = -(iVar21 >> 0x19);
                      }
                      else {
                        uVar4 = 0x1f - (iVar21 >> 0x19);
                      }
                      if (0x1e < (int)uVar4) {
                        uVar4 = 0x1f;
                      }
                      uVar25 = (uint)((int)((ulonglong)
                                            ((longlong)
                                             ((int)((ulonglong)
                                                    ((longlong)
                                                     (int)((&DAT_000d1448)
                                                           [(uVar25 & 0x1ffffff) >> 0x14] *
                                                          (uint)(-0x3e000001 < iVar21)) *
                                                    (longlong)
                                                    (int)(&DAT_000d13c8)[(uVar25 & 0xfffff) >> 0xf])
                                                   >> 0x20) << 1) *
                                            (longlong)
                                            ((int)((ulonglong)
                                                   ((longlong)(short)((ushort)uVar25 & 0x3ff) *
                                                   0x16302f) >> 0x10) +
                                            (&DAT_000d1348)[(uVar25 & 0x7fff) >> 10])) >> 0x20) << 4
                                     ) >> (uVar4 & 0xff);
                      if (iVar21 == 0 || 0x3dffffff < iVar21) {
                        iVar11 = *piVar16;
                        iVar34 = piVar16[0xf0];
                        iVar21 = iVar11 + 0x28000000;
                      }
                      else {
                        iVar11 = *piVar16;
                        uVar4 = uVar25;
                        if (0x27ffffff < (int)uVar25) {
                          uVar4 = 0x28000000;
                        }
                        iVar34 = piVar16[0xf0];
                        if (((int)uVar25 < 0) && (iVar11 <= (int)(-0x80000000 - uVar4))) {
                          iVar21 = -0x80000000;
                        }
                        else {
                          iVar21 = uVar4 + iVar11;
                        }
                      }
                    }
                    iVar31 = piVar16[0x3c];
                    if ((iVar31 < iVar21 - iVar34) && (*(char *)(iVar10 + iVar20) == '\x01')) {
                      if (iVar11 - iVar31 < iVar34) {
                        iVar11 = iVar31 + iVar34;
                      }
                      *(undefined1 *)(iVar10 + iVar20) = 2;
                      iVar32 = piVar19[2];
                      iVar21 = iVar11;
                    }
                    *piVar16 = iVar21;
                  }
                  iVar20 = iVar20 + 1;
                  piVar16 = piVar16 + 1;
                } while (iVar20 < iVar32);
                iVar20 = *piVar19;
              }
              iVar14 = iVar14 + piVar19[1];
            } while (iVar14 < iVar20);
            iVar32 = *(int *)(local_140 + 0x18);
          }
          ppiVar38 = ppiVar38 + 1;
          local_138 = local_138 + 1;
          local_160 = local_160 + 0xf3;
          local_158 = local_158 + 0x3c;
        } while (local_138 < iVar32);
      }
      local_140 = local_140 + 0x18;
      local_13c = local_13c + 1;
    } while (uVar1 != local_13c);
  }
  if ((int)param_8 < (int)uVar2) {
    local_178 = 0;
    uVar25 = param_8;
    iVar13 = iVar27;
    do {
      if (*(int *)(iVar13 + 0x10) != 4) {
        iVar3 = param_3[uVar25];
        FUN_00031fc4(*(undefined4 *)(param_4 + uVar25 * 4),iVar3 + 2000,iVar3 + 0x28,
                     *(undefined4 *)(iVar13 + 0x18));
        local_178 = local_178 + *(int *)(iVar3 + 0x7c0);
      }
      uVar25 = uVar25 + 1;
      iVar13 = iVar13 + 0x18;
    } while (uVar2 != uVar25);
  }
  else {
    local_178 = 0;
  }
  if ((int)local_178 <= param_5) {
    return;
  }
  uVar2 = FUN_000a4688(0x13333340,param_5,&local_68);
  if ((int)local_68 < 0) {
    if (-0x20 < (int)local_68) {
      iVar13 = ((int)uVar2 >> (~(uint)local_68 & 0xff)) + 1 >> 1;
      goto LAB_000337e8;
    }
    iVar3 = param_5;
LAB_000337f6:
    if ((int)uVar1 <= (int)param_8) {
LAB_00033c4e:
      iVar13 = 0;
      local_188 = 0;
      local_4c = 0;
      iVar27 = -1;
      local_184 = 0;
      local_16c = 0x33;
      goto LAB_00033e18;
    }
    iVar32 = 0;
    uVar2 = param_8;
    iVar13 = iVar27;
    do {
      while ((*(int *)(iVar13 + 0x10) == 4 || (*(int *)(iVar13 + 0x18) < 1))) {
LAB_0003380e:
        uVar2 = uVar2 + 1;
        iVar13 = iVar13 + 0x18;
        if (uVar1 == uVar2) goto LAB_00033846;
      }
      piVar19 = *(int **)(param_4 + uVar2 * 4);
      iVar30 = *(int *)(*piVar19 + 8);
      if (iVar32 < iVar30) {
        iVar32 = iVar30;
      }
      if (*(int *)(iVar13 + 0x18) == 1) goto LAB_0003380e;
      uVar2 = uVar2 + 1;
      iVar13 = iVar13 + 0x18;
      iVar30 = *(int *)(piVar19[1] + 8);
      if (iVar32 < iVar30) {
        iVar32 = iVar30;
      }
    } while (uVar1 != uVar2);
LAB_00033846:
    uVar2 = local_178;
    while (bVar41 = iVar32 != 0, iVar32 = iVar32 + -1, bVar41) {
      local_178 = param_8;
      local_17c = iVar27;
      do {
        if (*(int *)(local_17c + 0x10) != 4) {
          iVar13 = *(int *)(local_17c + 0x18);
          iVar30 = param_3[local_178];
          if (0 < iVar13) {
            iVar33 = *(int *)(param_4 + local_178 * 4);
            iVar10 = local_178 * 0x78 + iVar24;
            iVar20 = iVar30 + 0x118;
            iVar14 = 0;
            do {
              piVar19 = *(int **)(iVar33 + iVar14 * 4);
              if (iVar32 < piVar19[2]) {
                iVar21 = *piVar19;
                if (iVar32 < iVar21) {
                  iVar26 = piVar19[1];
                  iVar31 = *(int *)(iVar30 + 2000 + iVar14 * 4);
                  iVar11 = 0;
                  iVar34 = iVar32;
                  do {
                    if (((*(char *)(iVar10 + iVar34) != '\0') &&
                        (*(int *)(iVar31 + 0x1fb0 + iVar34 * 4) < -0xa4d3c2)) &&
                       (iVar37 = *(int *)(iVar31 + 0x2280 + iVar34 * 4),
                       *(int *)(iVar31 + 0x1ec0 + iVar34 * 4) + 0xa4d3c2 < iVar37)) {
                      iVar39 = *(int *)(iVar20 + -0xf0 + iVar34 * 4);
                      iVar12 = *(int *)(iVar20 + iVar34 * 4);
                      *(undefined4 *)(iVar31 + 0x1fb0 + iVar34 * 4) = 0xff5b2c3e;
                      *(int *)(iVar31 + 0x1ec0 + iVar34 * 4) = iVar37 + -0xa4d3c2;
                      iVar39 = iVar39 * 0x18000;
                      *(int *)(iVar20 + iVar34 * 4) = iVar39;
                      iVar11 = (iVar11 - iVar12) + iVar39;
                    }
                    iVar34 = iVar34 + iVar26;
                  } while (iVar34 < iVar21);
                  iVar11 = iVar11 >> 0x10;
                  uVar2 = uVar2 + iVar11;
                }
                else {
                  iVar11 = 0;
                }
                *(int *)(iVar30 + 0x7c0) = *(int *)(iVar30 + 0x7c0) + iVar11;
                *(int *)(iVar20 + 0x2d0) = iVar11 + *(int *)(iVar20 + 0x2d0);
              }
              if ((int)uVar2 <= iVar3) {
                local_178 = uVar2;
                goto LAB_000339a0;
              }
              iVar14 = iVar14 + 1;
              iVar20 = iVar20 + 0x3cc;
              iVar10 = iVar10 + 0x3c;
            } while (iVar14 != iVar13);
          }
        }
        local_17c = local_17c + 0x18;
        local_178 = local_178 + 1;
      } while (uVar1 != local_178);
      if ((int)uVar2 <= iVar3) break;
    }
    local_178 = uVar2;
LAB_000339a0:
    if ((int)local_178 <= param_5) {
      return;
    }
  }
  else {
    if ((int)local_68 < LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f)) {
      iVar13 = uVar2 << ((uint)local_68 & 0xff);
      if (iVar13 < -0x7fffffff) {
        iVar13 = -0x7fffffff;
      }
    }
    else {
      iVar13 = -0x7fffffff;
      if (0 < (int)uVar2) {
        iVar13 = 0x7fffffff;
      }
    }
LAB_000337e8:
    iVar3 = param_5 + iVar13;
    if (param_5 + iVar13 < (int)local_178) goto LAB_000337f6;
    if ((int)uVar1 <= (int)param_8) goto LAB_00033c4e;
  }
  uVar2 = param_8;
  iVar13 = iVar27;
  do {
    if (*(int *)(iVar13 + 0x10) != 4) {
      iVar32 = *(int *)(iVar13 + 0x18);
      iVar3 = param_3[uVar2];
      local_88[0] = 0;
      local_88[1] = 0;
      local_68 = (int *)0x0;
      iStack_64 = 0;
      if (0 < iVar32) {
        iVar30 = 0;
        piVar19 = (int *)(*(int *)(param_4 + uVar2 * 4) + -4);
        ppiVar38 = &local_68;
        piVar36 = (int *)(iVar3 + 2000);
        piVar16 = local_88;
        do {
          piVar19 = piVar19 + 1;
          piVar22 = (int *)*piVar19;
          iVar33 = *piVar36;
          iVar20 = *piVar22;
          *ppiVar38 = piVar22;
          *piVar16 = iVar33;
          if (0 < iVar20) {
            iVar33 = piVar22[1];
            iVar14 = 0;
            iVar10 = piVar22[2];
            puVar17 = (undefined4 *)(iVar3 + 0x118 + (iVar33 + iVar30) * 4);
            do {
              if (iVar10 < iVar33) {
                puVar7 = puVar17 + (iVar10 - iVar33);
                do {
                  puVar8 = puVar7 + 1;
                  *puVar7 = 0;
                  puVar7 = puVar8;
                } while (puVar17 != puVar8);
              }
              iVar14 = iVar14 + iVar33;
              puVar17 = puVar17 + iVar33;
            } while (iVar14 < iVar20);
          }
          iVar30 = iVar30 + 0xf3;
          ppiVar38 = ppiVar38 + 1;
          piVar36 = piVar36 + 1;
          piVar16 = piVar16 + 1;
        } while (iVar32 * 0xf3 != iVar30);
        if (((iVar32 == 2) && (local_68[3] == *(int *)(iStack_64 + 0xc))) && (-1 < local_68[2] + -1)
           ) {
          iVar32 = uVar2 * 0x78 + iVar24;
          local_18c = (int *)*local_68;
          local_184 = local_68[2] + -1;
          do {
            if (0 < (int)local_18c) {
              iVar30 = 0;
              do {
                while( true ) {
                  iVar20 = iVar30 + local_184;
                  iVar33 = local_88[0] + iVar20 * 4;
                  iVar14 = iVar20 * 4 + local_88[1];
                  if (*(int *)(*(int *)(param_4 + uVar2 * 4) + iVar20 * 4 + 0x10) != 0) break;
LAB_00033b1e:
                  iVar30 = iVar30 + local_68[1];
                  if ((int)local_18c <= iVar30) goto LAB_00033bb6;
                }
                iVar34 = *(int *)(iVar33 + 0x2280);
                iVar11 = *(int *)(iVar14 + 0x2280);
                iVar21 = iVar11 >> 1;
                iVar10 = iVar34 >> 1;
                if (*(char *)(iVar32 + iVar20 + 0x3c) != '\0') {
                  if (iVar21 - iVar10 < (*(int *)(iVar33 + 0x1fb0) >> 1) + -0x15269e2) {
                    *(undefined1 *)(iVar32 + iVar20 + 0x3c) = 0;
                    sVar23 = *(short *)(iVar3 + iVar20 * 4 + 0x4e6);
                    *(int *)(iVar14 + 0x1ec0) = iVar11 + 0x2000000;
                    local_178 = local_178 - (int)sVar23;
                    local_18c = (int *)*local_68;
                    goto LAB_00033b1e;
                  }
                }
                if (*(char *)(iVar32 + iVar20) == '\0') goto LAB_00033b1e;
                if ((*(int *)(iVar14 + 0x1fb0) >> 1) + -0x15269e2 <= iVar10 - iVar21)
                goto LAB_00033b1e;
                *(undefined1 *)(iVar32 + iVar20) = 0;
                local_18c = (int *)*local_68;
                sVar23 = *(short *)(iVar3 + iVar20 * 4 + 0x11a);
                *(int *)(iVar33 + 0x1ec0) = iVar34 + 0x2000000;
                local_178 = local_178 - (int)sVar23;
                iVar30 = iVar30 + local_68[1];
              } while (iVar30 < (int)local_18c);
            }
LAB_00033bb6:
            if ((int)local_178 <= param_5) {
              return;
            }
            bVar41 = local_184 != 0;
            local_184 = local_184 + -1;
          } while (bVar41);
        }
      }
    }
    uVar2 = uVar2 + 1;
    iVar13 = iVar13 + 0x18;
  } while ((int)uVar2 < (int)uVar1);
  if ((int)local_178 <= param_5) {
    return;
  }
  iVar13 = 0;
  uVar2 = param_8;
  do {
    if ((*(int *)(iVar27 + 0x10) != 4) && (0 < *(int *)(iVar27 + 0x18))) {
      piVar36 = *(int **)(param_4 + uVar2 * 4);
      piVar19 = piVar36;
      do {
        piVar16 = piVar19 + 1;
        piVar19 = (int *)*piVar19;
        if (0 < *piVar19) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + piVar19[1];
            iVar13 = iVar13 + piVar19[2];
          } while (iVar3 < *piVar19);
        }
        piVar19 = piVar16;
      } while (piVar36 + *(int *)(iVar27 + 0x18) != piVar16);
    }
    uVar2 = uVar2 + 1;
    iVar27 = iVar27 + 0x18;
  } while ((int)uVar2 < (int)uVar1);
  piVar19 = (int *)(param_1 + local_148 + 0x1c);
  uVar2 = 0x20 - LZCOUNT(iVar13 - 1U & ~((int)(iVar13 - 1U) >> 0x1f));
  iVar13 = 0;
  local_18c = (int *)0x0;
  local_184 = 0;
  local_180 = param_8;
  local_188 = 0;
  local_16c = 0x33;
  do {
    if ((piVar19[-3] != 4) && (iVar27 = piVar19[-1], 0 < iVar27)) {
      iVar30 = 0;
      iVar3 = *(int *)(param_4 + local_180 * 4);
      iVar32 = *(int *)(param_2 + local_180 * 4);
      local_168 = (int *)(param_3[local_180] + 2000);
      local_164 = piVar19;
      do {
        iVar20 = *local_164;
        iVar14 = *local_168;
        piVar36 = *(int **)(iVar3 + iVar30 * 4);
        iVar33 = piVar36[2];
        local_88[iVar20] = iVar33;
        iVar10 = *piVar36;
        iVar21 = piVar36[1];
        if (local_184 < iVar33) {
          local_184 = iVar33;
        }
        iVar34 = piVar36[3];
        aiStack_c8[iVar20] = iVar10;
        aiStack_a8[iVar20] = iVar21;
        iVar11 = 0;
        if (iVar34 == 2) {
          iVar34 = *(int *)(iVar32 + 0x1c);
        }
        else {
          iVar34 = *(int *)(iVar32 + 0x18);
        }
        aiStack_e8[iVar20] = iVar34;
        if (iVar34 <= local_16c) {
          local_16c = iVar34;
        }
        iVar20 = iVar34;
        do {
          while (iVar20 < iVar33) {
            iVar31 = iVar20 + iVar11;
            iVar20 = iVar20 + 1;
            iVar26 = iVar14 + iVar31 * 4;
            if ((*(char *)(iVar30 * 0x3c + local_180 * 0x78 + iVar24 + iVar31) != '\0') &&
               (*(int *)(iVar26 + 0x1ec0) < *(int *)(iVar26 + 0x2280))) {
              iVar13 = iVar13 + 1;
              if (*(int *)(iVar26 + 0x20a0) <= (int)local_188) {
                local_188 = *(int *)(iVar26 + 0x20a0);
              }
              local_18c = (int *)((int)local_18c + (*(int *)(iVar26 + 0x2190) >> (uVar2 & 0xff)));
            }
          }
          iVar11 = iVar11 + iVar21;
          iVar20 = iVar34;
        } while (iVar11 < iVar10);
        iVar30 = iVar30 + 1;
        local_168 = local_168 + 1;
        local_164 = local_164 + 1;
      } while (iVar27 != iVar30);
    }
    piVar19 = piVar19 + 6;
    local_180 = local_180 + 1;
  } while ((int)local_180 < (int)uVar1);
  if (local_18c == (int *)0x0 || iVar13 == 0) {
    iVar13 = -local_188;
    local_4c = 0;
    iVar27 = local_184 + -1;
    goto LAB_00033e18;
  }
  if ((int)local_18c < 1) {
    iVar3 = -0x80000000;
  }
  else {
    uVar4 = 1 - LZCOUNT(local_18c);
    iVar3 = -0x80000000 - ((int)local_18c << (LZCOUNT(local_18c) - 1U & 0xff));
    sVar23 = -0x8000;
    uVar25 = 0;
    iVar27 = iVar3;
    while( true ) {
      uVar25 = (uint)((uint6)((int6)iVar27 * (int6)sVar23 + (int6)(int)uVar25 * 0x10000) >> 0x10);
      iVar27 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar3) >> 0x20) << 1;
      if (local_12c == (short *)&DAT_000b8b20) break;
      sVar23 = *local_12c;
      local_12c = local_12c + 1;
    }
    iVar3 = (int)((longlong)(int)uVar25 * 0x71547653 + ((ulonglong)uVar25 << 0x20) >> 0x20);
    if (uVar4 == 0) {
      uVar25 = 5;
    }
    else {
      if ((int)uVar4 < 0) {
        uVar25 = ~uVar4;
      }
      else {
        uVar25 = uVar4;
      }
      iVar27 = LZCOUNT(uVar25);
      iVar3 = (iVar3 >> (0x20U - iVar27 & 0xff)) + (uVar4 << (iVar27 - 2U & 0xff));
      if (0 < (int)(0x1bU - iVar27)) {
        iVar3 = iVar3 << (0x1bU - iVar27 & 0xff);
        goto LAB_0003407a;
      }
      uVar25 = iVar27 - 0x1b;
    }
    iVar3 = iVar3 >> (uVar25 & 0xff);
  }
LAB_0003407a:
  local_4c = FUN_000a4638(iVar13);
  iVar27 = local_184 + -1;
  local_4c = (iVar3 + uVar2 * 0x2000000) - local_4c;
  iVar13 = local_4c - local_188;
LAB_00033e18:
  local_148 = local_148 + 0x1c;
  local_170 = 0;
  local_68 = (int *)(local_188 + (int)((ulonglong)((longlong)iVar13 * 0x8888890) >> 0x20) * 2);
  iStack_64 = local_188 + (int)((ulonglong)((longlong)iVar13 * 0x199999a0) >> 0x20) * 2;
  local_60 = local_188 + (int)((ulonglong)((longlong)iVar13 * 0x2aaaaac0) >> 0x20) * 2;
  local_5c = local_188 + (int)((ulonglong)((longlong)iVar13 * 0x3bbbbbc0) >> 0x20) * 2;
  local_58 = local_188 + (int)((ulonglong)((longlong)iVar13 * 0x4ccccd00) >> 0x20) * 2;
  local_54 = local_188 + (int)((ulonglong)((longlong)iVar13 * 0x5dddde00) >> 0x20) * 2;
  local_50 = local_188 + (int)((ulonglong)((longlong)iVar13 * 0x6eeeef00) >> 0x20) * 2;
  do {
    if ((int)param_8 < (int)uVar1) {
      local_17c = param_8;
      piVar19 = (int *)(param_1 + local_148);
      piVar36 = param_3 + param_8;
      do {
        if (piVar19[-3] != 4) {
          iVar13 = piVar19[-1];
          iVar3 = *piVar36;
          if (0 < iVar13) {
            iVar30 = 0;
            iVar32 = iVar3;
            piVar16 = piVar19;
            while( true ) {
              iVar33 = *piVar16;
              if (((aiStack_e8[iVar33] <= iVar27) && (iVar27 < local_88[iVar33])) &&
                 (iVar20 = aiStack_c8[iVar33], 0 < iVar20)) {
                iVar14 = *(int *)(iVar32 + (iVar30 + 500) * 4);
                iVar32 = iVar30 * 0x3c + local_17c * 0x78 + iVar24;
                iVar13 = 0;
                do {
                  iVar21 = iVar27 + iVar13;
                  iVar10 = iVar14 + iVar21 * 4;
                  if (*(char *)(iVar32 + iVar21) != '\0') {
                    if (*(int *)(iVar10 + 0x20a0) < aiStack_70[local_170 + 2]) {
                      *(undefined1 *)(iVar32 + iVar21) = 0;
                      local_178 = local_178 -
                                  (int)*(short *)(iVar3 + (iVar30 * 0xf3 + iVar21) * 4 + 0x11a);
                      *(int *)(iVar10 + 0x1ec0) = *(int *)(iVar10 + 0x2280) + 0x2000000;
                    }
                  }
                  if ((int)local_178 <= param_5) {
                    return;
                  }
                  iVar13 = iVar13 + aiStack_a8[iVar33];
                } while (iVar13 < iVar20);
                iVar13 = piVar19[-1];
              }
              iVar30 = iVar30 + 1;
              if (iVar13 <= iVar30) break;
              iVar32 = *piVar36;
              piVar16 = piVar16 + 1;
            }
          }
        }
        piVar36 = piVar36 + 1;
        piVar19 = piVar19 + 6;
        local_17c = local_17c + 1;
      } while (uVar1 != local_17c);
    }
    iVar27 = iVar27 + -1;
    if (iVar27 < local_16c) {
      local_170 = local_170 + 1;
      if (7 < local_170) {
        return;
      }
      iVar27 = local_184;
    }
  } while( true );
}
