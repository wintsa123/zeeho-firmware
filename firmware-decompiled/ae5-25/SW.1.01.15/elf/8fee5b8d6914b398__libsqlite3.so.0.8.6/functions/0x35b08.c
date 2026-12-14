// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001de54、FUN_00020660、FUN_000355e4、FUN_000282f4、FUN_00025c58，使用字符串 "no such column"，并访问全局量 LAB_00035b3e，根据条件分支处理。
// 名称：FUN_00035b08
// 地址：0x35b08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00035b08(int *param_1,byte *param_2,byte *param_3,byte *param_4,int *param_5,char *param_6)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  undefined2 uVar20;
  int *local_74;
  int local_70;
  int *local_68;
  int local_64;
  int local_50;
  byte *local_4c;
  int *local_48;
  int *local_44;
  int local_3c;
  byte *local_38;

  iVar13 = *param_1;
  param_6[0x1c] = -1;
  param_6[0x1d] = -1;
  param_6[0x1e] = -1;
  param_6[0x1f] = -1;
  param_6[0x2c] = '\0';
  param_6[0x2d] = '\0';
  param_6[0x2e] = '\0';
  param_6[0x2f] = '\0';
  local_38 = param_2;
  if (param_2 == (byte *)0x0) {
    if (param_5 != (int *)0x0) {
      local_44 = (int *)0x0;
      goto LAB_00035b3e;
    }
    if (param_3 == (byte *)0x0) {
      local_68 = (int *)0x0;
      local_4c = (byte *)0x0;
      local_44 = (int *)0x0;
      goto LAB_000363ac;
    }
    pcVar10 = "no such column";
    local_68 = param_5;
    local_48 = param_5;
    local_44 = param_5;
    local_74 = param_5;
    bVar12 = 0;
    piVar19 = (int *)0x0;
  }
  else {
    uVar14 = *(ushort *)(param_5 + 7) & 6;
    if ((*(ushort *)(param_5 + 7) & 6) == 0) {
      if (0 < (int)*(uint *)(iVar13 + 0x14)) {
        puVar8 = *(undefined4 **)(iVar13 + 0x10);
        do {
          pbVar7 = (byte *)*puVar8;
          uVar18 = (uint)*pbVar7;
          if ((&DAT_000842d0)[uVar18] == (&DAT_000842d0)[*param_2]) {
            pbVar5 = param_2;
            do {
              if (uVar18 == 0) {
                local_44 = (int *)puVar8[3];
                goto LAB_00035b3e;
              }
              pbVar7 = pbVar7 + 1;
              uVar18 = (uint)*pbVar7;
              pbVar5 = pbVar5 + 1;
            } while ((&DAT_000842d0)[*pbVar5] == (&DAT_000842d0)[uVar18]);
          }
          uVar14 = uVar14 + 1;
          puVar8 = puVar8 + 4;
        } while (uVar14 != *(uint *)(iVar13 + 0x14));
      }
      local_44 = (int *)0x0;
    }
    else {
      local_38 = (byte *)0x0;
      local_44 = (int *)0x0;
    }
LAB_00035b3e:
    local_68 = (int *)0x0;
    local_3c = 0;
    local_70 = 0;
    local_48 = param_5;
    do {
      piVar19 = (int *)local_48[1];
      if (piVar19 == (int *)0x0) {
        local_74 = (int *)0x0;
      }
      else {
        piVar15 = piVar19 + 2;
        local_50 = *piVar19;
        local_74 = (int *)0x0;
        if (0 < local_50) {
          local_64 = 0;
          do {
            puVar16 = (undefined4 *)piVar15[4];
            puVar8 = (undefined4 *)piVar15[5];
            if ((puVar8 == (undefined4 *)0x0) || (-1 < (int)(puVar8[2] << 0x14))) {
              if (local_38 != (byte *)0x0) {
                if ((int *)puVar16[0x10] != local_44) goto LAB_00035bec;
              }
              if (param_3 != (byte *)0x0) goto LAB_00035c20;
LAB_00035c6c:
              iVar3 = local_70 + 1;
              if (local_70 == 0) {
                local_68 = piVar15;
              }
              local_70 = iVar3;
              if (0 < *(short *)((int)puVar16 + 0x22)) {
                iVar3 = 0;
                puVar8 = (undefined4 *)puVar16[1];
                do {
                  pbVar7 = (byte *)*puVar8;
                  uVar14 = (uint)*pbVar7;
                  if ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*param_4]) {
                    pbVar5 = param_4;
                    while (uVar14 != 0) {
                      pbVar7 = pbVar7 + 1;
                      uVar14 = (uint)*pbVar7;
                      pbVar5 = pbVar5 + 1;
                      if ((&DAT_000842d0)[uVar14] != (&DAT_000842d0)[*pbVar5]) goto LAB_00035ce0;
                    }
                    if (local_74 != (int *)0x1) goto LAB_00035dc0;
                    if ((int)((uint)*(byte *)(piVar15 + 9) << 0x1d) < 0) goto LAB_00035ce0;
                    piVar17 = (int *)piVar15[0xd];
                    if ((piVar17 != (int *)0x0) && (0 < piVar17[1])) {
                      iVar6 = 0;
                      do {
                        pbVar7 = *(byte **)(*piVar17 + iVar6 * 8);
                        uVar14 = (uint)*pbVar7;
                        if ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*param_4]) {
                          pbVar5 = param_4;
                          do {
                            if (uVar14 == 0) goto LAB_00035ce0;
                            pbVar7 = pbVar7 + 1;
                            uVar14 = (uint)*pbVar7;
                            pbVar5 = pbVar5 + 1;
                          } while ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*pbVar5]);
                        }
                        iVar6 = iVar6 + 1;
                      } while (iVar6 != piVar17[1]);
                    }
LAB_00035dc0:
                    local_74 = (int *)((int)local_74 + 1);
                    if (*(short *)(puVar16 + 8) == iVar3) {
                      iVar3 = -1;
                    }
                    *(short *)(param_6 + 0x20) = (short)iVar3;
                    local_68 = piVar15;
                    goto LAB_00035bec;
                  }
LAB_00035ce0:
                  iVar3 = iVar3 + 1;
                  puVar8 = puVar8 + 4;
                } while (iVar3 != *(short *)((int)puVar16 + 0x22));
              }
            }
            else {
              piVar17 = (int *)*puVar8;
              bVar2 = false;
              if (0 < *piVar17) {
                iVar3 = 0;
                bVar2 = false;
                do {
                  iVar6 = FUN_0001de54(*(undefined4 *)(iVar3 * 0x14 + piVar17[1] + 8),param_4,
                                       param_3,local_38);
                  if (iVar6 != 0) {
                    bVar2 = true;
                    local_70 = 2;
                    local_74 = (int *)((int)local_74 + 1);
                    *(short *)(param_6 + 0x20) = (short)iVar3;
                    local_68 = piVar15;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < *piVar17);
                local_50 = *piVar19;
              }
              if (param_3 == (byte *)0x0) {
                bVar2 = true;
              }
              if ((!bVar2) && ((local_38 == (byte *)0x0 || ((int *)puVar16[0x10] == local_44)))) {
LAB_00035c20:
                pbVar7 = (byte *)piVar15[3];
                if (pbVar7 == (byte *)0x0) {
                  pbVar7 = (byte *)*puVar16;
                }
                uVar14 = (uint)*pbVar7;
                pbVar5 = param_3;
                if ((&DAT_000842d0)[*param_3] == (&DAT_000842d0)[uVar14]) {
                  do {
                    if (uVar14 == 0) goto LAB_00035c6c;
                    pbVar7 = pbVar7 + 1;
                    uVar14 = (uint)*pbVar7;
                    pbVar5 = pbVar5 + 1;
                  } while ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*pbVar5]);
                }
              }
            }
