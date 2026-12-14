// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021014、FUN_00035678、FUN_00020f48、FUN_00020f04、FUN_00024ad4，使用字符串 "BINARY"，并访问全局量 LAB_0004fea6，根据条件分支处理。
// 名称：FUN_0004fc48
// 地址：0x4fc48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004fc48(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int iVar12;
  size_t sVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  char *pcVar19;
  char cVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  byte bVar24;
  char cVar25;
  ushort uVar26;
  short sVar27;
  int iVar28;
  undefined4 uVar29;
  undefined4 *puVar30;
  char *pcVar31;
  int iVar32;
  undefined1 *puVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  byte *pbVar40;
  ushort uVar41;
  uint uVar42;
  undefined4 *puVar43;
  int *piVar44;
  int *piVar45;
  int *piVar46;
  int *piVar47;
  int iVar48;
  char *pcVar49;
  bool bVar50;
  bool bVar51;
  undefined8 uVar52;
  ulonglong uVar53;
  ulonglong uVar54;
  uint local_80;
  uint uStack_7c;
  undefined8 local_68;
  int local_5c;
  int local_54;
  undefined4 local_30;
  undefined4 local_2c [2];

  puVar43 = (undefined4 *)*param_2;
  piVar45 = (int *)*puVar43;
  iVar28 = *piVar45;
  if (*(char *)(iVar28 + 0x45) != '\0') {
    return;
  }
  iVar21 = param_3 * 0x30;
  piVar47 = puVar43 + 0x7a;
  iVar38 = param_2[5] + iVar21;
  pbVar40 = *(byte **)(param_2[5] + iVar21);
  uVar52 = FUN_00021014(piVar47,*(undefined4 *)(pbVar40 + 0xc));
  uVar39 = (uint)((ulonglong)uVar52 >> 0x20);
  uVar22 = (uint)uVar52;
  uVar42 = (uint)*pbVar40;
  if (uVar42 == 0x21) {
    iVar48 = FUN_00035678(piVar45,pbVar40);
    if (iVar48 != 0) {
      return;
    }
    uVar8 = *(uint *)(pbVar40 + 4);
    if ((int)(uVar8 << 0x14) < 0) {
      uVar52 = FUN_00020f48(piVar47);
      *(undefined8 *)(iVar38 + 0x20) = uVar52;
    }
    else {
      if (*(int *)(pbVar40 + 0x14) == 0) {
        uVar52 = 0;
      }
      else {
        uVar52 = FUN_00020f04(piVar47);
      }
      *(undefined8 *)(iVar38 + 0x20) = uVar52;
    }
    uVar52 = FUN_00021014(piVar47,pbVar40);
    if ((uVar8 & 1) != 0) goto LAB_0004fea6;
    *(undefined2 *)(iVar38 + 0xc) = 0;
    *(undefined8 *)(iVar38 + 0x28) = uVar52;
    local_68 = 0;
    *(undefined4 *)(iVar38 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar38 + 0x14) = 0xffffffff;
LAB_0004fcd8:
    iVar48 = *(int *)(pbVar40 + 0xc);
    if (iVar48 != 0) {
      do {
        if (-1 < *(int *)(iVar48 + 4) << 0x13) break;
        if (*(int *)(iVar48 + 4) << 0xd < 0) {
          iVar48 = **(int **)(*(int *)(iVar48 + 0x14) + 4);
        }
        else {
          iVar48 = *(int *)(iVar48 + 0xc);
        }
      } while (iVar48 != 0);
    }
    iVar34 = *(int *)(pbVar40 + 0x10);
    while ((iVar34 != 0 && (*(int *)(iVar34 + 4) << 0x13 < 0))) {
      if (*(int *)(iVar34 + 4) << 0xd < 0) {
        iVar34 = **(int **)(*(int *)(iVar34 + 0x14) + 4);
      }
      else {
        iVar34 = *(int *)(iVar34 + 0xc);
      }
    }
    if ((uVar39 & *(uint *)(iVar38 + 0x24)) == 0 && (uVar22 & *(uint *)(iVar38 + 0x20)) == 0) {
      uVar26 = 0x1fff;
    }
    else {
      uVar26 = 0x800;
    }
    if (0 < *(int *)(iVar38 + 0x18)) {
      iVar48 = *(int *)(*(int *)(iVar38 + 0x18) * 0x14 + *(int *)(*(int *)(iVar48 + 0x14) + 4) +
                       -0x14);
    }
    iVar48 = FUN_00024ad4(param_1,uVar42,uVar22,uVar39,iVar48,&local_30,local_2c);
    if (iVar48 != 0) {
      *(undefined4 *)(iVar38 + 0x1c) = local_2c[0];
      uVar29 = local_2c[0];
      if (uVar42 == 0x21) {
        uVar29 = 1;
      }
      uVar41 = (ushort)uVar29;
      *(undefined4 *)(iVar38 + 0x14) = local_30;
      if (uVar42 != 0x21) {
        if (uVar42 == 0x22) {
          uVar41 = 0x100;
        }
        else if (uVar42 == 0x1d) {
          uVar41 = 0x80;
        }
        else {
          uVar41 = (ushort)(2 << (uVar42 - 0x25 & 0xff));
        }
      }
      *(ushort *)(iVar38 + 0xc) = uVar41 & uVar26;
    }
    if (uVar42 == 0x1d) {
      *(ushort *)(iVar38 + 10) = *(ushort *)(iVar38 + 10) | 0x800;
    }
    if ((iVar34 != 0) &&
       (iVar48 = FUN_00024ad4(param_1,uVar42,*(undefined4 *)(iVar38 + 0x20),
                              *(undefined4 *)(iVar38 + 0x24),iVar34,&local_30,local_2c), iVar48 != 0
       )) {
      if (*(int *)(iVar38 + 0x14) < 0) {
        uVar41 = 0;
        pbVar7 = pbVar40;
        local_5c = iVar38;
      }
      else {
        pbVar7 = (byte *)FUN_00027b68(iVar28,pbVar40,0);
        if (*(char *)(iVar28 + 0x45) != '\0') {
          if (pbVar7 != (byte *)0x0) {
            FUN_00025c58(iVar28,pbVar7);
          }
          return;
        }
        iVar38 = FUN_00025f2c(param_2,pbVar7,3);
        if (iVar38 == 0) {
          return;
        }
        local_5c = iVar38 * 0x30 + param_2[5];
        iVar38 = iVar21 + param_2[5];
        uVar6 = *(undefined2 *)(iVar38 + 8);
        *(int *)(local_5c + 0x10) = param_3;
        *(undefined2 *)(local_5c + 8) = uVar6;
        *(char *)(iVar38 + 0xe) = *(char *)(iVar38 + 0xe) + '\x01';
        if (uVar42 == 0x1d) {
          *(ushort *)(local_5c + 10) = *(ushort *)(local_5c + 10) | 0x800;
        }
        iVar38 = param_2[5] + iVar21;
        uVar41 = *(ushort *)(*piVar45 + 0x40) & 0x200;
        bVar50 = (*(ushort *)(*piVar45 + 0x40) & 0x200) != 0;
        if (bVar50) {
          uVar41 = 0;
        }
        *(ushort *)(iVar38 + 10) = *(ushort *)(iVar38 + 10) | 8;
        if (!bVar50) {
          if ((*pbVar7 - 0x1d & 0xf7) == 0) {
            if (-1 < *(int *)(pbVar7 + 4) << 0x1f) {
              uVar8 = FUN_00018c78(*(undefined4 *)(pbVar7 + 0xc));
              uVar42 = FUN_00018c78(*(undefined4 *)(pbVar7 + 0x10));
              if (uVar8 != uVar42) {
                if (0x42 < uVar42) {
                  uVar42 = uVar8;
                }
                if (uVar42 < 0x43) goto LAB_000501da;
              }
              puVar43 = (undefined4 *)
                        FUN_000397b0(piVar45,*(undefined4 *)(pbVar7 + 0xc),
                                     *(undefined4 *)(pbVar7 + 0x10));
              if (puVar43 != (undefined4 *)0x0) {
                pbVar15 = (byte *)*puVar43;
                uVar42 = (uint)*pbVar15;
                if ((&DAT_000842d0)[uVar42] == 'b') {
                  pcVar49 = "BINARY";
                  do {
                    if (uVar42 == 0) goto LAB_000501ce;
                    pbVar15 = pbVar15 + 1;
                    uVar42 = (uint)*pbVar15;
                    pcVar49 = pcVar49 + 1;
                  } while ((&DAT_000842d0)[uVar42] == (&DAT_000842d0)[(byte)*pcVar49]);
                }
                puVar43 = (undefined4 *)FUN_000396cc(piVar45,*(undefined4 *)(pbVar7 + 0xc));
                uVar29 = 0;
                if (puVar43 != (undefined4 *)0x0) {
                  uVar29 = *puVar43;
                }
                puVar43 = (undefined4 *)FUN_000396cc(piVar45,*(undefined4 *)(pbVar7 + 0x10));
                uVar16 = 0;
                if (puVar43 != (undefined4 *)0x0) {
                  uVar16 = *puVar43;
                }
                iVar48 = sqlite3_stricmp(uVar29,uVar16);
                if (iVar48 != 0) goto LAB_000501da;
              }
LAB_000501ce:
              uVar41 = 0x800;
              *(ushort *)(iVar38 + 0xc) = *(ushort *)(iVar38 + 0xc) | 0x800;
            }
          }
        }
      }
LAB_000501da:
      iVar48 = *(int *)(pbVar7 + 0xc);
      iVar34 = *(int *)(pbVar7 + 0x10);
      uVar42 = *(uint *)(iVar34 + 4) & 0x100;
      if (uVar42 == (*(uint *)(iVar48 + 4) & 0x100)) {
        if (uVar42 == 0) {
          iVar48 = FUN_000396cc(piVar45);
          if (iVar48 == 0) {
            iVar48 = *(int *)(pbVar7 + 0xc);
            iVar34 = *(int *)(pbVar7 + 0x10);
          }
          else {
            iVar48 = *(int *)(pbVar7 + 0xc);
            iVar34 = *(int *)(pbVar7 + 0x10);
            *(uint *)(iVar48 + 4) = *(uint *)(iVar48 + 4) | 0x100;
          }
        }
        else {
          *(uint *)(iVar34 + 4) = *(uint *)(iVar34 + 4) & 0xfffffeff;
        }
      }
      bVar24 = *pbVar7;
      *(int *)(pbVar7 + 0xc) = iVar34;
      *(int *)(pbVar7 + 0x10) = iVar48;
      if (0x25 < bVar24) {
        bVar24 = (bVar24 - 0x26 ^ 2) + 0x26;
        *pbVar7 = bVar24;
      }
      *(uint *)(local_5c + 0x20) = uVar22 | (uint)local_68;
      *(uint *)(local_5c + 0x24) = uVar39 | local_68._4_4_;
      *(undefined4 *)(local_5c + 0x1c) = local_2c[0];
      *(undefined4 *)(local_5c + 0x14) = local_30;
      *(undefined8 *)(local_5c + 0x28) = uVar52;
      if (bVar24 == 0x21) {
        sVar27 = 1;
      }
      else if (bVar24 == 0x22) {
        sVar27 = 0x100;
      }
      else if (bVar24 == 0x1d) {
        sVar27 = 0x80;
      }
      else {
        sVar27 = (short)(2 << (uint)(byte)(bVar24 - 0x25));
      }
      *(ushort *)(local_5c + 0xc) = uVar41 + sVar27 & uVar26;
    }
LAB_0004fe80:
    if (*(char *)(param_2 + 2) == '\x1c') {
      bVar24 = *pbVar40;
      if (bVar24 == 0x97) {
        piVar35 = *(int **)(pbVar40 + 0x14);
        if (piVar35 != (int *)0x0) {
          if (*piVar35 == 2) {
            iVar48 = *piVar45;
            iVar34 = FUN_0001e6b4(iVar48,*(undefined4 *)(pbVar40 + 8),2,1,0);
            if ((iVar34 != 0) && (uVar26 = *(ushort *)(iVar34 + 2), (int)((uint)uVar26 << 0x1d) < 0)
               ) {
              iVar36 = *(int *)(pbVar40 + 0x14);
              pcVar49 = *(char **)(*(int *)(iVar36 + 4) + 0x14);
              if (*pcVar49 == -0x68) {
                pcVar31 = *(char **)(iVar34 + 4);
                cVar20 = *pcVar31;
                cVar2 = pcVar31[1];
                cVar3 = pcVar31[2];
                iVar34 = FUN_00018c78(pcVar49);
                if ((iVar34 == 0x42) &&
                   (-1 < (int)((uint)*(byte *)(*(int *)(pcVar49 + 0x2c) + 0x2a) << 0x1b))) {
                  pcVar49 = (char *)**(undefined4 **)(iVar36 + 4);
                  while( true ) {
                    if (pcVar49 == (char *)0x0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xff,0x511fa);
                      (*pcVar1)();
                    }
                    if ((*(uint *)(pcVar49 + 4) & 0x1000) == 0) break;
                    if ((int)(*(uint *)(pcVar49 + 4) << 0xd) < 0) {
                      pcVar49 = (char *)**(undefined4 **)(*(int *)(pcVar49 + 0x14) + 4);
                    }
                    else {
                      pcVar49 = *(char **)(pcVar49 + 0xc);
                    }
                  }
                  cVar4 = *pcVar49;
                  if (cVar4 == -0x79) {
                    iVar34 = (int)*(short *)(pcVar49 + 0x20);
                    puVar43 = (undefined4 *)piVar45[0x6c];
                    if ((puVar43 != (undefined4 *)0x0) &&
                       (iVar36 = *(short *)(pcVar49 + 0x20) * 0x28 + -0x28 + puVar43[0x1d],
                       -1 < (int)((uint)*(ushort *)(iVar36 + 8) << 0x1f))) {
                      uVar29 = *puVar43;
                      local_80 = FUN_0001d698(uVar29,iVar34,0x28,0);
                      if (local_80 != 0) {
                        *(undefined4 *)(local_80 + 0x20) = uVar29;
                        *(undefined2 *)(local_80 + 8) = 1;
                        FUN_0002cd5c(local_80,iVar36);
                        iVar36 = sqlite3_value_type(local_80);
                        if (iVar36 == 3) {
                          pcVar31 = (char *)sqlite3_value_text(local_80);
                          iVar36 = piVar45[2];
                          if (iVar34 < 0x21) {
                            *(uint *)(iVar36 + 0xc4) =
                                 1 << (iVar34 - 1U & 0xff) | *(uint *)(iVar36 + 0xc4);
                          }
                          else {
                            *(undefined4 *)(iVar36 + 0xc4) = 0xffffffff;
                          }
                          goto LAB_00050bae;
                        }
                        iVar48 = piVar45[2];
                        if (iVar34 < 0x21) {
                          *(uint *)(iVar48 + 0xc4) =
                               *(uint *)(iVar48 + 0xc4) | 1 << (iVar34 - 1U & 0xff);
                        }
                        else {
                          *(undefined4 *)(iVar48 + 0xc4) = 0xffffffff;
                        }
                        goto LAB_00050624;
                      }
                    }
                    iVar48 = piVar45[2];
                    if (iVar34 < 0x21) {
                      local_80 = 0;
                      *(uint *)(iVar48 + 0xc4) =
                           *(uint *)(iVar48 + 0xc4) | 1 << (iVar34 - 1U & 0xff);
                    }
                    else {
                      *(undefined4 *)(iVar48 + 0xc4) = 0xffffffff;
                      local_80 = 0;
                    }
                  }
                  else {
                    local_80 = 0;
                    if (cVar4 == 'a') {
                      pcVar31 = *(char **)(pcVar49 + 8);
LAB_00050bae:
                      if ((pcVar31 != (char *)0x0) && (cVar25 = *pcVar31, cVar25 != '\0')) {
                        iVar34 = 0;
                        pcVar19 = pcVar31;
                        do {
                          if (((cVar20 == cVar25) || (cVar2 == cVar25)) || (cVar25 == cVar3)) {
                            if (iVar34 == 0) goto LAB_00050624;
                            break;
                          }
                          pcVar19 = pcVar19 + 1;
                          cVar25 = *pcVar19;
                          iVar34 = iVar34 + 1;
                        } while (cVar25 != '\0');
                        if (pcVar31[iVar34 + -1] != -1) {
                          if (cVar20 == cVar25) {
                            bVar50 = pcVar31[iVar34 + 1] == '\0';
                          }
                          else {
                            bVar50 = false;
                          }
                          iVar36 = FUN_0001dc88(iVar48,0x61);
                          iVar48 = iVar36;
                          if (iVar36 == 0) {
                            if (cVar4 == -0x79) goto LAB_00050ffc;
                            FUN_00027000(local_80);
                            iVar34 = *(int *)(*(int *)(*(int *)(pbVar40 + 0x14) + 4) + 0x14);
                          }
                          else {
                            *(undefined1 *)(*(int *)(iVar36 + 8) + iVar34) = 0;
                            if (cVar4 == -0x79) {
LAB_00050ffc:
                              piVar35 = (int *)piVar45[2];
                              if (*(short *)(pcVar49 + 0x20) < 0x21) {
                                uVar22 = 1 << ((int)*(short *)(pcVar49 + 0x20) - 1U & 0xff) |
                                         piVar35[0x31];
                              }
                              else {
                                uVar22 = 0xffffffff;
                              }
                              piVar35[0x31] = uVar22;
                              if ((bVar50) && (*(char *)(*(int *)(pcVar49 + 8) + 1) != '\0')) {
                                if (*(char *)((int)piVar45 + 0x13) == '\0') {
                                  iVar34 = piVar45[0xb] + 1;
                                  piVar45[0xb] = iVar34;
                                }
                                else {
                                  bVar24 = *(char *)((int)piVar45 + 0x13) - 1;
                                  *(byte *)((int)piVar45 + 0x13) = bVar24;
                                  iVar34 = piVar45[bVar24 + 0x58];
                                }
                                FUN_0004c6a0(piVar45,pcVar49);
                                if (*(char *)(*piVar35 + 0x45) == '\0') {
                                  puVar33 = (undefined1 *)
                                            ((piVar35[0x22] + -1) * 0x14 + piVar35[0x16]);
                                }
                                else {
                                  puVar33 = &DAT_0009a104;
                                }
                                *(undefined4 *)(puVar33 + 0xc) = 0;
                                if (iVar34 != 0) {
                                  FUN_000207bc(piVar45,iVar34);
                                }
                              }
                              FUN_00027000(local_80);
                              iVar34 = *(int *)(*(int *)(*(int *)(pbVar40 + 0x14) + 4) + 0x14);
                              if (iVar36 == 0) goto LAB_00050c6a;
                            }
                            else {
                              FUN_00027000(local_80);
                              iVar34 = *(int *)(*(int *)(*(int *)(pbVar40 + 0x14) + 4) + 0x14);
                            }
                            iVar48 = FUN_00027b68(iVar28,iVar36,0);
                          }
LAB_00050c6a:
                          if ((int)((uint)uVar26 << 0x1c) < 0) {
                            if (*(char *)(iVar28 + 0x45) == '\0') {
                              pcVar49 = *(char **)(iVar48 + 8);
                              if (pcVar49 == (char *)0x0) {
                                pcVar31 = (char *)0xffffffff;
                                bVar24 = bRamffffffff;
                              }
                              else {
                                sVar13 = strlen(pcVar49);
                                iVar38 = (sVar13 & 0x3fffffff) - 1;
                                pcVar31 = pcVar49 + iVar38;
                                bVar24 = pcVar49[iVar38];
                              }
                              *pcVar31 = bVar24 + 1;
                              pcVar49 = "BINARY";
                            }
                            else {
                              pcVar49 = "BINARY";
                            }
                          }
                          else {
                            if (*(char *)(*piVar45 + 0x45) == '\0') {
                              pbVar7 = *(byte **)(iVar36 + 8);
                              *(ushort *)(iVar38 + 10) = *(ushort *)(iVar38 + 10) | 0x400;
                              uVar22 = (uint)*pbVar7;
                              if (uVar22 != 0) {
                                iVar38 = 0;
                                do {
                                  uVar5 = (&DAT_000842d0)[uVar22];
                                  *pbVar7 = (byte)uVar22 & ~((&DAT_000841c0)[uVar22] & 0x20);
                                  *(undefined1 *)(*(int *)(iVar48 + 8) + iVar38) = uVar5;
                                  iVar38 = iVar38 + 1;
                                  pbVar7 = (byte *)(*(int *)(iVar36 + 8) + iVar38);
                                  uVar22 = (uint)*(byte *)(*(int *)(iVar36 + 8) + iVar38);
                                } while (uVar22 != 0);
                              }
                            }
                            if (*(char *)(iVar28 + 0x45) == '\0') {
                              pcVar49 = *(char **)(iVar48 + 8);
                              if (pcVar49 == (char *)0x0) {
                                pcVar31 = (char *)0xffffffff;
                                bVar24 = bRamffffffff;
                              }
                              else {
                                sVar13 = strlen(pcVar49);
                                iVar38 = (sVar13 & 0x3fffffff) - 1;
                                pcVar31 = pcVar49 + iVar38;
                                bVar24 = pcVar49[iVar38];
                              }
                              pcVar49 = "NOCASE";
                              if (bVar24 == 0x40) {
                                bVar50 = false;
                              }
                              *pcVar31 = (&DAT_000842d0)[bVar24] + '\x01';
                            }
                            else {
                              pcVar49 = "NOCASE";
                            }
                          }
                          if (iVar34 == 0) {
                            uVar29 = FUN_000265fc(piVar45,0,pcVar49);
                            iVar38 = FUN_00036d18(piVar45,0x29,uVar29,iVar36,0);
                            if (iVar38 == 0) {
                              iVar38 = 0;
                            }
                            else {
                              uVar22 = *(uint *)(pbVar40 + 4);
                              *(undefined2 *)(iVar38 + 0x24) = *(undefined2 *)(pbVar40 + 0x24);
                              *(uint *)(iVar38 + 4) = *(uint *)(iVar38 + 4) | uVar22 & 1;
                            }
                            iVar36 = FUN_00025f2c(param_2,iVar38,0x103);
                            FUN_0004fc48(param_1,param_2,iVar36);
                            uVar29 = 0;
                          }
                          else {
                            uVar29 = FUN_00027b68(iVar28,iVar34,0);
                            uVar29 = FUN_000265fc(piVar45,uVar29,pcVar49);
                            iVar38 = FUN_00036d18(piVar45,0x29,uVar29,iVar36,0);
                            if (iVar38 != 0) {
                              uVar22 = *(uint *)(pbVar40 + 4);
                              *(undefined2 *)(iVar38 + 0x24) = *(undefined2 *)(pbVar40 + 0x24);
                              *(uint *)(iVar38 + 4) = *(uint *)(iVar38 + 4) | uVar22 & 1;
                            }
                            iVar36 = FUN_00025f2c(param_2,iVar38,0x103);
                            FUN_0004fc48(param_1,param_2,iVar36);
                            uVar29 = FUN_00027b68(iVar28,iVar34,0);
                          }
                          uVar29 = FUN_000265fc(piVar45,uVar29,pcVar49);
                          iVar38 = FUN_00036d18(piVar45,0x28,uVar29,iVar48,0);
                          if (iVar38 != 0) {
                            uVar22 = *(uint *)(pbVar40 + 4);
                            *(undefined2 *)(iVar38 + 0x24) = *(undefined2 *)(pbVar40 + 0x24);
                            *(uint *)(iVar38 + 4) = *(uint *)(iVar38 + 4) | uVar22 & 1;
                          }
                          iVar48 = FUN_00025f2c(param_2,iVar38,0x103);
                          FUN_0004fc48(param_1,param_2,iVar48);
                          iVar34 = param_2[5];
                          iVar38 = iVar34 + iVar21;
                          if (bVar50) {
                            iVar36 = iVar36 * 0x30 + iVar34;
                            iVar34 = iVar48 * 0x30 + iVar34;
                            *(undefined2 *)(iVar36 + 8) = *(undefined2 *)(iVar38 + 8);
                            uVar6 = *(undefined2 *)(iVar38 + 8);
                            *(int *)(iVar36 + 0x10) = param_3;
                            cVar20 = *(char *)(iVar38 + 0xe);
                            *(undefined2 *)(iVar34 + 8) = uVar6;
                            *(int *)(iVar34 + 0x10) = param_3;
                            *(char *)(iVar38 + 0xe) = cVar20 + '\x02';
                          }
                          goto LAB_0005033c;
                        }
                      }
                    }
                  }
LAB_00050624:
                  FUN_00027000(local_80);
                }
              }
            }
LAB_0005033c:
            if (*(char *)(param_2 + 2) != '\x1c') goto LAB_0004fe86;
            bVar24 = *pbVar40;
            if (bVar24 != 0x97) goto LAB_0004ff62;
            piVar35 = *(int **)(pbVar40 + 0x14);
          }
          if ((piVar35 != (int *)0x0) && (*piVar35 == 2)) {
            pcVar49 = (char *)((int *)piVar35[1])[5];
            if ((*pcVar49 == -0x68) &&
               ((int)((uint)*(byte *)(*(int *)(pcVar49 + 0x2c) + 0x2a) << 0x1b) < 0)) {
              iVar38 = 0;
              uVar22 = (uint)**(byte **)(pbVar40 + 8);
              cVar20 = 'm';
              pbVar7 = (byte *)0x83ce4;
              while( true ) {
                if ((&DAT_000842d0)[uVar22] == cVar20) {
                  pbVar15 = *(byte **)(pbVar40 + 8);
                  uVar39 = uVar22;
                  do {
                    if (uVar39 == 0) {
                      iVar48 = *(int *)piVar35[1];
                      uVar5 = (&UNK_0009837c)[iVar38 * 8];
                      uVar53 = FUN_00021014(piVar47,iVar48);
                      uVar54 = FUN_00021014(piVar47,pcVar49);
                      if ((uVar53 & uVar54) != 0) goto LAB_0004fe86;
                      uVar29 = 0;
                      if (iVar48 != 0) {
                        uVar29 = FUN_00027b68(iVar28,iVar48,0,0);
                      }
                      uVar29 = FUN_00036d18(piVar45,0x1e,0,uVar29,0);
                      iVar28 = FUN_00025f2c(param_2,uVar29,3);
                      uVar29 = *(undefined4 *)(pcVar49 + 0x1c);
                      sVar27 = *(short *)(pcVar49 + 0x20);
                      iVar28 = iVar28 * 0x30 + param_2[5];
                      iVar38 = param_2[5] + iVar21;
                      *(undefined1 *)(iVar28 + 0xf) = uVar5;
                      uVar6 = *(undefined2 *)(iVar38 + 8);
                      *(int *)(iVar28 + 0x1c) = (int)sVar27;
                      *(ulonglong *)(iVar28 + 0x20) = uVar53;
                      *(undefined4 *)(iVar28 + 0x14) = uVar29;
                      *(int *)(iVar28 + 0x10) = param_3;
                      *(undefined2 *)(iVar28 + 8) = uVar6;
                      *(undefined2 *)(iVar28 + 0xc) = 0x40;
                      *(char *)(iVar38 + 0xe) = *(char *)(iVar38 + 0xe) + '\x01';
                      iVar48 = param_2[5];
                      iVar38 = iVar48 + iVar21;
                      uVar29 = *(undefined4 *)(iVar38 + 0x2c);
                      *(ushort *)(iVar38 + 10) = *(ushort *)(iVar38 + 10) | 8;
                      *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)(iVar38 + 0x28);
                      *(undefined4 *)(iVar28 + 0x2c) = uVar29;
                      if (*(char *)(param_2 + 2) != '\x1c') goto LAB_0004fe88;
                      bVar24 = *pbVar40;
                      goto LAB_0004ff62;
                    }
                    pbVar15 = pbVar15 + 1;
                    uVar39 = (uint)*pbVar15;
                    pbVar7 = pbVar7 + 1;
                  } while ((&DAT_000842d0)[uVar39] == (&DAT_000842d0)[*pbVar7]);
                }
                iVar38 = iVar38 + 1;
                if (iVar38 == 4) break;
                pbVar7 = *(byte **)(&DAT_00098378 + iVar38 * 8);
                cVar20 = (&DAT_000842d0)[*pbVar7];
              }
            }
          }
        }
      }
      else {
LAB_0004ff62:
        if ((bVar24 - 0x1d & 0xf7) == 0) {
          pcVar49 = *(char **)(pbVar40 + 0xc);
          cVar20 = *pcVar49;
          if (cVar20 == -99) {
            cVar20 = pcVar49[0x26];
          }
          if (cVar20 == -0x62) {
            iVar28 = **(int **)(pcVar49 + 0x14);
          }
          else {
            if (cVar20 != 'w') goto LAB_0004ff84;
            iVar28 = *(int *)**(undefined4 **)(pcVar49 + 0x14);
          }
          if ((1 < iVar28) &&
             ((-1 < *(int *)(pcVar49 + 4) << 0x14 ||
              (-1 < *(int *)(*(int *)(pbVar40 + 0x10) + 4) << 0x14)))) {
            if ((cVar20 != -0x62) && (cVar20 != 'w')) {
              iVar28 = 1;
            }
            iVar38 = 0;
            while( true ) {
              uVar29 = FUN_00036dd8(piVar45,pcVar49,iVar38);
              uVar16 = FUN_00036dd8(piVar45,*(undefined4 *)(pbVar40 + 0x10),iVar38);
              iVar48 = FUN_00036d18(piVar45,*pbVar40,uVar29,uVar16,0);
              if (iVar48 != 0) {
                uVar22 = *(uint *)(pbVar40 + 4);
                *(undefined2 *)(iVar48 + 0x24) = *(undefined2 *)(pbVar40 + 0x24);
                *(uint *)(iVar48 + 4) = *(uint *)(iVar48 + 4) | uVar22 & 1;
              }
              iVar38 = iVar38 + 1;
              uVar29 = FUN_00025f2c(param_2);
              FUN_0004fc48(param_1,param_2,uVar29);
              if (iVar28 <= iVar38) break;
              pcVar49 = *(char **)(pbVar40 + 0xc);
            }
            iVar48 = param_2[5];
            iVar38 = iVar48 + iVar21;
            *(undefined2 *)(iVar38 + 10) = 6;
            *(undefined2 *)(iVar38 + 0xc) = 0;
            if (*(char *)(param_2 + 2) != '\x1c') goto LAB_0004fe88;
            bVar24 = *pbVar40;
          }
        }
LAB_0004ff84:
        if ((((bVar24 == 0x21) && (*(int *)(iVar38 + 0x18) == 0)) &&
            (pcVar49 = *(char **)(pbVar40 + 0xc), *pcVar49 == -0x62)) &&
           (*(int *)(*(int *)(pbVar40 + 0x14) + 0x30) == 0)) {
          iVar28 = 0;
          do {
            iVar38 = **(int **)(pcVar49 + 0x14);
            while( true ) {
              if (iVar38 <= iVar28) goto LAB_0004fe86;
              iVar28 = iVar28 + 1;
              iVar38 = FUN_00025f2c(param_2,pbVar40,2);
              *(int *)(param_2[5] + iVar38 * 0x30 + 0x18) = iVar28;
              FUN_0004fc48(param_1,param_2,iVar38);
              iVar48 = param_2[5] + iVar21;
              iVar38 = param_2[5] + iVar38 * 0x30;
              uVar6 = *(undefined2 *)(iVar48 + 8);
              *(int *)(iVar38 + 0x10) = param_3;
              *(undefined2 *)(iVar38 + 8) = uVar6;
              *(char *)(iVar48 + 0xe) = *(char *)(iVar48 + 0xe) + '\x01';
              pcVar49 = *(char **)(pbVar40 + 0xc);
              cVar20 = *pcVar49;
              if (cVar20 == -99) {
                cVar20 = pcVar49[0x26];
              }
              if (cVar20 == -0x62) break;
              if (cVar20 == 'w') {
                iVar38 = *(int *)**(undefined4 **)(pcVar49 + 0x14);
              }
              else {
                iVar38 = 1;
              }
            }
          } while( true );
        }
      }
    }
  }
  else {
    if (uVar42 == 0x22) {
      *(undefined4 *)(iVar38 + 0x20) = 0;
      *(undefined4 *)(iVar38 + 0x24) = 0;
      uVar52 = FUN_00021014(piVar47,pbVar40);
      if ((*(uint *)(pbVar40 + 4) & 1) == 0) {
        *(undefined2 *)(iVar38 + 0xc) = 0;
        local_68 = 0;
        *(undefined8 *)(iVar38 + 0x28) = uVar52;
        *(undefined4 *)(iVar38 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar38 + 0x14) = 0xffffffff;
        goto LAB_0004fcd8;
      }
LAB_0004fea6:
      uStack_7c = (uint)((ulonglong)uVar52 >> 0x20);
      local_80 = (uint)uVar52;
      if (0 < (int)puVar43[0x7a]) {
        uVar8 = 0;
        piVar35 = piVar47;
        do {
          piVar35 = piVar35 + 1;
          if ((int)*(short *)(pbVar40 + 0x24) == *piVar35) {
            uVar14 = 0 << (uVar8 & 0xff) | 1 << (uVar8 - 0x20 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
            uVar8 = 1 << (uVar8 & 0xff);
            uVar52 = CONCAT44(uStack_7c | uVar14,local_80 | uVar8);
            local_68 = CONCAT44((uVar14 - 1) + (uint)(uVar8 != 0),uVar8 - 1);
            goto LAB_0004fe32;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != puVar43[0x7a]);
      }
      local_68 = 0xff;
    }
    else {
      uVar52 = FUN_00021014(piVar47,*(undefined4 *)(pbVar40 + 0x10));
      *(undefined8 *)(iVar38 + 0x20) = uVar52;
      uVar52 = FUN_00021014(piVar47,pbVar40);
      if (*(int *)(pbVar40 + 4) << 0x1f < 0) goto LAB_0004fea6;
      local_68 = 0;
    }
LAB_0004fe32:
    bVar50 = 0x20 < uVar42;
    if (uVar42 != 0x21) {
      bVar50 = 3 < uVar42 - 0x25;
    }
    *(undefined8 *)(iVar38 + 0x28) = uVar52;
    *(undefined4 *)(iVar38 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar38 + 0x14) = 0xffffffff;
    *(undefined2 *)(iVar38 + 0xc) = 0;
    if ((!bVar50 || (uVar42 == 0x21 || uVar42 - 0x25 == 4)) || (uVar42 == 0x1d || uVar42 == 0x22))
    goto LAB_0004fcd8;
    iVar48 = 0;
    if (*pbVar40 != 0x20) {
      if (*pbVar40 == 0x1b) {
        puVar30 = (undefined4 *)*param_2;
        piVar35 = (int *)*puVar30;
        iVar38 = *(int *)(param_2[5] + iVar21);
        local_54 = iVar21 + param_2[5];
        iVar48 = *piVar35;
        puVar43 = (undefined4 *)FUN_0001d698(iVar48,iVar48,0x1a0,0);
        *(undefined4 **)(local_54 + 0x1c) = puVar43;
        if (puVar43 != (undefined4 *)0x0) {
          *(ushort *)(local_54 + 10) = *(ushort *)(local_54 + 10) | 0x10;
          pvVar10 = memset(puVar43 + 6,0,0x180);
          puVar43[1] = 0;
          puVar43[3] = 0;
          *puVar43 = puVar30;
          puVar43[5] = pvVar10;
          puVar43[4] = 8;
          FUN_00026050(puVar43,iVar38,0x1b);
          iVar36 = puVar43[3];
          iVar34 = iVar36 + -1;
          if (iVar34 < 0) {
            if (*(char *)(iVar48 + 0x45) == '\0') {
              piVar44 = (int *)puVar43[5];
LAB_00050a54:
              local_80 = 0xffffffff;
              uStack_7c = 0xffffffff;
              puVar43[0x66] = 0xffffffff;
              puVar43[0x67] = 0xffffffff;
              *(undefined2 *)(local_54 + 0xc) = 0x200;
              if (iVar36 == 2) {
LAB_00050a74:
                iVar34 = 1;
LAB_00050a86:
                if ((short)piVar44[3] == 0x400) {
                  if ((*(int *)(piVar44[7] + 0xc) <= iVar34 + -1) ||
                     (piVar46 = (int *)(*(int *)(piVar44[7] + 0x14) + iVar34 * 0x30 + -0x30),
                     piVar46 == (int *)0x0)) goto LAB_000507da;
                }
                else {
                  if (iVar34 != 1) goto LAB_000507da;
                  piVar46 = piVar44;
                }
                uVar22 = (uint)*(ushort *)(piVar44 + 0xf);
                iVar36 = 0;
                do {
                  if (uVar22 == 0x400) {
                    if ((*(int *)(piVar44[0x13] + 0xc) <= iVar36) ||
                       (piVar23 = (int *)(iVar36 * 0x30 + *(int *)(piVar44[0x13] + 0x14)),
                       piVar23 == (int *)0x0)) goto LAB_00050b76;
                    uVar39 = (uint)*(ushort *)(piVar23 + 3);
                  }
                  else {
                    if (iVar36 != 0) goto LAB_00050b76;
                    piVar23 = piVar44 + 0xc;
                    uVar39 = uVar22;
                  }
                  if ((((*(ushort *)(piVar46 + 3) & 0x3e) != 0) && ((uVar39 & 0x3e) != 0)) &&
                     ((uVar39 = *(ushort *)(piVar46 + 3) | uVar39, uVar39 == (uVar39 & 0x1a) ||
                      ((uVar39 & 0xffffffd9) == 0)))) {
                    iVar32 = *piVar23;
                    iVar37 = *piVar46;
                    iVar18 = *(int *)(iVar32 + 0xc);
                    iVar12 = *(int *)(iVar37 + 0xc);
                    if (iVar18 == 0 || iVar12 == 0) {
                      if (iVar12 == iVar18) goto LAB_00050af2;
                    }
                    else {
                      iVar12 = FUN_00024944(iVar12,iVar18,0xffffffff);
                      if (iVar12 == 0) {
LAB_00050af2:
                        iVar18 = *(int *)(iVar32 + 0x10);
                        iVar12 = *(int *)(iVar37 + 0x10);
                        if (iVar18 == 0 || iVar12 == 0) {
                          if (iVar12 == iVar18) goto LAB_00050b0a;
                        }
                        else {
                          iVar12 = FUN_00024944(iVar12,iVar18,0xffffffff);
                          if (iVar12 == 0) {
LAB_00050b0a:
                            if ((uVar39 - 1 & uVar39) == 0) {
                              pcVar49 = (char *)FUN_00027b68(**(undefined4 **)*param_2,iVar37,0);
                              if (pcVar49 != (char *)0x0) {
                                if (uVar39 != 2) goto LAB_00050b2e;
                                cVar20 = '%';
                                goto LAB_00050b40;
                              }
                            }
                            else {
                              bVar50 = (uVar39 & 0x18) == 0;
                              if (bVar50) {
                                uVar39 = 0x20;
                              }
                              if (!bVar50) {
                                uVar39 = 8;
                              }
                              pcVar49 = (char *)FUN_00027b68(**(undefined4 **)*param_2,iVar37,0);
                              if (pcVar49 != (char *)0x0) {
LAB_00050b2e:
                                cVar20 = '%';
                                do {
                                  bVar24 = cVar20 - 0x24;
                                  cVar20 = cVar20 + '\x01';
                                } while (2 << (uint)bVar24 != uVar39);
LAB_00050b40:
                                *pcVar49 = cVar20;
                                uVar29 = FUN_00025f2c(param_2,pcVar49,3);
                                FUN_0004fc48(param_1,param_2,uVar29);
                              }
                            }
                            piVar44 = (int *)puVar43[5];
                            uVar22 = (uint)*(ushort *)(piVar44 + 0xf);
                          }
                        }
                      }
                    }
                  }
                  iVar36 = iVar36 + 1;
                } while( true );
              }
LAB_000507ea:
              iVar12 = 2;
              iVar34 = -1;
LAB_00050808:
              iVar18 = iVar36 + -1;
              if (-1 < iVar36 + -1) {
                do {
                  iVar32 = piVar44[5];
                  *(ushort *)((int)piVar44 + 10) = *(ushort *)((int)piVar44 + 10) & 0xffbf;
                  if ((iVar34 != iVar32) && (0 < (int)puVar30[0x7a])) {
                    piVar46 = puVar30 + 0x7a;
                    uVar22 = 0;
                    do {
                      piVar46 = piVar46 + 1;
                      if (iVar32 == *piVar46) {
                        if ((local_80 & 1 << (uVar22 & 0xff)) != 0 ||
                            (uStack_7c &
                            (0 << (uVar22 & 0xff) | 1 << (uVar22 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar22 & 0xff))) != 0) {
                          iVar34 = piVar44[7];
                          goto LAB_0005089a;
                        }
                        break;
                      }
                      uVar22 = uVar22 + 1;
                    } while (uVar22 != puVar30[0x7a]);
                  }
                  piVar44 = piVar44 + 0xc;
                  bVar50 = iVar18 != 0;
                  iVar18 = iVar18 + -1;
                } while (bVar50);
              }
            }
          }
          else {
            do {
              FUN_0004fc48(param_1,puVar43,iVar34);
              bVar50 = iVar34 != 0;
              iVar34 = iVar34 + -1;
            } while (bVar50);
            if (*(char *)(iVar48 + 0x45) == '\0') {
              iVar36 = puVar43[3];
              piVar44 = (int *)puVar43[5];
              if (iVar36 < 1) goto LAB_00050a54;
              iVar36 = iVar36 + -2;
              local_80 = 0xff;
              uVar22 = 0xff;
              puVar17 = param_1;
              do {
                uVar39 = (uint)*(ushort *)(piVar44 + 3);
                uVar42 = uVar39 & 0x1ff;
                if ((*(ushort *)(piVar44 + 3) & 0x1ff) == 0) {
                  uVar52 = FUN_0001d5c0(iVar48,puVar17,0x198,0);
                  puVar17 = (undefined4 *)((ulonglong)uVar52 >> 0x20);
                  puVar11 = (undefined4 *)uVar52;
                  if (puVar11 == (undefined4 *)0x0) {
                    iVar34 = iVar36 + 1;
                    bVar50 = uVar22 != 0;
                    iVar12 = 0;
                    if (bVar50) {
                      iVar12 = iVar34;
                    }
                    bVar51 = iVar34 != 0;
                    local_80 = 0;
                    if ((bVar50 && bVar51) && -1 < iVar12) {
                      iVar34 = 1;
                    }
                    if ((!bVar50 || !bVar51) || -1 >= iVar12) {
                      iVar34 = 0;
                    }
                  }
                  else {
                    piVar44[7] = (int)puVar11;
                    *(ushort *)((int)piVar44 + 10) = *(ushort *)((int)piVar44 + 10) | 0x20;
                    *(undefined2 *)(piVar44 + 3) = 0x400;
                    pvVar10 = memset(puVar11 + 6,uVar42,0x180);
                    uVar29 = *param_2;
                    puVar11[3] = uVar42;
                    puVar11[4] = 8;
                    puVar11[5] = pvVar10;
                    puVar11[1] = uVar42;
                    *puVar11 = uVar29;
                    FUN_00026050(puVar11,*piVar44,0x1c);
                    iVar34 = puVar11[3] + -1;
                    if (-1 < iVar34) {
                      do {
                        iVar12 = iVar34 + -1;
                        FUN_0004fc48(param_1,puVar11,iVar34);
                        iVar34 = iVar12;
                      } while (iVar12 != -1);
                    }
                    puVar11[1] = param_2;
                    if (*(char *)(iVar48 + 0x45) != '\0') {
                      *(undefined8 *)(puVar43 + 0x66) = 0;
                      *(undefined2 *)(local_54 + 0xc) = 0;
                      goto LAB_000505b0;
                    }
                    if ((int)puVar11[3] < 1) {
                      *(undefined8 *)(puVar43 + 0x66) = 0;
                      *(undefined2 *)(local_54 + 0xc) = 0;
                      goto LAB_000505b0;
                    }
                    local_80 = 0;
                    iVar34 = 0;
                    puVar17 = (undefined4 *)puVar11[5];
                    do {
                      if ((((byte)(*(char *)*puVar17 - 0x1d) < 0xd) &&
                          ((int)((0x1f31U >> (uint)(byte)(*(char *)*puVar17 - 0x1d)) << 0x1f) < 0))
                         || (*(short *)(puVar17 + 3) == 0x40)) {
                        if (0 < (int)puVar30[0x7a]) {
                          piVar46 = puVar30 + 0x7a;
                          uVar39 = 0;
                          do {
                            piVar46 = piVar46 + 1;
                            if (puVar17[5] == *piVar46) {
                              local_80 = local_80 | 1 << (uVar39 & 0xff);
                              break;
                            }
                            uVar39 = uVar39 + 1;
                          } while (uVar39 != puVar30[0x7a]);
                        }
                      }
                      iVar34 = iVar34 + 1;
                      puVar17 = puVar17 + 0xc;
                    } while (iVar34 != puVar11[3]);
                    uVar22 = local_80 & uVar22;
                    local_80 = 0;
                    iVar34 = iVar36 + 1;
                    bVar50 = uVar22 != 0;
                    iVar12 = 0;
                    if (bVar50) {
                      iVar12 = iVar34;
                    }
                    bVar51 = iVar34 != 0;
                    if ((bVar50 && bVar51) && -1 < iVar12) {
                      iVar34 = 1;
                    }
                    puVar17 = puVar30;
                    if ((!bVar50 || !bVar51) || -1 >= iVar12) {
                      iVar34 = 0;
                    }
                  }
                }
                else {
                  uVar26 = *(ushort *)((int)piVar44 + 10);
                  uVar42 = uVar26 & 8;
                  if ((uVar26 & 8) == 0) {
                    uVar8 = puVar30[0x7a];
                    if ((int)uVar8 < 1) {
                      if ((uVar26 & 2) != 0) {
                        uVar42 = 0;
                        puVar17 = (undefined4 *)0x0;
                        goto LAB_000506b2;
                      }
LAB_0005077e:
                      if (-1 < (int)(uVar39 << 0x1e)) {
                        puVar43[0x66] = 0;
                        local_80 = 0;
                        puVar43[0x67] = 0;
                        goto LAB_000507d4;
                      }
                      uVar22 = 0;
                      iVar34 = 0;
                      uVar42 = 0;
                      puVar17 = (undefined4 *)0x0;
                    }
                    else {
                      piVar23 = puVar30 + 0x7a;
                      piVar46 = piVar23;
                      do {
                        piVar46 = piVar46 + 1;
                        if (piVar44[5] == *piVar46) {
                          puVar17 = (undefined4 *)
                                    (0 << (uVar42 & 0xff) | 1 << (uVar42 - 0x20 & 0xff) |
                                    1U >> (0x20 - uVar42 & 0xff));
                          uVar42 = 1 << (uVar42 & 0xff);
                          if ((uVar26 & 2) == 0) goto LAB_000506b2;
                          iVar34 = *(int *)(piVar44[4] * 0x30 + puVar43[5] + 0x14);
                          goto LAB_00050900;
                        }
                        uVar42 = uVar42 + 1;
                      } while (uVar42 != uVar8);
                      if ((uVar26 & 2) == 0) goto LAB_0005077e;
                      uVar42 = 0;
                      puVar17 = (undefined4 *)0x0;
                      iVar34 = *(int *)(piVar44[4] * 0x30 + puVar43[5] + 0x14);
LAB_00050900:
                      uVar14 = 0;
                      do {
                        piVar23 = piVar23 + 1;
                        if (*piVar23 == iVar34) {
                          uVar42 = uVar42 | 1 << (uVar14 & 0xff);
                          puVar17 = (undefined4 *)
                                    ((uint)puVar17 |
                                    0 << (uVar14 & 0xff) | 1 << (uVar14 - 0x20 & 0xff) |
                                    1U >> (0x20 - uVar14 & 0xff));
                          break;
                        }
                        uVar14 = uVar14 + 1;
                      } while (uVar14 != uVar8);
LAB_000506b2:
                      uVar22 = uVar22 & uVar42;
                      iVar34 = iVar36 + 1;
                      bVar50 = uVar22 != 0;
                      iVar12 = 0;
                      if (bVar50) {
                        iVar12 = iVar34;
                      }
                      bVar51 = iVar34 != 0;
                      if ((bVar50 && bVar51) && -1 < iVar12) {
                        iVar34 = 1;
                      }
                      if ((!bVar50 || !bVar51) || -1 >= iVar12) {
                        iVar34 = 0;
                      }
                      if (-1 < (int)(uVar39 << 0x1e)) {
                        local_80 = 0;
                        goto LAB_000504e6;
                      }
                    }
                    local_80 = local_80 & uVar42;
                  }
                  else {
                    iVar34 = iVar36 + 1;
                    bVar50 = uVar22 != 0;
                    iVar12 = 0;
                    if (bVar50) {
                      iVar12 = iVar34;
                    }
                    bVar51 = iVar34 != 0;
                    if ((bVar50 && bVar51) && -1 < iVar12) {
                      iVar34 = 1;
                    }
                    if ((!bVar50 || !bVar51) || -1 >= iVar12) {
                      iVar34 = 0;
                    }
                  }
                }
LAB_000504e6:
                uStack_7c = 0;
                piVar44 = piVar44 + 0xc;
                iVar36 = iVar36 + -1;
              } while (iVar34 != 0);
              puVar43[0x66] = uVar22;
              puVar43[0x67] = 0;
              if (uVar22 == 0) {
LAB_000507d4:
                uStack_7c = 0;
                *(undefined2 *)(local_54 + 0xc) = 0;
              }
              else {
                iVar34 = puVar43[3];
                *(undefined2 *)(local_54 + 0xc) = 0x200;
                if (iVar34 == 2) {
                  piVar44 = (int *)puVar43[5];
                  goto LAB_00050a74;
                }
              }
LAB_000507da:
              if (local_80 != 0 || uStack_7c != 0) {
                iVar36 = puVar43[3];
                piVar44 = (int *)puVar43[5];
                goto LAB_000507ea;
              }
            }
          }
        }
LAB_000505b0:
        iVar38 = param_2[5] + iVar21;
      }
      goto LAB_0004fe80;
    }
    if (*(char *)(param_2 + 2) == '\x1c') {
      uVar29 = 0x29;
      iVar34 = *(int *)(pbVar40 + 0x14);
      do {
        uVar16 = 0;
        if (*(int *)(pbVar40 + 0xc) != 0) {
          uVar16 = FUN_00027b68(iVar28,*(int *)(pbVar40 + 0xc),0);
        }
        iVar38 = *(int *)(*(int *)(iVar34 + 4) + iVar48);
        uVar9 = 0;
        if (iVar38 != 0) {
          uVar9 = FUN_00027b68(iVar28,iVar38,0);
        }
        iVar38 = FUN_00036d18(piVar45,uVar29,uVar16,uVar9,0);
        if (iVar38 != 0) {
          uVar22 = *(uint *)(pbVar40 + 4);
          *(undefined2 *)(iVar38 + 0x24) = *(undefined2 *)(pbVar40 + 0x24);
          *(uint *)(iVar38 + 4) = *(uint *)(iVar38 + 4) | uVar22 & 1;
        }
        iVar36 = FUN_00025f2c(param_2,iVar38,3);
        iVar48 = iVar48 + 0x14;
        uVar29 = 0x27;
        FUN_0004fc48(param_1,param_2,iVar36);
        iVar38 = iVar21 + param_2[5];
        iVar36 = iVar36 * 0x30 + param_2[5];
        uVar6 = *(undefined2 *)(iVar38 + 8);
        *(int *)(iVar36 + 0x10) = param_3;
        *(undefined2 *)(iVar36 + 8) = uVar6;
        *(char *)(iVar38 + 0xe) = *(char *)(iVar38 + 0xe) + '\x01';
      } while (iVar48 != 0x28);
      goto LAB_0004fe80;
    }
  }
LAB_0004fe86:
  iVar48 = param_2[5];
LAB_0004fe88:
  iVar48 = iVar48 + iVar21;
  *(uint *)(iVar48 + 0x20) = (uint)local_68 | *(uint *)(iVar48 + 0x20);
  *(uint *)(iVar48 + 0x24) = local_68._4_4_ | *(uint *)(iVar48 + 0x24);
  return;
LAB_00050b76:
  iVar34 = iVar34 + 1;
  goto LAB_00050a86;
LAB_0005089a:
  if (iVar34 == piVar44[7]) {
    iVar36 = FUN_00018c78(*(undefined4 *)(*piVar44 + 0x10));
    iVar37 = FUN_00018c78(*(undefined4 *)(*piVar44 + 0xc));
    if (iVar36 == 0 || iVar37 == iVar36) {
      *(ushort *)((int)piVar44 + 10) = *(ushort *)((int)piVar44 + 10) | 0x40;
      piVar46 = piVar44;
      iVar36 = iVar18;
LAB_0005088a:
      iVar18 = iVar36 + -1;
      piVar44 = piVar46 + 0xc;
      if (iVar36 == 0) {
        if (puVar43[3] + -1 < 0) {
          iVar34 = FUN_00036d18(piVar35,0x21,0,0,0);
          if (iVar34 == 0) goto LAB_000505a8;
          iVar36 = 0;
          goto LAB_0005055c;
        }
        iVar12 = 0;
        iVar36 = 0;
        iVar34 = puVar43[3] + -1;
        piVar44 = (int *)puVar43[5];
        do {
          if ((int)((uint)*(ushort *)((int)piVar44 + 10) << 0x19) < 0) {
            uVar29 = 0;
            if (*(int *)(*piVar44 + 0x10) != 0) {
              uVar29 = FUN_00027b68(iVar48,*(int *)(*piVar44 + 0x10),0);
            }
            iVar36 = FUN_0002e494(*(undefined4 *)*puVar30,iVar36,uVar29);
            iVar12 = *(int *)(*piVar44 + 0xc);
          }
          bVar50 = iVar34 != 0;
          iVar34 = iVar34 + -1;
          piVar44 = piVar44 + 0xc;
        } while (bVar50);
        uVar29 = 0;
        if (iVar12 != 0) {
          uVar29 = FUN_00027b68(iVar48,iVar12,0);
        }
        iVar34 = FUN_00036d18(piVar35,0x21,uVar29,0,0);
        if (iVar34 == 0) {
          if (iVar36 != 0) {
            FUN_00025ccc(iVar48,iVar36);
          }
        }
        else {
LAB_0005055c:
          uVar22 = *(uint *)(iVar38 + 4);
          uVar6 = *(undefined2 *)(iVar38 + 0x24);
          *(int *)(iVar34 + 0x14) = iVar36;
          *(uint *)(iVar34 + 4) = *(uint *)(iVar34 + 4) | uVar22 & 1;
          *(undefined2 *)(iVar34 + 0x24) = uVar6;
          iVar38 = FUN_00025f2c(param_2,iVar34,3);
          FUN_0004fc48(param_1,param_2,iVar38);
          iVar38 = iVar38 * 0x30 + param_2[5];
          local_54 = param_2[5] + iVar21;
          *(undefined2 *)(iVar38 + 8) = *(undefined2 *)(local_54 + 8);
          *(int *)(iVar38 + 0x10) = param_3;
          *(char *)(local_54 + 0xe) = *(char *)(local_54 + 0xe) + '\x01';
        }
LAB_000505a8:
        *(undefined2 *)(local_54 + 0xc) = 0x1000;
        goto LAB_000505b0;
      }
      if (iVar32 != piVar46[0x11]) goto LAB_00050882;
      goto LAB_0005089a;
    }
  }
  if (iVar12 == 1) goto LAB_000505b0;
  iVar36 = puVar43[3];
  piVar44 = (int *)puVar43[5];
  iVar12 = 1;
  iVar34 = iVar32;
  goto LAB_00050808;
LAB_00050882:
  *(ushort *)((int)piVar46 + 0x3a) = *(ushort *)((int)piVar46 + 0x3a) & 0xffbf;
  piVar46 = piVar44;
  iVar36 = iVar18;
  goto LAB_0005088a;
}
