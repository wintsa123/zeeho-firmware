// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000355e4、FUN_00024128、strlen、FUN_0001dae8、FUN_0002e494，使用字符串 "AUTOINCREMENT not allowed on WITHOUT ROWID ta…"，并访问全局量 DAT_0009a104，根据条件分支处理。
// 名称：FUN_000706fc
// 地址：0x706fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000706fc(int *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  byte *pbVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  char *pcVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  byte *pbVar19;
  short *psVar20;
  int iVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  short *psVar24;
  int *piVar25;
  short *psVar26;
  short *psVar27;
  undefined4 *puVar28;
  undefined *puVar29;
  undefined4 *puVar30;
  uint uVar31;
  bool bVar32;
  char *pcVar33;
  uint local_5c;
  char *local_54;
  char *local_50;
  undefined *local_4c;
  char *local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;

  if (param_3 == (int *)0x0 && param_5 == 0) {
    return;
  }
  puVar30 = (undefined4 *)param_1[0x6e];
  if (puVar30 == (undefined4 *)0x0) {
    return;
  }
  iVar13 = *param_1;
  if ((*(char *)(iVar13 + 0x99) != '\0') &&
     (iVar16 = *(int *)(iVar13 + 0x94), puVar30[7] = iVar16, iVar16 == 1)) {
    *(byte *)((int)puVar30 + 0x2a) = *(byte *)((int)puVar30 + 0x2a) | 1;
  }
  if (param_4 << 0x1a < 0) {
    bVar12 = *(byte *)((int)puVar30 + 0x2a);
    if ((int)((uint)bVar12 << 0x1c) < 0) {
      FUN_000355e4(param_1,"AUTOINCREMENT not allowed on WITHOUT ROWID tables");
      return;
    }
    if ((int)((uint)bVar12 << 0x1d) < 0) {
      *(byte *)((int)puVar30 + 0x2a) = bVar12 | 0x60;
      piVar25 = (int *)param_1[2];
      cVar11 = *(char *)(iVar13 + 0x9b);
      if ((cVar11 == '\0') && (sVar1 = *(short *)((int)puVar30 + 0x22), 0 < sVar1)) {
        iVar3 = puVar30[1];
        iVar16 = iVar3;
        do {
          iVar7 = iVar16 + 0x10;
          if ((int)((uint)*(byte *)(iVar16 + 0xf) << 0x1f) < 0) {
            *(undefined1 *)(iVar16 + 0xc) = 2;
          }
          iVar16 = iVar7;
        } while (iVar3 + sVar1 * 0x10 != iVar7);
      }
      if (*(char *)((int)param_1 + 0x19a) == '\0') {
        iVar16 = param_1[0x21];
        bVar32 = iVar16 < 0;
        if (iVar16 != 0) {
          if (bVar32) {
            iVar16 = piVar25[0x22];
          }
          if (bVar32) {
            iVar16 = iVar16 + -1;
          }
          if (*(char *)(*piVar25 + 0x45) == '\0') {
            puVar22 = (undefined1 *)(iVar16 * 0x14 + piVar25[0x16]);
          }
          else {
            puVar22 = &DAT_0009a104;
          }
          *puVar22 = 0x86;
        }
        if (*(short *)(puVar30 + 8) < 0) {
          iVar16 = puVar30[2];
          iVar3 = iVar16;
          if (iVar16 != 0) {
            do {
              if ((*(byte *)(iVar3 + 0x37) & 3) == 2) break;
              iVar3 = *(int *)(iVar3 + 0x14);
            } while (iVar3 != 0);
          }
          if (piVar25 != (int *)0x0) {
            iVar7 = *(int *)(iVar3 + 0x2c);
            if (iVar7 < 0) {
              iVar7 = piVar25[0x22] + -1;
            }
            if (*(char *)(*piVar25 + 0x45) == '\0') {
              puVar22 = (undefined1 *)(iVar7 * 0x14 + piVar25[0x16]);
            }
            else {
              puVar22 = &DAT_0009a104;
            }
            *puVar22 = 0xd;
          }
          uVar31 = (uint)*(ushort *)(iVar3 + 0x32);
          if (uVar31 < 2) {
            local_5c = 1;
          }
          else {
            psVar15 = *(short **)(iVar3 + 4);
            local_5c = 1;
            iVar7 = 1;
            psVar27 = psVar15;
            do {
              psVar27 = psVar27 + 1;
              psVar26 = psVar15;
              do {
                psVar20 = psVar26 + 1;
                if (*psVar26 == *psVar27) {
                  *(short *)(iVar3 + 0x34) = *(short *)(iVar3 + 0x34) + -1;
                  goto LAB_00070e1e;
                }
                psVar26 = psVar20;
              } while (psVar20 != psVar15 + local_5c);
              *psVar20 = *psVar27;
              local_5c = local_5c + 1;
              uVar31 = (uint)*(ushort *)(iVar3 + 0x32);
LAB_00070e1e:
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)uVar31);
            local_5c = local_5c & 0xffff;
            cVar11 = *(char *)(iVar13 + 0x9b);
          }
          *(short *)(iVar3 + 0x32) = (short)local_5c;
LAB_00070e32:
          bVar12 = *(byte *)(iVar3 + 0x37);
          *(byte *)(iVar3 + 0x37) = bVar12 | 0x20;
          if (cVar11 == '\0') {
            *(byte *)(iVar3 + 0x37) = bVar12 | 0x28;
          }
          *(undefined4 *)(iVar3 + 0x2c) = puVar30[7];
          for (; iVar16 != 0; iVar16 = *(int *)(iVar16 + 0x14)) {
            if ((*(byte *)(iVar16 + 0x37) & 3) != 2) {
              uVar31 = (uint)*(ushort *)(iVar16 + 0x32);
              if (local_5c != 0) {
                psVar15 = *(short **)(iVar3 + 4);
                iVar7 = uVar31 * 2;
                psVar26 = *(short **)(iVar16 + 4);
                iVar17 = 0;
                psVar27 = psVar15;
                do {
                  psVar24 = psVar27 + 1;
                  psVar20 = psVar26;
                  do {
                    if (psVar20 == psVar26 + uVar31) {
                      iVar17 = iVar17 + 1;
                      break;
                    }
                    sVar1 = *psVar20;
                    psVar20 = psVar20 + 1;
                  } while (sVar1 != *psVar27);
                  psVar27 = psVar24;
                } while (psVar15 + local_5c != psVar24);
                if (iVar17 != 0) {
                  if ((int)(uint)*(ushort *)(iVar16 + 0x34) < (int)(iVar17 + uVar31)) {
                    iVar7 = FUN_00024128(iVar13,iVar16,iVar17 + uVar31);
                    if (iVar7 != 0) goto LAB_0007074a;
                    psVar15 = *(short **)(iVar3 + 4);
                    uVar31 = (uint)*(ushort *)(iVar16 + 0x32);
                    psVar26 = *(short **)(iVar16 + 4);
                    iVar7 = uVar31 << 1;
                  }
                  psVar27 = psVar15 + -1;
                  do {
                    psVar27 = psVar27 + 1;
                    psVar20 = psVar26;
                    do {
                      if (psVar20 == (short *)(iVar7 + (int)psVar26)) {
                        iVar7 = *(int *)(iVar3 + 0x20);
                        iVar17 = *(int *)(iVar16 + 0x20);
                        psVar26[uVar31] = *psVar27;
                        *(undefined4 *)(iVar17 + uVar31 * 4) =
                             *(undefined4 *)(iVar7 + (int)psVar27 * 2 + (int)psVar15 * -2);
                        uVar31 = uVar31 + 1;
                        break;
                      }
                      sVar1 = *psVar20;
                      psVar20 = psVar20 + 1;
                    } while (sVar1 != *psVar27);
                    if (psVar15 + (local_5c - 1) == psVar27) goto LAB_00070f26;
                    iVar7 = (uint)*(ushort *)(iVar16 + 0x32) << 1;
                  } while( true );
                }
              }
              *(ushort *)(iVar16 + 0x34) = *(ushort *)(iVar16 + 0x32);
            }
LAB_00070f26:
          }
          iVar16 = (int)*(short *)((int)puVar30 + 0x22);
          if ((int)local_5c < iVar16) {
            if ((iVar16 <= (int)(uint)*(ushort *)(iVar3 + 0x34)) ||
               ((iVar16 = FUN_00024128(iVar13,iVar3), iVar16 == 0 &&
                (iVar16 = (int)*(short *)((int)puVar30 + 0x22), 0 < iVar16)))) {
              iVar7 = 0;
              psVar27 = *(short **)(iVar3 + 4);
              do {
                psVar15 = psVar27;
                do {
                  if (psVar15 == psVar27 + local_5c) {
                    iVar17 = *(int *)(iVar3 + 0x20);
                    *psVar15 = (short)iVar7;
                    iVar16 = (int)*(short *)((int)puVar30 + 0x22);
                    *(char **)(iVar17 + local_5c * 4) = "BINARY";
                    local_5c = local_5c + 1;
                    break;
                  }
                  sVar1 = *psVar15;
                  psVar15 = psVar15 + 1;
                } while (sVar1 != iVar7);
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar16);
            }
          }
          else {
            *(short *)(iVar3 + 0x34) = *(short *)((int)puVar30 + 0x22);
          }
        }
        else {
          local_40 = *(char **)(puVar30[1] + *(short *)(puVar30 + 8) * 0x10);
          local_3c = 0;
          if (local_40 != (char *)0x0) {
            sVar5 = strlen(local_40);
            local_3c = sVar5 & 0x3fffffff;
          }
          uVar18 = FUN_0001dae8(iVar13,0x37,&local_40,0);
          iVar16 = FUN_0002e494(*param_1,0,uVar18);
          if (iVar16 != 0) {
            *(char *)(*(int *)(iVar16 + 4) + 0xc) = (char)param_1[0x66];
            FUN_0006f880(param_1,0,0,0,iVar16,*(undefined1 *)((int)puVar30 + 0x2b),0,0,0,0,2);
            if (*(char *)(iVar13 + 0x45) == '\0') {
              iVar16 = puVar30[2];
              iVar3 = iVar16;
              if (iVar16 != 0) {
                do {
                  if ((*(byte *)(iVar3 + 0x37) & 3) == 2) break;
                  iVar3 = *(int *)(iVar3 + 0x14);
                } while (iVar3 != 0);
              }
              local_5c = (uint)*(ushort *)(iVar3 + 0x32);
              *(undefined2 *)(puVar30 + 8) = 0xffff;
              cVar11 = *(char *)(iVar13 + 0x9b);
              goto LAB_00070e32;
            }
          }
        }
      }
    }
    else {
      FUN_000355e4(param_1,"PRIMARY KEY missing on table %s",*puVar30);
    }
  }