LAB_00035bec:
            piVar15 = piVar15 + 0x12;
            local_64 = local_64 + 1;
          } while (local_64 < local_50);
        }
        if (local_68 != (int *)0x0) {
          iVar3 = local_68[4];
          *(int *)(param_6 + 0x1c) = local_68[0xb];
          *(int *)(param_6 + 0x2c) = iVar3;
          if ((int)((uint)*(byte *)(local_68 + 9) << 0x1c) < 0) {
            *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x100000;
          }
          local_44 = *(int **)(iVar3 + 0x40);
        }
      }
      piVar19 = local_68;
      local_4c = local_38;
      if ((local_70 == 0 && local_38 == (byte *)0x0) && param_3 != (byte *)0x0) {
        iVar3 = param_1[0x20];
        if (iVar3 == 0) {
          local_70 = 0;
        }
        else {
          if ((char)param_1[0x25] == 'm') {
            uVar14 = (uint)*param_3;
LAB_00035fde:
            if ((&DAT_000842d0)[uVar14] == 'o') {
              cVar11 = 'l';
              uVar14 = 0x6c;
              pbVar7 = &UNK_0007de71;
              pbVar5 = param_3;
LAB_0003600a:
              pbVar5 = pbVar5 + 1;
              if ((&DAT_000842d0)[*pbVar5] == cVar11) {
                if (uVar14 != 0) goto LAB_00036000;
                param_6[0x1c] = '\0';
                param_6[0x1d] = '\0';
                param_6[0x1e] = '\0';
                param_6[0x1f] = '\0';
LAB_000361f2:
                uVar14 = (uint)*(short *)(iVar3 + 0x22);
                local_44 = *(int **)(iVar3 + 0x40);
                if ((int)uVar14 < 1) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = 0;
                  puVar8 = *(undefined4 **)(iVar3 + 4);
                  do {
                    pbVar7 = (byte *)*puVar8;
                    uVar9 = (uint)*pbVar7;
                    if ((&DAT_000842d0)[uVar9] == (&DAT_000842d0)[*param_4]) {
                      pbVar5 = param_4;
                      do {
                        if (uVar9 == 0) {
                          if ((int)*(short *)(iVar3 + 0x20) == uVar18) goto LAB_00036364;
                          if ((int)uVar14 <= (int)uVar18) goto LAB_0003625c;
                          goto LAB_000362ae;
                        }
                        pbVar7 = pbVar7 + 1;
                        uVar9 = (uint)*pbVar7;
                        pbVar5 = pbVar5 + 1;
                      } while ((&DAT_000842d0)[uVar9] == (&DAT_000842d0)[*pbVar5]);
                    }
                    uVar18 = uVar18 + 1;
                    puVar8 = puVar8 + 4;
                  } while (uVar18 != uVar14);
                }
LAB_0003625c:
                iVar6 = FUN_00020660(param_4);
                if (iVar6 == 0) {
LAB_00036266:
                  local_70 = 1;
                  bVar2 = true;
                  goto LAB_00035b8a;
                }
                if ((*(byte *)(iVar3 + 0x2a) & 0x40) == 0) {
                  if ((int)uVar14 < 0) goto LAB_00036266;
LAB_00036364:
                  uVar20 = 0xffff;
                  param_6[1] = 'D';
                }
                else {
                  if ((int)uVar14 <= (int)uVar18) goto LAB_00036266;
LAB_000362ae:
                  uVar20 = (undefined2)uVar18;
                  if (*(int *)(param_6 + 0x1c) == 0) {
                    if ((int)uVar18 < 0x20) {
                      uVar14 = 1 << (uVar18 & 0xff) | param_1[0x23];
                    }
                    else {
                      uVar14 = 0xffffffff;
                    }
                    param_1[0x23] = uVar14;
                  }
                  else {
                    if ((int)uVar18 < 0x20) {
                      uVar14 = 1 << (uVar18 & 0xff) | param_1[0x24];
                    }
                    else {
                      uVar14 = 0xffffffff;
                    }
                    param_1[0x24] = uVar14;
                  }
                }
                local_74 = (int *)((int)local_74 + 1);
                bVar12 = 1;
                *(undefined2 *)(param_6 + 0x20) = uVar20;
                *(int *)(param_6 + 0x2c) = iVar3;
                goto LAB_00035eba;
              }
            }
          }
          else {
            uVar14 = (uint)*param_3;
            if ((&DAT_000842d0)[uVar14] == 'n') {
              uVar18 = 0x65;
              pbVar7 = &UNK_0007de75;
              cVar11 = 'e';
              pbVar5 = param_3;
              while (pbVar5 = pbVar5 + 1, (&DAT_000842d0)[*pbVar5] == cVar11) {
                if (uVar18 == 0) {
                  param_6[0x1c] = '\x01';
                  param_6[0x1d] = '\0';
                  param_6[0x1e] = '\0';
                  param_6[0x1f] = '\0';
                  goto LAB_000361f2;
                }
                pbVar7 = pbVar7 + 1;
                uVar18 = (uint)*pbVar7;
                cVar11 = (&DAT_000842d0)[uVar18];
              }
            }
            if ((char)param_1[0x25] != 'l') goto LAB_00035fde;
          }
          local_70 = 0;
        }
