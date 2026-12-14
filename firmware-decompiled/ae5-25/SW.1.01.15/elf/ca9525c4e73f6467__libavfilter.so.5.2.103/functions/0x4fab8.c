// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cfe0、memset，操作全局量 LAB_0004fec2、LAB_0004ff44，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fab8
// 地址：0x4fab8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004fab8(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  undefined1 *puVar20;
  byte *pbVar21;
  size_t sVar22;
  int *piVar24;
  int *piVar23;
  char *pcVar25;
  byte *pbVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  size_t sVar30;
  int iVar31;
  byte *pbVar32;
  int *__s;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int local_70;
  int local_6c;
  undefined1 *local_68;
  byte *local_64;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  int local_40;
  undefined4 *local_38;

  iVar33 = *(int *)(param_1 + 0x78);
  iVar18 = *(int *)(param_1 + 0x7c);
  iVar14 = iVar33 * 6;
  sVar3 = *(size_t *)(param_2 + 0x44);
  iVar12 = *(int *)(param_2 + 0x48);
  local_54 = 0;
  local_38 = (undefined4 *)(param_1 + 0xac);
  do {
    if (iVar18 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 3;
    }
    if (iVar4 <= local_54) {
      if (iVar18 == 0) {
        uVar19 = *(uint *)(param_1 + 0xbc);
        iVar14 = *(int *)(param_1 + 0xac);
      }
      else {
        uVar19 = *(uint *)(param_1 + 0xbc);
        uVar16 = -iVar12 >> (*(uint *)(param_1 + 0x28) & 0xff);
        iVar14 = *(int *)(param_1 + 0xac);
        local_6c = (int)(uVar19 << 1) >> 1;
        iVar4 = uVar19 * 2;
        iVar36 = iVar14 + local_6c;
        uVar6 = (int)-sVar3 >> (*(uint *)(param_1 + 0x24) & 0xff);
        local_68 = (undefined1 *)(iVar14 + iVar4);
        iVar15 = *(int *)(param_1 + 0xb0);
        local_6c = iVar14 - local_6c;
        iVar33 = *(int *)(param_1 + 0xb4);
        iVar18 = *(int *)(param_1 + 0xc4);
        if (((int)uVar16 < -2) && (uVar29 = ~uVar6, (int)uVar6 < -2)) {
          local_64 = (byte *)0x1;
          local_70 = iVar14;
          do {
            iVar33 = iVar33 + iVar18;
            iVar15 = iVar15 + iVar18;
            iVar36 = iVar36 + iVar4;
            local_6c = local_6c + iVar4;
            local_70 = local_70 + iVar4;
            local_68 = (undefined1 *)((int)local_68 + iVar4);
            iVar31 = 1;
            do {
              while (((*(char *)(iVar33 + iVar31) != -1 ||
                      ((((((*(char *)(iVar33 + ((iVar31 + -1) - iVar18)) != -1 &&
                           (*(char *)(iVar33 + (iVar31 - iVar18)) != -1)) &&
                          (*(char *)(iVar33 + ((iVar31 + 1) - iVar18)) != -1)) &&
                         ((*(char *)(iVar33 + iVar31 + -1) != -1 &&
                          (*(char *)(iVar33 + iVar31 + 1) != -1)))) &&
                        (*(char *)(iVar31 + -1 + iVar33 + iVar18) != -1)) &&
                       ((*(char *)(iVar33 + iVar18 + iVar31) != -1 &&
                        (*(char *)(iVar33 + iVar18 + iVar31 + 1) != -1)))))) &&
                     ((*(char *)(iVar15 + iVar31) != -1 ||
                      ((((*(char *)(iVar15 + ((iVar31 + -1) - iVar18)) != -1 &&
                         (*(char *)(iVar15 + (iVar31 - iVar18)) != -1)) &&
                        (*(char *)(iVar15 + ((iVar31 + 1) - iVar18)) != -1)) &&
                       (((*(char *)(iVar15 + iVar31 + -1) != -1 &&
                         (*(char *)(iVar15 + iVar31 + 1) != -1)) &&
                        ((*(char *)(iVar31 + -1 + iVar15 + iVar18) != -1 &&
                         ((*(char *)(iVar15 + iVar18 + iVar31) != -1 &&
                          (*(char *)(iVar15 + iVar18 + iVar31 + 1) != -1))))))))))))) {
LAB_0004fec2:
                iVar31 = iVar31 + 1;
                if ((int)uVar29 <= iVar31) goto LAB_0004ff44;
              }
              iVar7 = iVar31 + 1;
              *(undefined2 *)(local_70 + iVar31 * 2) = 0xffff;
              *(undefined2 *)(iVar36 + iVar31 * 2) = 0xffff;
              if (((uint)local_64 & 1) == 0) {
                *(undefined2 *)((int)local_68 + iVar31 * 2) = 0xffff;
                goto LAB_0004fec2;
              }
              *(undefined2 *)(local_6c + iVar31 * 2) = 0xffff;
              iVar31 = iVar7;
            } while (iVar7 < (int)uVar29);
LAB_0004ff44:
            local_64 = (byte *)((int)local_64 + 1);
          } while ((int)local_64 < (int)~uVar16);
        }
      }
      local_68 = (undefined1 *)(iVar14 + uVar19);
      iVar31 = *(int *)(param_1 + 0x80);
      iVar36 = *(int *)(param_1 + 0x84);
      iVar4 = iVar31 / 2;
      iVar15 = iVar36 / 2;
      iVar14 = FUN_0007cfe0(iVar4 + sVar3,iVar31);
      __s = *(int **)(param_1 + 0xcc);
      iVar14 = iVar14 + 1;
      iVar18 = FUN_0007cfe0(iVar15 + iVar12,iVar36);
      iVar33 = iVar18 * iVar14 + iVar14;
      iVar14 = iVar14 * 4;
      local_50 = FUN_0007cfe0(iVar12,iVar15);
      local_50 = iVar15 * local_50;
      iVar18 = FUN_0007cfe0(sVar3,iVar4);
      sVar22 = iVar4 * iVar18;
      if (local_50 == iVar12) {
        local_50 = iVar12 - iVar15;
      }
      memset(__s,0,iVar33 * 0x10);
      if (3 < iVar36) {
        local_70 = uVar19 - (int)local_68;
        pcVar17 = (char *)(((sVar3 - 1) - uVar19) + (int)local_68);
        iVar18 = 1;
        do {
          iVar7 = FUN_0007cfe0(iVar18,iVar36);
          iVar8 = FUN_0007cfe0(iVar18 + iVar15,iVar36);
          if (0 < (int)sVar3) {
            pcVar25 = pcVar17 + -sVar3;
            do {
              while( true ) {
                pcVar9 = pcVar25 + local_70 + 1;
                pcVar25 = pcVar25 + 1;
                if (((*pcVar25 != -1) || (pcVar25[uVar19] != -1)) || (pcVar25[uVar19 * 2] != -1))
                break;
                iVar10 = FUN_0007cfe0(pcVar9,iVar31);
                iVar11 = FUN_0007cfe0(pcVar25 + iVar4 + local_70,iVar31);
                iVar34 = iVar14 * iVar7 + iVar10 * 4;
                iVar13 = iVar14 * iVar8 + iVar10 * 4 + 2;
                iVar10 = iVar14 * iVar7 + iVar11 * 4 + 1;
                __s[iVar34] = __s[iVar34] + 1;
                iVar11 = iVar11 * 4 + iVar14 * iVar8 + 3;
                __s[iVar10] = __s[iVar10] + 1;
                __s[iVar13] = __s[iVar13] + 1;
                __s[iVar11] = __s[iVar11] + 1;
                if (pcVar17 == pcVar25) goto LAB_000500c4;
              }
            } while (pcVar17 != pcVar25);
          }
LAB_000500c4:
          iVar18 = iVar18 + 1;
          pcVar17 = pcVar17 + uVar19;
          local_70 = local_70 - uVar19;
        } while (iVar18 < iVar15);
        iVar18 = iVar15 + -1;
        if (iVar36 < 4) {
          iVar18 = 1;
        }
        local_68 = (undefined1 *)(uVar19 * iVar18 + (int)local_68);
      }
      if (iVar15 < local_50) {
        local_40 = uVar19 - (int)local_68;
        local_48 = iVar15;
        do {
          iVar8 = local_48 + iVar15;
          iVar18 = FUN_0007cfe0(local_48,iVar36);
          iVar18 = iVar14 * iVar18;
          iVar7 = FUN_0007cfe0(iVar8,iVar36);
          iVar7 = iVar14 * iVar7;
          if (0 < (int)sVar22) {
            iVar10 = 0;
            local_70 = local_40;
            do {
              iVar11 = (int)local_68 + iVar10;
              if (1 < iVar36) {
                iVar27 = 0;
                iVar34 = 0;
                iVar13 = local_70;
                do {
                  if (1 < iVar31) {
                    pcVar17 = (char *)(iVar11 + ~uVar19);
                    do {
                      while( true ) {
                        pcVar25 = pcVar17 + 1;
                        pcVar9 = pcVar17 + iVar13 + 2;
                        pcVar17 = pcVar25;
                        if ((*pcVar25 != -1) || (pcVar25[uVar19] != -1)) break;
                        if (pcVar25[uVar19 * 2] == -1) {
                          iVar27 = iVar27 + 1;
                        }
                        if (iVar4 <= (int)pcVar9) goto LAB_00050194;
                      }
                    } while ((int)pcVar9 < iVar4);
                  }
LAB_00050194:
                  iVar34 = iVar34 + 1;
                  iVar11 = iVar11 + uVar19;
                  iVar13 = iVar13 - uVar19;
                } while (iVar34 < iVar15);
                if (iVar27 != 0) {
                  iVar11 = FUN_0007cfe0(iVar10,iVar31);
                  iVar13 = FUN_0007cfe0(iVar4 + iVar10,iVar31);
                  iVar35 = iVar18 + iVar11 * 4;
                  iVar34 = iVar7 + iVar11 * 4 + 2;
                  iVar11 = iVar18 + iVar13 * 4 + 1;
                  __s[iVar35] = __s[iVar35] + iVar27;
                  iVar13 = iVar7 + iVar13 * 4 + 3;
                  __s[iVar11] = __s[iVar11] + iVar27;
                  __s[iVar34] = __s[iVar34] + iVar27;
                  __s[iVar13] = __s[iVar13] + iVar27;
                }
              }
              iVar10 = iVar4 + iVar10;
              local_70 = local_70 - iVar4;
            } while (iVar10 < (int)sVar22);
          }
          if ((int)sVar22 < (int)sVar3) {
            if (uVar19 == 1) {
              pcVar17 = (char *)((int)local_68 + sVar22);
              sVar30 = sVar22;
              do {
                if (1 < iVar36) {
                  iVar11 = 0;
                  iVar10 = 0;
                  pcVar25 = pcVar17;
                  do {
                    while ((iVar10 = iVar10 + 1, pcVar25[-1] != -1 || (*pcVar25 != -1))) {
                      pcVar25 = pcVar25 + 1;
                      if (iVar15 <= iVar10) goto LAB_0005026a;
                    }
                    pcVar9 = pcVar25 + 1;
                    pcVar25 = pcVar25 + 1;
                    if (*pcVar9 == -1) {
                      iVar11 = iVar11 + 1;
                    }
                  } while (iVar10 < iVar15);
LAB_0005026a:
                  if (iVar11 != 0) {
                    iVar10 = FUN_0007cfe0(sVar30,iVar31);
                    iVar13 = FUN_0007cfe0(sVar30 + iVar4,iVar31);
                    iVar27 = iVar18 + iVar10 * 4;
                    iVar34 = iVar7 + iVar10 * 4 + 2;
                    iVar10 = iVar18 + iVar13 * 4 + 1;
                    __s[iVar27] = __s[iVar27] + iVar11;
                    iVar13 = iVar13 * 4 + iVar7 + 3;
                    __s[iVar10] = __s[iVar10] + iVar11;
                    __s[iVar34] = __s[iVar34] + iVar11;
                    __s[iVar13] = __s[iVar13] + iVar11;
                  }
                }
                sVar30 = sVar30 + 1;
                pcVar17 = pcVar17 + 1;
              } while (sVar30 != sVar3);
            }
            else {
              iVar10 = (int)local_68 + sVar22;
              sVar30 = sVar22;
              do {
                if (1 < iVar36) {
                  iVar13 = 0;
                  pcVar17 = (char *)(uVar19 + iVar10);
                  iVar11 = 0;
                  do {
                    while ((iVar11 = iVar11 + 1, pcVar17[uVar19 * -2] == -1 &&
                           (pcVar17[-uVar19] == -1))) {
                      cVar1 = *pcVar17;
                      pcVar17 = pcVar17 + uVar19;
                      if (cVar1 == -1) {
                        iVar13 = iVar13 + 1;
                      }
                      if (iVar15 <= iVar11) goto LAB_00050454;
                    }
                    pcVar17 = pcVar17 + uVar19;
                  } while (iVar11 < iVar15);
LAB_00050454:
                  if (iVar13 != 0) {
                    iVar11 = FUN_0007cfe0(sVar30,iVar31);
                    iVar34 = FUN_0007cfe0(sVar30 + iVar4,iVar31);
                    iVar35 = iVar18 + iVar11 * 4;
                    iVar27 = iVar7 + iVar11 * 4 + 2;
                    iVar11 = iVar18 + iVar34 * 4 + 1;
                    __s[iVar35] = __s[iVar35] + iVar13;
                    iVar34 = iVar7 + iVar34 * 4 + 3;
                    __s[iVar11] = __s[iVar11] + iVar13;
                    __s[iVar27] = __s[iVar27] + iVar13;
                    __s[iVar34] = __s[iVar34] + iVar13;
                  }
                }
                sVar30 = sVar30 + 1;
                iVar10 = iVar10 + 1;
              } while (sVar30 != sVar3);
            }
          }
          local_68 = (undefined1 *)((int)local_68 + uVar19 * iVar15);
          local_40 = local_40 - uVar19 * iVar15;
          local_48 = iVar8;
        } while (iVar8 < local_50);
      }
      if ((local_50 < iVar12 + -1) && (0 < (int)sVar3)) {
        local_70 = uVar19 - (int)local_68;
        pcVar17 = (char *)(((sVar3 - 1) - uVar19) + (int)local_68);
        do {
          iVar18 = FUN_0007cfe0(local_50,iVar36);
          iVar7 = FUN_0007cfe0(local_50 + iVar15,iVar36);
          pcVar25 = pcVar17 + -sVar3;
          do {
            while( true ) {
              pcVar9 = pcVar25 + local_70 + 1;
              pcVar25 = pcVar25 + 1;
              if (((*pcVar25 != -1) || (pcVar25[uVar19] != -1)) || (pcVar25[uVar19 * 2] != -1))
              break;
              iVar8 = FUN_0007cfe0(pcVar9,iVar31);
              iVar10 = FUN_0007cfe0(pcVar25 + iVar4 + local_70,iVar31);
              iVar13 = iVar14 * iVar18 + iVar8 * 4;
              iVar11 = iVar14 * iVar7 + iVar8 * 4 + 2;
              iVar8 = iVar14 * iVar18 + iVar10 * 4 + 1;
              __s[iVar13] = __s[iVar13] + 1;
              iVar10 = iVar10 * 4 + iVar14 * iVar7 + 3;
              __s[iVar8] = __s[iVar8] + 1;
              __s[iVar11] = __s[iVar11] + 1;
              __s[iVar10] = __s[iVar10] + 1;
              if (pcVar17 == pcVar25) goto LAB_000503da;
            }
          } while (pcVar17 != pcVar25);
LAB_000503da:
          local_50 = local_50 + 1;
          pcVar17 = pcVar17 + uVar19;
          local_70 = local_70 - uVar19;
        } while (local_50 != iVar12 + -1);
      }
      if (iVar33 * 4 < 1) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        piVar23 = __s;
        do {
          piVar24 = piVar23 + 1;
          if (iVar12 < *piVar23) {
            iVar12 = *piVar23;
          }
          piVar23 = piVar24;
        } while (piVar24 != __s + iVar33 * 4);
      }
      return iVar12;
    }
    if (local_54 == 0) {
      sVar22 = sVar3;
      local_5c = iVar12;
    }
    else {
      sVar22 = -((int)-sVar3 >> (*(uint *)(param_1 + 0x24) & 0xff));
      local_5c = -(-iVar12 >> (*(uint *)(param_1 + 0x28) & 0xff));
    }
    local_4c = (undefined1 *)*local_38;
    iVar4 = local_38[4];
    if (iVar33 < 0) {
      if (0 < local_5c) {
        iVar12 = 0;
        do {
          iVar12 = iVar12 + 1;
          memset(local_4c,0xff,sVar22);
          local_4c = local_4c + iVar4;
        } while (local_5c != iVar12);
        goto LAB_0004fde2;
      }
    }
    else {
      local_48 = *(int *)(param_2 + local_54 * 4);
      uVar19 = *(uint *)(param_2 + 0x20 + local_54 * 4);
      if (0 < local_5c) {
        iVar12 = 0;
        puVar20 = local_4c;
        do {
          iVar12 = iVar12 + 1;
          pvVar5 = memset(puVar20,0,sVar22);
          puVar20 = (undefined1 *)((int)pvVar5 + iVar4);
        } while (local_5c != iVar12);
      }
      if (0 < (int)sVar22) {
        pbVar32 = (byte *)(local_48 + -1);
        pbVar26 = (byte *)(local_48 + (uVar19 - 1));
        pbVar21 = pbVar32;
        puVar20 = local_4c;
        do {
          pbVar21 = pbVar21 + 1;
          pbVar26 = pbVar26 + 1;
          iVar12 = (uint)*pbVar21 - (uint)*pbVar26;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar33 < iVar12) {
            iVar12 = (short)(ushort)pbVar21[uVar19 * 2] * 2 +
                     (short)(ushort)*pbVar21 * 4 + (uint)*pbVar26 * -6;
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar14 < iVar12) {
              *puVar20 = 0xff;
            }
          }
          puVar20 = puVar20 + 1;
        } while (pbVar32 + sVar22 != pbVar21);
        sVar3 = 0;
        iVar12 = local_48 + uVar19;
        pbVar21 = (byte *)((uVar19 - 1) + iVar12);
        do {
          bVar2 = *(byte *)(iVar12 + sVar3);
          pbVar32 = pbVar32 + 1;
          pbVar21 = pbVar21 + 1;
          iVar18 = (uint)bVar2 - (uint)*pbVar32;
          iVar15 = (uint)bVar2 - (uint)*pbVar21;
          if (iVar18 < 0) {
            iVar18 = -iVar18;
          }
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          if (iVar18 <= iVar15) {
            iVar15 = iVar18;
          }
          if ((iVar33 < iVar15) &&
             (uVar6 = (short)(ushort)*(byte *)(uVar19 * 2 + iVar12 + sVar3) * 2 +
                      (short)(ushort)bVar2 * 4 + ((uint)*pbVar32 + (uint)*pbVar21) * -3,
             uVar16 = (int)uVar6 >> 0x1f, iVar14 < (int)((uVar6 ^ uVar16) - uVar16))) {
            local_4c[sVar3 + iVar4] = 0xff;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 != sVar22);
      }
      local_4c = local_4c + iVar4 * 2;
      local_48 = local_48 + uVar19 * 2;
      if (4 < local_5c) {
        pbVar21 = (byte *)((sVar22 - 1) + local_48);
        local_64 = (byte *)(local_48 + -1);
        local_58 = 2;
        local_68 = local_4c;
        do {
          if (0 < (int)sVar22) {
            pbVar32 = local_64 + -uVar19;
            pbVar28 = pbVar32 + uVar19 * 2;
            pbVar26 = local_64;
            puVar20 = local_68;
            do {
              pbVar26 = pbVar26 + 1;
              bVar2 = *pbVar26;
              pbVar32 = pbVar32 + 1;
              pbVar28 = pbVar28 + 1;
              iVar12 = (uint)bVar2 - (uint)*pbVar32;
              iVar18 = (uint)bVar2 - (uint)*pbVar28;
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
              if (iVar12 <= iVar18) {
                iVar18 = iVar12;
              }
              if ((iVar33 < iVar18) &&
                 (uVar6 = (short)(ushort)bVar2 * 4 + ((uint)*pbVar32 + (uint)*pbVar28) * -3 +
                          (uint)pbVar26[uVar19 * -2] + (uint)pbVar26[uVar19 * 2],
                 uVar16 = (int)uVar6 >> 0x1f, iVar14 < (int)((uVar6 ^ uVar16) - uVar16))) {
                *puVar20 = 0xff;
              }
              puVar20 = puVar20 + 1;
            } while (pbVar21 != pbVar26);
          }
          local_68 = local_68 + iVar4;
          local_58 = local_58 + 1;
          local_64 = local_64 + uVar19;
          pbVar21 = pbVar21 + uVar19;
        } while (local_58 != local_5c + -2);
        local_48 = (local_5c + -4) * uVar19 + local_48;
        local_4c = local_4c + (local_5c + -4) * iVar4;
      }
      if (0 < (int)sVar22) {
        pbVar32 = (byte *)((uVar19 - 1) + local_48);
        pbVar21 = (byte *)(local_48 + -1);
        pbVar26 = (byte *)(local_48 + ~uVar19);
        puVar20 = local_4c;
        do {
          pbVar21 = pbVar21 + 1;
          bVar2 = *pbVar21;
          pbVar26 = pbVar26 + 1;
          pbVar32 = pbVar32 + 1;
          iVar12 = (uint)bVar2 - (uint)*pbVar26;
          iVar18 = (uint)bVar2 - (uint)*pbVar32;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar18 < 0) {
            iVar18 = -iVar18;
          }
          if (iVar12 <= iVar18) {
            iVar18 = iVar12;
          }
          if ((iVar33 < iVar18) &&
             (uVar6 = (short)(ushort)pbVar21[uVar19 * -2] * 2 +
                      (short)(ushort)bVar2 * 4 + ((uint)*pbVar26 + (uint)*pbVar32) * -3,
             uVar16 = (int)uVar6 >> 0x1f, iVar14 < (int)((uVar6 ^ uVar16) - uVar16))) {
            *puVar20 = 0xff;
          }
          puVar20 = puVar20 + 1;
        } while ((byte *)(local_48 + (sVar22 - 1)) != pbVar21);
        local_48 = local_48 + uVar19;
        pbVar26 = (byte *)(~uVar19 + local_48);
        local_4c = local_4c + iVar4;
        pbVar21 = (byte *)(local_48 + -1);
        do {
          pbVar21 = pbVar21 + 1;
          pbVar26 = pbVar26 + 1;
          iVar12 = (uint)*pbVar21 - (uint)*pbVar26;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar33 < iVar12) {
            iVar12 = (short)(ushort)pbVar21[uVar19 * -2] * 2 +
                     (short)(ushort)*pbVar21 * 4 + (uint)*pbVar26 * -6;
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar14 < iVar12) {
              *local_4c = 0xff;
            }
          }
          local_4c = local_4c + 1;
        } while ((byte *)((sVar22 - 1) + local_48) != pbVar21);
      }
LAB_0004fde2:
      sVar3 = *(size_t *)(param_2 + 0x44);
      iVar18 = *(int *)(param_1 + 0x7c);
      iVar12 = *(int *)(param_2 + 0x48);
    }
    local_54 = local_54 + 1;
    local_38 = local_38 + 1;
  } while( true );
}