LAB_0007074a:
  if (puVar30[0x10] == 0) {
    local_5c = -1000000;
  }
  else {
    local_5c = FUN_00020c88(iVar13);
  }
  if (puVar30[6] != 0) {
    FUN_00036ac8(param_1,puVar30,4,0,puVar30[6]);
  }
  iVar16 = puVar30[1];
  if (*(short *)((int)puVar30 + 0x22) < 1) {
    iVar3 = 0;
  }
  else {
    iVar7 = iVar16 + *(short *)((int)puVar30 + 0x22) * 0x10;
    iVar3 = 0;
    do {
      pbVar19 = (byte *)(iVar16 + 0xe);
      iVar16 = iVar16 + 0x10;
      iVar3 = iVar3 + (uint)*pbVar19;
    } while (iVar16 != iVar7);
  }
  if (*(short *)(puVar30 + 8) < 0) {
    iVar3 = iVar3 + 1;
  }
  uVar2 = FUN_000178f8(iVar3 << 2,0);
  iVar16 = puVar30[2];
  *(undefined2 *)(puVar30 + 10) = uVar2;
  for (; iVar16 != 0; iVar16 = *(int *)(iVar16 + 0x14)) {
    FUN_00018d64(iVar16);
  }
  if (*(char *)(iVar13 + 0x99) != '\0') goto LAB_00070cbc;
  piVar25 = (int *)param_1[2];
  if ((piVar25 == (int *)0x0) && (piVar25 = (int *)FUN_0002cfcc(param_1), piVar25 == (int *)0x0)) {
    return;
  }
  FUN_0002cf84(piVar25,0x6f,0,0,0);
  if (puVar30[3] == 0) {
    pcVar14 = "TABLE";
    local_54 = "table";
  }
  else {
    pcVar14 = "VIEW";
    local_54 = "view";
  }
  if (param_5 == 0) {
    piVar9 = param_3;
    if (param_4 != 0) {
      piVar9 = param_1 + 0x62;
    }
    iVar16 = *piVar9 - param_1[0x60];
    if (*(char *)*piVar9 != ';') {
      iVar16 = iVar16 + piVar9[1];
    }
    pcVar14 = (char *)FUN_0003c380(iVar13,"CREATE %s %.*s",pcVar14,iVar16,param_1[0x60]);
  }
  else {
    iVar16 = param_1[0xb];
    piVar9 = (int *)param_1[0x1f];
    if ((int *)param_1[0x1f] == (int *)0x0) {
      piVar9 = param_1;
    }
    iVar7 = iVar16 + 3;
    param_1[0xb] = iVar7;
    *(undefined1 *)((int)piVar9 + 0x15) = 1;
    iVar3 = iVar16 + 1;
    FUN_0002cf84(piVar25,0x69,1,param_1[0x1a],local_5c);
    if (0 < piVar25[0x22]) {
      *(undefined1 *)(piVar25[0x22] * 0x14 + piVar25[0x16] + -0x11) = 0x10;
    }
    param_1[10] = 2;
    iVar21 = piVar25[0x22];
    FUN_0002cf84(piVar25,0xf,iVar3,0,iVar21 + 1);
    local_3c = 0;
    local_40 = (char *)CONCAT31(local_40._1_3_,0xd);
    local_34 = 0;
    local_30 = 0;
    local_38 = iVar3;
    FUN_00049fe0(param_1,param_5,&local_40);
    FUN_0002cf84(piVar25,0x49,iVar3,0,0);
    iVar17 = piVar25[3];
    *(undefined1 *)(iVar17 + 0x13) = 0;
    iVar3 = *piVar25;
    *(undefined4 *)(iVar17 + 0x1c) = 0;
    if (iVar21 < 0) {
      iVar21 = piVar25[0x22] + -1;
    }
    if (*(char *)(iVar3 + 0x45) == '\0') {
      puVar22 = (undefined1 *)(iVar21 * 0x14 + piVar25[0x16]);
    }
    else {
      puVar22 = &DAT_0009a104;
    }
    iVar3 = param_1[9];
    *(int *)(puVar22 + 8) = piVar25[0x22];
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_00057d50(param_1,param_5);
    if (iVar3 == 0) {
      return;
    }
    uVar18 = *(undefined4 *)(iVar3 + 4);
    *(undefined2 *)((int)puVar30 + 0x22) = *(undefined2 *)(iVar3 + 0x22);
    puVar30[1] = uVar18;
    *(undefined2 *)(iVar3 + 0x22) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    FUN_00026344(iVar13);
    iVar3 = FUN_0002cf84(piVar25,0x10,local_38,0,0);
    FUN_0002cf84(piVar25,99,local_34,local_30,iVar16 + 2);
    FUN_0002d0f4(piVar25,puVar30,0);
    FUN_0002cf84(piVar25,0x72,1,iVar7,0);
    FUN_0002cf84(piVar25,0x73,1,iVar16 + 2,iVar7);
    FUN_0002cf84(piVar25,0xd,0,iVar3,0);
    if (iVar3 < 0) {
      iVar3 = piVar25[0x22] + -1;
    }
    if (*(char *)(*piVar25 + 0x45) == '\0') {
      puVar22 = (undefined1 *)(iVar3 * 0x14 + piVar25[0x16]);
    }
    else {
      puVar22 = &DAT_0009a104;
    }
    *(int *)(puVar22 + 8) = piVar25[0x22];
    FUN_0002cf84(piVar25,0x6f,1,0,0);
    iVar16 = (int)*(short *)((int)puVar30 + 0x22);
    if (iVar16 < 1) {
      pcVar14 = (char *)*puVar30;
      iVar3 = 0;
      cVar11 = *pcVar14;
      if (cVar11 != '\0') goto LAB_000709b8;
      iVar7 = 2;
      local_50 = ")";
      puVar29 = &DAT_00082190;
      local_4c = &DAT_0007eb7c;
    }
    else {
      iVar7 = puVar30[1] + 0x10;
      iVar3 = 0;
      iVar17 = iVar7 + iVar16 * 0x10;
      do {
        pcVar14 = *(char **)(iVar7 + -0x10);
        cVar11 = *pcVar14;
        if (cVar11 == '\0') {
          iVar21 = 7;
        }
        else {
          iVar4 = 0;
          do {
            bVar32 = cVar11 == '\"';
            pcVar14 = pcVar14 + 1;
            cVar11 = *pcVar14;
            iVar21 = iVar4;
            if (bVar32) {
              iVar21 = iVar4 + 1;
            }
            iVar4 = iVar21 + 1;
          } while (cVar11 != '\0');
          iVar21 = iVar21 + 8;
        }
        iVar7 = iVar7 + 0x10;
        iVar3 = iVar3 + iVar21;
      } while (iVar7 != iVar17);
      pcVar14 = (char *)*puVar30;
      cVar11 = *pcVar14;
      if (cVar11 == '\0') {
        iVar7 = 2;
      }
      else {
LAB_000709b8:
        iVar17 = 0;
        do {
          iVar7 = iVar17;
          bVar32 = cVar11 == '\"';
          pcVar14 = pcVar14 + 1;
          cVar11 = *pcVar14;
          if (bVar32) {
            iVar7 = iVar7 + 1;
          }
          iVar17 = iVar7 + 1;
        } while (cVar11 != '\0');
        iVar7 = iVar7 + 3;
      }
      iVar7 = iVar7 + iVar3;
      if (iVar7 < 0x32) {
        local_50 = ")";
        puVar29 = &DAT_00082190;
        local_4c = &DAT_0007eb7c;
      }
      else {
        local_50 = "\n)";
        puVar29 = &UNK_00082194;
        local_4c = &DAT_0008218c;
      }
    }
    iVar16 = iVar16 * 6 + iVar7 + 0x23;
    pcVar14 = (char *)FUN_0001c430(iVar16,iVar16 >> 0x1f);
    if (pcVar14 == (char *)0x0) {
      if ((*(uint *)(iVar13 + 0x44) & 0xffff00) == 0) {
        FUN_0001d574();
      }
    }
    else {
      sqlite3_snprintf(iVar16,pcVar14,"CREATE TABLE ");
      sVar5 = strlen(pcVar14);
      local_40 = (char *)(sVar5 & 0x3fffffff);
      FUN_00021340(pcVar14,&local_40,*puVar30);
      pcVar8 = local_40 + 1;
      pcVar14[(int)local_40] = '(';
      local_40 = pcVar8;
      if (0 < *(short *)((int)puVar30 + 0x22)) {
        iVar3 = 0;
        puVar28 = (undefined4 *)puVar30[1];
        do {
          sqlite3_snprintf(iVar16 - (int)local_40,pcVar14 + (int)local_40,puVar29);
          pcVar8 = local_40;
          sVar5 = strlen(pcVar14 + (int)local_40);
          local_40 = pcVar8 + (sVar5 & 0x3fffffff);
          FUN_00021340(pcVar14,&local_40,*puVar28);
          pcVar8 = *(char **)(&DAT_000988b0 + (uint)*(byte *)((int)puVar28 + 0xd) * 4);
          if (pcVar8 == (char *)0x0) {
            sVar5 = 0;
          }
          else {
            sVar5 = strlen(pcVar8);
            sVar5 = sVar5 & 0x3fffffff;
          }
          iVar3 = iVar3 + 1;
          memcpy(local_40 + (int)pcVar14,pcVar8,sVar5);
          local_40 = local_40 + sVar5;
          puVar29 = local_4c;
          puVar28 = puVar28 + 4;
        } while (iVar3 < *(short *)((int)puVar30 + 0x22));
      }
      sqlite3_snprintf(iVar16 - (int)local_40,pcVar14 + (int)local_40,"%s",local_50);
    }
  }
  iVar16 = local_5c * 0x10;
  if (local_5c == 1) {
    pcVar8 = "sqlite_temp_master";
  }
  else {
    pcVar8 = "sqlite_master";
  }
  uVar6 = *puVar30;
  iVar7 = param_1[0x19];
  iVar3 = param_1[0x1a];
  uVar18 = uVar6;
  pcVar33 = pcVar14;
  FUN_0006f064(param_1,
               "UPDATE %Q.%s SET type=\'%s\', name=%Q, tbl_name=%Q, rootpage=#%d, sql=%Q WHERE rowid=#%d"
               ,*(undefined4 *)(*(int *)(iVar13 + 0x10) + iVar16),pcVar8,local_54,uVar6,uVar6,iVar3,
               pcVar14,iVar7);
  FUN_0001cfe0(iVar13,pcVar14);
  FUN_0002d41c(*param_1,param_1[2],local_5c);
  if (((int)((uint)*(byte *)((int)puVar30 + 0x2a) << 0x1c) < 0) &&
     (iVar17 = *(int *)(iVar13 + 0x10), *(int *)(*(int *)(iVar17 + iVar16 + 0xc) + 0x48) == 0)) {
    FUN_0006f064(param_1,"CREATE TABLE %Q.sqlite_sequence(name,seq)",
                 *(undefined4 *)(iVar17 + iVar16),iVar17,local_54,uVar6,uVar18,iVar3,pcVar33,iVar7);
  }
  uVar18 = FUN_0003c380(iVar13,"tbl_name=\'%q\' AND type!=\'trigger\'",*puVar30);
  FUN_0002d1c4(piVar25,local_5c,uVar18);
  if (*(char *)(iVar13 + 0x99) == '\0') {
    return;
  }