LAB_00035eae:
        if (local_74 != (int *)0x0) {
          bVar12 = 0;
LAB_00035eba:
          if (local_74 == (int *)0x1) {
LAB_0003619e:
            local_74 = (int *)0x1;
            if (local_68 != (int *)0x0) {
              piVar19 = (int *)0x1;
            }
            goto LAB_00035f04;
          }
          if (local_74 == (int *)0x0) goto LAB_0003628a;
          pcVar10 = "ambiguous column name";
          if (local_68 != (int *)0x0) {
            piVar19 = (int *)0x1;
          }
          goto LAB_00035ed8;
        }
      }
      else {
        bVar2 = local_70 == 1;
LAB_00035b8a:
        if (local_74 != (int *)0x0) {
          bVar2 = false;
        }
        if (bVar2) {
          if ((((local_68 != (int *)0x0) && (-1 < (int)((uint)*(ushort *)(local_48 + 7) << 0x1a)))
              && (iVar3 = FUN_00020660(param_4), iVar3 != 0)) &&
             (bVar12 = *(byte *)(local_68[4] + 0x2a) & 0x40,
             (*(byte *)(local_68[4] + 0x2a) & 0x40) == 0)) {
            param_6[0x20] = -1;
            param_6[0x21] = -1;
            param_6[1] = 'D';
            goto LAB_0003619e;
          }
          piVar15 = (int *)local_48[2];
          if ((piVar15 != (int *)0x0) && (param_3 == (byte *)0x0)) {
            local_70 = 1;
            goto LAB_00036028;
          }
          local_70 = 1;
        }
        else {
          piVar15 = (int *)local_48[2];
          if ((piVar15 == (int *)0x0) || (param_3 != (byte *)0x0 || local_74 != (int *)0x0))
          goto LAB_00035eae;
LAB_00036028:
          if (0 < *piVar15) {
            iVar3 = 0;
            puVar8 = (undefined4 *)piVar15[1];
            do {
              pbVar7 = (byte *)puVar8[1];
              if (pbVar7 != (byte *)0x0) {
                uVar14 = (uint)*pbVar7;
                pbVar5 = pbVar7;
                pbVar1 = param_4;
                if ((&DAT_000842d0)[*param_4] == (&DAT_000842d0)[uVar14]) {
                  do {
                    if (uVar14 == 0) {
                      pcVar10 = (char *)*puVar8;
                      if ((-1 < (int)((uint)*(ushort *)(local_48 + 7) << 0x1f)) &&
                         (*(int *)(pcVar10 + 4) << 0x1e < 0)) {
                        FUN_000355e4(param_1,"misuse of aliased aggregate %s",pbVar7);
                        return 2;
                      }
                      cVar11 = *pcVar10;
                      if (cVar11 == -99) {
                        cVar11 = pcVar10[0x26];
                      }
                      if (cVar11 == -0x62) {
                        iVar13 = **(int **)(pcVar10 + 0x14);
LAB_00036302:
                        if (iVar13 != 1) {
                          FUN_000355e4(param_1,"row value misused");
                          return 2;
                        }
                      }
                      else if (cVar11 == 'w') {
                        iVar13 = *(int *)**(undefined4 **)(pcVar10 + 0x14);
                        goto LAB_00036302;
                      }
                      FUN_000282f4(param_1,(undefined4 *)piVar15[1],iVar3,param_6,&DAT_00082190,
                                   local_3c);
                      uVar14 = *(uint *)(param_6 + 4);
                      goto joined_r0x000360e0;
                    }
                    pbVar5 = pbVar5 + 1;
                    uVar14 = (uint)*pbVar5;
                    pbVar1 = pbVar1 + 1;
                  } while ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*pbVar1]);
                }
              }
              iVar3 = iVar3 + 1;
              puVar8 = puVar8 + 5;
            } while (iVar3 != *piVar15);
          }
        }
      }
      local_48 = (int *)local_48[4];
      local_3c = local_3c + 1;
    } while (local_48 != (int *)0x0);
    if (param_3 == (byte *)0x0) {
LAB_000363ac:
      if ((*(uint *)(param_6 + 4) & 0x40) != 0) {
        *param_6 = 'a';
        param_6[0x2c] = '\0';
        param_6[0x2d] = '\0';
        param_6[0x2e] = '\0';
        param_6[0x2f] = '\0';
        return 1;
      }
      bVar12 = 0;
      local_48 = (int *)0x0;
    }
    else {
      bVar12 = 0;
    }
