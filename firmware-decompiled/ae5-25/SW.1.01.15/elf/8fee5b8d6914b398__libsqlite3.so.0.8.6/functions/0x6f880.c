// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00060450、FUN_000357e8、FUN_00061650、FUN_00037a60、FUN_00060a38，使用字符串 "index"，并访问全局量 LAB_0006f976，根据条件分支处理。
// 名称：FUN_0006f880
// 地址：0x6f880
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006f880(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,byte param_11)

{
  code *pcVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  char *__s;
  char *pcVar7;
  size_t sVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int *extraout_r2;
  uint uVar14;
  char cVar15;
  short sVar16;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  undefined4 uVar25;
  uint uVar26;
  int *piVar27;
  int *local_80;
  int local_7c;
  int local_78;
  char *local_74;
  char *local_6c;
  char *local_64;
  int *local_50;
  char *local_4c;
  char *local_48;
  uint local_44;
  int *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  char *local_30;
  int *piStack_2c;

  iVar22 = *param_1;
  local_50 = (int *)0x0;
  local_4c = (char *)0x0;
  if ((((*(char *)(iVar22 + 0x45) != '\0') || (0 < param_1[9])) ||
      (*(char *)((int)param_1 + 0x19a) != '\0' && param_11 != 2)) ||
     (iVar4 = FUN_00060450(), iVar4 != 0)) goto LAB_0006f976;
  if (param_4 != 0) {
    local_7c = FUN_000357e8(param_1,param_2,param_3,&local_50);
    if (-1 < local_7c) {
      if (((*(char *)(iVar22 + 0x99) == '\0') &&
          (iVar4 = FUN_00061650(param_1,param_4), *(int *)(param_3 + 4) == 0 && iVar4 != 0)) &&
         (*(int *)(iVar4 + 0x40) == *(int *)(*(int *)(iVar22 + 0x10) + 0x1c))) {
        local_38 = 1;
        local_7c = 1;
        local_78 = 0x10;
      }
      else {
        local_78 = local_7c << 4;
        local_38 = (uint)(local_7c == 1);
      }
      local_34 = *(undefined4 *)(*(int *)(*param_1 + 0x10) + local_78);
      local_3c = *(undefined4 *)(*(int *)(*param_1 + 0x10) + local_78 + 0xc);
      local_30 = "index";
      piStack_2c = local_50;
      local_40 = param_1;
      FUN_00037a60(&local_40,param_4);
      local_80 = (int *)FUN_00060a38(param_1,0,param_4 + 8);
      if (local_80 != (int *)0x0) {
        if (local_7c != 1) {
          local_74 = (char *)(*(int *)(iVar22 + 0x10) + local_78);
LAB_0006f946:
          uVar26 = *(byte *)((int)local_80 + 0x2a) & 0x20;
          if (((*(byte *)((int)local_80 + 0x2a) & 0x20) != 0) && (uVar26 = local_80[2], uVar26 != 0)
             ) {
            do {
              if ((*(byte *)(uVar26 + 0x37) & 3) == 2) break;
              uVar26 = *(uint *)(uVar26 + 0x14);
            } while (uVar26 != 0);
          }
          goto LAB_0006fe14;
        }
        local_74 = (char *)(*(int *)(iVar22 + 0x10) + local_78);
        if (*(int *)((int)local_74 + 0xc) == local_80[0x10]) goto LAB_0006f946;
        __s = (char *)0x0;
        FUN_000355e4(param_1,"cannot create a TEMP index on non-TEMP table \"%s\"",*local_80);
        goto LAB_0006f978;
      }
    }
    goto LAB_0006f976;
  }
  local_80 = (int *)param_1[0x6e];
  if (local_80 == (int *)0x0) goto LAB_0006f976;
  if (local_80[0x10] == 0) {
    local_74 = (char *)(*(int *)(iVar22 + 0x10) + -16000000);
    local_78 = -16000000;
    local_7c = -1000000;
    uVar26 = 0;
  }
  else {
    local_7c = FUN_00020c88(iVar22,local_80[0x10]);
    local_78 = local_7c * 0x10;
    local_74 = (char *)(*(int *)(iVar22 + 0x10) + local_78);
    uVar26 = 0;
  }
LAB_0006fe14:
  iVar4 = sqlite3_strnicmp(*local_80,"sqlite_",7);
  if (((iVar4 == 0) && (*(char *)(iVar22 + 0x99) == '\0')) &&
     (iVar4 = sqlite3_strnicmp(*local_80 + 7,"altertab_",9), iVar4 != 0)) {
    FUN_000355e4(param_1,"table %s may not be indexed",*local_80);
    __s = (char *)0x0;
LAB_0006f978:
    if (param_8 != 0) {
LAB_0006f97e:
      FUN_00025c58(iVar22,param_8);
    }
    if (param_5 == (int *)0x0) goto LAB_0006f98e;
  }
  else {
    if (local_80[3] != 0) {
      __s = (char *)0x0;
      FUN_000355e4(param_1,"views may not be indexed");
      goto LAB_0006f978;
    }
    if ((int)((uint)*(byte *)((int)local_80 + 0x2a) << 0x1b) < 0) {
      FUN_000355e4(param_1,"virtual tables may not be indexed");
      __s = (char *)0x0;
      goto LAB_0006f978;
    }
    if (local_50 != (int *)0x0) {
      __s = (char *)FUN_0001dacc(iVar22);
      if (__s == (char *)0x0) goto LAB_0006f976;
      iVar4 = FUN_000358f4(param_1,__s);
      if (iVar4 == 0) {
        if ((*(char *)(iVar22 + 0x99) == '\0') && (iVar4 = FUN_00018920(iVar22,__s), iVar4 != 0)) {
          FUN_000355e4(param_1,"there is already a table named %s",__s);
        }
        else {
          iVar4 = FUN_000189d0(iVar22,__s,*(undefined4 *)local_74);
          if (iVar4 == 0) goto LAB_0006fed4;
          if (param_10 == 0) {
            FUN_000355e4(param_1,"index %s already exists",__s);
          }
          else {
            FUN_00049f00(param_1,local_7c);
          }
        }
      }
      goto LAB_0006f978;
    }
    iVar23 = 1;
    for (iVar4 = local_80[2]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x14)) {
      iVar23 = iVar23 + 1;
    }
    __s = (char *)FUN_0003c380(iVar22,"sqlite_autoindex_%s_%d",*local_80,iVar23);
    if (__s == (char *)0x0) {
LAB_0006f976:
      __s = (char *)0x0;
      goto LAB_0006f978;
    }
    if (*(char *)((int)param_1 + 0x19a) != '\0') {
      __s[7] = __s[7] + '\x01';
    }
LAB_0006fed4:
    uVar25 = *(undefined4 *)local_74;
    if (local_7c == 1) {
      iVar4 = FUN_000356fc(param_1,0x12,"sqlite_temp_master",0,uVar25);
      if (iVar4 == 0) {
        uVar9 = 3;
        local_64 = "sqlite_temp_master";
        goto LAB_0006ff04;
      }
      goto LAB_0006f978;
    }
    iVar4 = FUN_000356fc(param_1,0x12,"sqlite_master",0,uVar25);
    if (iVar4 != 0) goto LAB_0006f978;
    uVar9 = 1;
    local_64 = "sqlite_master";
LAB_0006ff04:
    iVar4 = FUN_000356fc(param_1,uVar9,__s,*local_80,uVar25);
    if (iVar4 != 0) goto LAB_0006f978;
    if (param_5 == (int *)0x0) {
      local_48 = *(char **)(local_80[1] + *(short *)((int)local_80 + 0x22) * 0x10 + -0x10);
      local_44 = 0;
      if (local_48 != (char *)0x0) {
        sVar8 = strlen(local_48);
        local_44 = sVar8 & 0x3fffffff;
      }
      uVar25 = FUN_0001dae8(iVar22,0x37,&local_48,0);
      param_5 = (int *)FUN_0002e494(*param_1,0,uVar25);
      if (param_5 == (int *)0x0) {
        if (param_8 != 0) {
          FUN_00025c58(iVar22,param_8);
        }
        goto LAB_0006f98e;
      }
      piVar27 = extraout_r2;
      if (-1 < param_9) {
        piVar27 = param_5;
      }
      iVar4 = *param_5;
      if (-1 < param_9) {
        *(char *)(iVar4 * 0x14 + piVar27[1] + -8) = (char)param_9;
      }
    }
    else {
      iVar4 = *param_5;
      if (*(int *)(*param_1 + 0x68) < iVar4) {
        FUN_000355e4(param_1,"too many columns in %s","index");
        iVar4 = *param_5;
      }
    }
    if (iVar4 < 1) {
      iVar23 = 0;
    }
    else {
      iVar23 = 0;
      puVar21 = (undefined4 *)param_5[1];
      puVar5 = puVar21 + iVar4 * 5;
      do {
        if (*(char *)*puVar21 == '5') {
          pcVar7 = *(char **)((char *)*puVar21 + 8);
          if (pcVar7 == (char *)0x0) {
            iVar23 = iVar23 + 1;
          }
          else {
            sVar8 = strlen(pcVar7);
            iVar23 = iVar23 + (sVar8 & 0x3fffffff) + 1;
          }
        }
        puVar21 = puVar21 + 5;
      } while (puVar5 != puVar21);
    }
    sVar8 = strlen(__s);
    sVar16 = 1;
    if (uVar26 != 0) {
      sVar16 = *(short *)(uVar26 + 0x32);
    }
    puVar5 = (undefined4 *)
             FUN_0001d6b0(iVar22,(int)(short)((short)iVar4 + sVar16),
                          (sVar8 & 0x3fffffff) + iVar23 + 1,&local_4c);
    pcVar7 = local_4c;
    if (*(char *)(iVar22 + 0x45) != '\0') {
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00025d54(iVar22,puVar5);
      }
      if (param_8 == 0) {
        FUN_00025ccc(iVar22,param_5);
        goto LAB_0006f98e;
      }
      goto LAB_0006f97e;
    }
    *puVar5 = local_4c;
    sVar8 = (sVar8 & 0x3fffffff) + 1;
    local_4c = local_4c + sVar8;
    memcpy(pcVar7,__s,sVar8);
    *(char *)((int)puVar5 + 0x36) = (char)param_6;
    uVar25 = *(undefined4 *)(*(int *)(iVar22 + 0x10) + local_78 + 0xc);
    iVar4 = *param_5;
    puVar5[3] = local_80;
    *(byte *)((int)puVar5 + 0x37) =
         param_11 & 0xb | (param_6 != 0) << 3 | *(byte *)((int)puVar5 + 0x37) & 0xf4;
    puVar5[6] = uVar25;
    *(short *)((int)puVar5 + 0x32) = (short)iVar4;
    if (param_8 != 0) {
      FUN_00036ac8(param_1,local_80,2,param_8,0);
      iVar4 = *param_5;
      puVar5[9] = param_8;
    }
    bVar3 = 0xff;
    if (*(byte *)(*(int *)((int)local_74 + 0xc) + 0x4c) < 4) {
      bVar3 = 0;
    }
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      local_74 = "BINARY";
      local_6c = "BINARY";
      puVar21 = (undefined4 *)param_5[1];
      do {
        pcVar7 = (char *)*puVar21;
        if (*pcVar7 == 'a') {
          *pcVar7 = '7';
          pcVar7 = (char *)*puVar21;
        }
        else if ((*pcVar7 == '5') && (**(char **)(pcVar7 + 0xc) == 'a')) {
          **(char **)(pcVar7 + 0xc) = '7';
        }
        FUN_00036ac8(param_1,local_80,0x20,pcVar7,0);
        if (param_1[9] != 0) goto LAB_0006fdd4;
        pcVar7 = (char *)*puVar21;
        if (pcVar7 == (char *)0x0) {
LAB_00070414:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x70418);
          (*pcVar1)();
        }
        pcVar17 = pcVar7;
        while (*(int *)(pcVar17 + 4) << 0x13 < 0) {
          if (*(int *)(pcVar17 + 4) << 0xd < 0) {
            pcVar17 = (char *)**(undefined4 **)(*(int *)(pcVar17 + 0x14) + 4);
          }
          else {
            pcVar17 = *(char **)(pcVar17 + 0xc);
          }
          if (pcVar17 == (char *)0x0) goto LAB_00070414;
        }
        if (*pcVar17 == -0x68) {
          sVar16 = *(short *)(pcVar17 + 0x20);
          if (sVar16 < 0) {
            sVar16 = (short)local_80[8];
            *(short *)(puVar5[1] + iVar4 * 2) = sVar16;
            if (*pcVar7 != '5') {
              if (sVar16 < 0) {
                pcVar7 = "BINARY";
                goto LAB_0006fb4a;
              }
              iVar23 = local_80[1] + sVar16 * 0x10;
              goto LAB_00070042;
            }
LAB_0007004e:
            pcVar7 = *(char **)(pcVar7 + 8);
            sVar8 = 1;
            if (pcVar7 != (char *)0x0) {
              sVar8 = strlen(pcVar7);
              sVar8 = (sVar8 & 0x3fffffff) + 1;
            }
            memcpy(local_4c,pcVar7,sVar8);
            pcVar7 = local_4c;
            local_4c = local_4c + sVar8;
          }
          else {
            iVar23 = local_80[1] + sVar16 * 0x10;
            if (*(char *)(iVar23 + 0xc) == '\0') {
              *(byte *)((int)puVar5 + 0x37) = *(byte *)((int)puVar5 + 0x37) & 0xf7;
            }
            *(short *)(puVar5[1] + iVar4 * 2) = sVar16;
            if (*pcVar7 == '5') goto LAB_0007004e;
LAB_00070042:
            pcVar7 = *(char **)(iVar23 + 8);
          }
          if (pcVar7 == (char *)0x0) {
            pcVar7 = local_74;
          }
        }
        else {
          if ((int *)param_1[0x6e] == local_80) {
            FUN_000355e4(param_1,"expressions prohibited in PRIMARY KEY and UNIQUE constraints");
            FUN_00025d54(iVar22,puVar5);
            goto LAB_0006fddc;
          }
          if (puVar5[10] == 0) {
            iVar23 = FUN_00027d90(iVar22,param_5);
            puVar5[10] = iVar23;
            if (*(char *)(iVar22 + 0x45) == '\0') {
              puVar21 = (undefined4 *)(*(int *)(iVar23 + 4) + iVar4 * 0x14);
              pcVar7 = *(char **)(*(int *)(iVar23 + 4) + iVar4 * 0x14);
            }
            else {
              pcVar7 = (char *)*puVar21;
            }
          }
          *(undefined2 *)(puVar5[1] + iVar4 * 2) = 0xfffe;
          *(byte *)((int)puVar5 + 0x37) = *(byte *)((int)puVar5 + 0x37) & 0xf7;
          if (*pcVar7 == '5') goto LAB_0007004e;
          pcVar7 = local_6c;
        }