LAB_00070cbc:
  iVar16 = FUN_0001e434(puVar30[0x10] + 8,*puVar30,puVar30);
  if (iVar16 == 0) {
    iVar16 = puVar30[3];
    param_1[0x6e] = 0;
    *(uint *)(iVar13 + 0x18) = *(uint *)(iVar13 + 0x18) | 2;
    if (iVar16 == 0) {
      pbVar23 = (byte *)*param_2;
      pbVar19 = (byte *)param_1[0x60];
      if (pbVar23 == (byte *)0x0) {
        pbVar23 = (byte *)*param_3;
      }
      bVar12 = *pbVar19;
      if ((int)pbVar23 - (int)pbVar19 < 0) {
        pbVar23 = (byte *)0xffffffff;
      }
      if (bVar12 == 0 || pbVar23 <= pbVar19) {
        iVar13 = 0xd;
      }
      else {
        iVar13 = 0;
        while( true ) {
          pbVar10 = pbVar19 + 1;
          bVar32 = 0xbf < bVar12;
          bVar12 = pbVar19[1];
          if (bVar32) {
            while ((bVar12 & 0xc0) == 0x80) {
              pbVar10 = pbVar10 + 1;
              bVar12 = *pbVar10;
            }
          }
          if (bVar12 == 0 || pbVar23 <= pbVar10) break;
          iVar13 = iVar13 + 1;
          pbVar19 = pbVar10;
        }
        iVar13 = iVar13 + 0xe;
      }
      puVar30[0xb] = iVar13;
    }
  }
  else if ((*(uint *)(iVar13 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574();
  }
  return;
}