LAB_0003628a:
    pcVar10 = "no such column";
    local_74 = (int *)0x0;
    piVar19 = (int *)(uint)(local_68 != (int *)0x0);
LAB_00035ed8:
    if (local_4c != (byte *)0x0) {
      FUN_000355e4(param_1,"%s: %s.%s.%s",pcVar10,local_4c,param_3,param_4);
      goto LAB_00035ef4;
    }
    if (param_3 == (byte *)0x0) {
      FUN_000355e4(param_1,"%s: %s",pcVar10,param_4);
      goto LAB_00035ef4;
    }
  }
  FUN_000355e4(param_1,"%s: %s.%s",pcVar10,param_3,param_4);
LAB_00035ef4:
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  param_5[6] = param_5[6] + 1;
LAB_00035f04:
  uVar14 = (uint)*(short *)(param_6 + 0x20);
  if ((int)uVar14 < 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = (uint)piVar19 & 1;
  }
  if (uVar18 != 0) {
    if (0x3e < (int)uVar14) {
      uVar14 = 0x3f;
    }
    local_68[0xe] = 1 << (uVar14 & 0xff) | local_68[0xe];
    local_68[0xf] =
         0 << (uVar14 & 0xff) | 1 << (uVar14 - 0x20 & 0xff) | 1U >> (0x20 - uVar14 & 0xff) |
         local_68[0xf];
  }
  if (*(int *)(param_6 + 0xc) != 0) {
    FUN_00025c58(iVar13);
  }
  iVar3 = *(int *)(param_6 + 0x10);
  param_6[0xc] = '\0';
  param_6[0xd] = '\0';
  param_6[0xe] = '\0';
  param_6[0xf] = '\0';
  if (iVar3 != 0) {
    FUN_00025c58(iVar13);
  }
  if (bVar12 == 0) {
    cVar11 = -0x68;
  }
  else {
    cVar11 = 'X';
  }
  *param_6 = cVar11;
  param_6[0x10] = '\0';
  param_6[0x11] = '\0';
  param_6[0x12] = '\0';
  param_6[0x13] = '\0';
  if (local_74 == (int *)0x1) {
    uVar14 = *(uint *)(param_6 + 4);
joined_r0x000360e0:
    if ((uVar14 & 0x400000) == 0) {
      iVar13 = 0;
      if ((*(int *)(*param_1 + 0x128) != 0 && local_44 != (int *)0x0) &&
         (iVar3 = FUN_00020c88(*param_1,local_44), -1 < iVar3)) {
        if (*param_6 == 'X') {
          puVar8 = (undefined4 *)param_1[0x20];
LAB_0003613c:
          iVar13 = (int)*(short *)(param_6 + 0x20);
          if (puVar8 != (undefined4 *)0x0) {
            if ((iVar13 < 0) && (iVar13 = (int)*(short *)(puVar8 + 8), iVar13 < 0)) {
              pcVar10 = "ROWID";
            }
            else {
              pcVar10 = *(char **)(puVar8[1] + iVar13 * 0x10);
            }
            iVar13 = FUN_00035a60(param_1,*puVar8,pcVar10);
            if (iVar13 == 2) {
              *param_6 = 'e';
            }
          }
        }
        else {
          piVar19 = (int *)local_48[1];
          if (0 < *piVar19) {
            piVar15 = piVar19;
            do {
              piVar17 = piVar15 + 0xd;
              piVar15 = piVar15 + 0x12;
              if (*(int *)(param_6 + 0x1c) == *piVar17) {
                puVar8 = (undefined4 *)piVar19[iVar13 * 0x12 + 6];
                goto LAB_0003613c;
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 != *piVar19);
          }
        }
      }
    }
    param_5[5] = param_5[5] + 1;
    if (param_5 != local_48) {
      do {
        param_5 = (int *)param_5[4];
        param_5[5] = param_5[5] + 1;
      } while (param_5 != local_48);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
LAB_00036000:
  pbVar7 = pbVar7 + 1;
  uVar14 = (uint)*pbVar7;
  cVar11 = (&DAT_000842d0)[uVar14];
  goto LAB_0003600a;
}