LAB_0006fb4a:
        if ((*(char *)(iVar22 + 0x99) == '\0') && (iVar23 = FUN_000389d0(param_1), iVar23 == 0))
        goto LAB_0006fdd4;
        iVar23 = puVar5[7];
        *(char **)(puVar5[8] + iVar4 * 4) = pcVar7;
        *(byte *)(iVar23 + iVar4) = *(byte *)(puVar21 + 3) & bVar3;
        iVar4 = iVar4 + 1;
        puVar21 = puVar21 + 5;
      } while (iVar4 < *param_5);
    }
    if (uVar26 == 0) {
      iVar23 = puVar5[8];
      *(undefined2 *)(puVar5[1] + iVar4 * 2) = 0xffff;
      *(char **)(iVar23 + iVar4 * 4) = "BINARY";
    }
    else {
      uVar18 = (uint)*(ushort *)(uVar26 + 0x32);
      if (uVar18 != 0) {
        iVar23 = 0;
        do {
          psVar6 = (short *)puVar5[1];
          sVar16 = *(short *)(*(int *)(uVar26 + 4) + iVar23 * 2);
          psVar13 = psVar6;
          do {
            if (psVar13 == psVar6 + *(ushort *)((int)puVar5 + 0x32)) {
              iVar11 = *(int *)(uVar26 + 0x20);
              iVar19 = puVar5[8];
              psVar6[iVar4] = sVar16;
              iVar12 = *(int *)(uVar26 + 0x1c);
              *(undefined4 *)(iVar19 + iVar4 * 4) = *(undefined4 *)(iVar11 + iVar23 * 4);
              *(undefined1 *)(puVar5[7] + iVar4) = *(undefined1 *)(iVar12 + iVar23);
              iVar4 = iVar4 + 1;
              uVar18 = (uint)*(ushort *)(uVar26 + 0x32);
              goto LAB_0006fbea;
            }
            sVar2 = *psVar13;
            psVar13 = psVar13 + 1;
          } while (sVar2 != sVar16);
          *(short *)(puVar5 + 0xd) = *(short *)(puVar5 + 0xd) + -1;
LAB_0006fbea:
          iVar23 = iVar23 + 1;
        } while (iVar23 < (int)uVar18);
      }
    }
    FUN_0001b314(puVar5);
    piVar27 = (int *)param_1[0x6e];
    if (piVar27 == (int *)0x0) {
      FUN_00018d64(puVar5);
      piVar27 = (int *)param_1[0x6e];
    }
    if (param_4 != 0) {
      uVar26 = (uint)*(ushort *)(puVar5 + 0xd);
      iVar4 = (int)*(short *)((int)local_80 + 0x22);
      if ((iVar4 <= (int)uVar26) &&
         (*(byte *)((int)puVar5 + 0x37) = *(byte *)((int)puVar5 + 0x37) | 0x20, 0 < iVar4)) {
        iVar23 = 0;
        do {
          if ((short)local_80[8] != iVar23) {
            if (uVar26 != 0) {
              psVar13 = (short *)(puVar5[1] + -2);
              uVar18 = 0;
              while (psVar13 = psVar13 + 1, *psVar13 != (short)iVar23) {
                uVar18 = uVar18 + 1;
                if (uVar26 == uVar18) goto LAB_0007039e;
              }
              if (-1 < (int)(uVar18 << 0x10)) goto LAB_0006fc6a;
            }
LAB_0007039e:
            *(byte *)((int)puVar5 + 0x37) = *(byte *)((int)puVar5 + 0x37) & 0xdf;
            break;
          }
LAB_0006fc6a:
          iVar23 = iVar23 + 1;
        } while (iVar4 != iVar23);
      }
    }
    if ((local_80 == piVar27) && (iVar4 = local_80[2], iVar4 != 0)) {
      uVar26 = (uint)*(ushort *)((int)puVar5 + 0x32);
      do {
        if (*(ushort *)(iVar4 + 0x32) == uVar26) {
          if (uVar26 == 0) {
LAB_00070348:
            cVar15 = *(char *)(iVar4 + 0x36);
            if (cVar15 != *(char *)((int)puVar5 + 0x36)) {
              if (*(char *)((int)puVar5 + 0x36) == '\n') {
LAB_0007037a:
                if (cVar15 != '\n') goto LAB_0007037e;
              }
              else if (cVar15 != '\n') {
                FUN_000355e4(param_1,"conflicting ON CONFLICT clauses specified",0);
                cVar15 = *(char *)(iVar4 + 0x36);
                goto LAB_0007037a;
              }
              *(undefined1 *)(iVar4 + 0x36) = *(undefined1 *)((int)puVar5 + 0x36);
            }
LAB_0007037e:
            if (param_11 != 2) goto LAB_0006fdd4;
            *(byte *)(iVar4 + 0x37) = *(byte *)(iVar4 + 0x37) & 0xfc | 2;
            FUN_00025d54(iVar22,puVar5);
            goto LAB_0006fddc;
          }
          uVar18 = 0;
          psVar13 = (short *)(*(int *)(iVar4 + 4) + -2);
          psVar6 = (short *)(puVar5[1] + -2);
          while( true ) {
            psVar13 = psVar13 + 1;
            psVar6 = psVar6 + 1;
            if (*psVar13 != *psVar6) break;
            pbVar24 = *(byte **)(*(int *)(iVar4 + 0x20) + uVar18 * 4);
            pbVar10 = *(byte **)(puVar5[8] + uVar18 * 4);
            uVar14 = (uint)*pbVar24;
            if ((&DAT_000842d0)[*pbVar10] != (&DAT_000842d0)[uVar14]) break;
            while (uVar14 != 0) {
              pbVar24 = pbVar24 + 1;
              uVar14 = (uint)*pbVar24;
              pbVar10 = pbVar10 + 1;
              if ((&DAT_000842d0)[uVar14] != (&DAT_000842d0)[*pbVar10]) goto LAB_000702d2;
            }
            uVar18 = uVar18 + 1;
            if (uVar18 == uVar26) goto LAB_00070348;
          }
        }
LAB_000702d2:
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
    }
    if (*(char *)(iVar22 + 0x99) == '\0') {
      uVar26 = ((*(byte *)((int)local_80 + 0x2a) ^ 0x20) & 0x3f) >> 5;
      if (param_4 != 0) {
        uVar26 = 1;
      }
      if (uVar26 != 0) {
        piVar27 = (int *)param_1[2];
        iVar4 = param_1[0xb] + 1;
        param_1[0xb] = iVar4;
        if ((piVar27 != (int *)0x0) ||
           (piVar27 = (int *)FUN_0002cfcc(param_1), piVar27 != (int *)0x0)) {
          FUN_00049f24(param_1,1,local_7c);
          uVar25 = FUN_0002cf84(piVar27,0xa1,0,0,0);
          puVar5[0xb] = uVar25;
          FUN_0002cf84(piVar27,0x86,local_7c,iVar4,0);
          if (param_7 != 0) {
            iVar23 = *local_50;
            iVar11 = (param_1[0x62] - iVar23) + param_1[99];
            if (*(char *)(iVar23 + iVar11 + -1) == ';') {
              iVar11 = iVar11 + -1;
            }
            if (param_6 == 0) {
              pcVar7 = "";
            }
            else {
              pcVar7 = " UNIQUE";
            }
            param_7 = FUN_0003c380(iVar22,"CREATE%s INDEX %.*s",pcVar7,iVar11,iVar23);
          }
          FUN_0006f064(param_1,"INSERT INTO %Q.%s VALUES(\'index\',%Q,%Q,#%d,%Q);",
                       *(undefined4 *)(*(int *)(iVar22 + 0x10) + local_78),local_64,*puVar5,
                       *local_80,iVar4,param_7);
          FUN_0001cfe0(iVar22,param_7);
          if (param_4 != 0) {
            FUN_0004e944(param_1,puVar5,iVar4);
            FUN_0002d41c(*param_1,param_1[2],local_7c);
            uVar25 = FUN_0003c380(iVar22,"name=\'%q\' AND type=\'index\'",*puVar5);
            FUN_0002d1c4(piVar27,local_7c,uVar25);
            FUN_0002cf84(piVar27,0x96,0,0,0);
          }
          iVar4 = puVar5[0xb];
          if (iVar4 < 0) {
            iVar4 = piVar27[0x22] + -1;
          }
          if (*(char *)(*piVar27 + 0x45) == '\0') {
            puVar20 = (undefined1 *)(iVar4 * 0x14 + piVar27[0x16]);
          }
          else {
            puVar20 = &DAT_0009a104;
          }
          *(int *)(puVar20 + 8) = piVar27[0x22];
          if ((*(char *)(iVar22 + 0x99) != '\0') || (param_4 == 0)) goto LAB_0007020e;
        }
        goto LAB_0006fdd4;
      }
LAB_0007020e:
      iVar4 = local_80[2];
      if ((param_6 == 5) && ((iVar4 != 0 && (*(char *)(iVar4 + 0x36) != '\x05')))) {
        while ((iVar23 = *(int *)(iVar4 + 0x14), iVar23 != 0 && (*(char *)(iVar23 + 0x36) != '\x05')
               )) {
          iVar4 = iVar23;
        }
        puVar5[5] = iVar23;
        *(undefined4 **)(iVar4 + 0x14) = puVar5;
      }
      else {
        puVar5[5] = iVar4;
        local_80[2] = (int)puVar5;
      }
    }
    else {
      iVar4 = FUN_0001e434(puVar5[6] + 0x18,*puVar5,puVar5);
      if (iVar4 == 0) {
        *(uint *)(iVar22 + 0x18) = *(uint *)(iVar22 + 0x18) | 2;
        if ((param_4 == 0) ||
           (puVar5[0xb] = *(undefined4 *)(iVar22 + 0x94), *(char *)(iVar22 + 0x99) != '\0'))
        goto LAB_0007020e;
      }
      else if ((*(uint *)(iVar22 + 0x44) & 0xffff00) == 0) {
        uVar25 = FUN_0001d574(iVar22);
        FUN_00025d54(uVar25,puVar5);
        goto LAB_0006fddc;
      }
LAB_0006fdd4:
      FUN_00025d54(iVar22,puVar5);
    }
  }
LAB_0006fddc:
  FUN_00025ccc(iVar22,param_5);
LAB_0006f98e:
  FUN_00025b50(iVar22,param_4);
  FUN_0001cfe0(iVar22,__s);
  return;
}
