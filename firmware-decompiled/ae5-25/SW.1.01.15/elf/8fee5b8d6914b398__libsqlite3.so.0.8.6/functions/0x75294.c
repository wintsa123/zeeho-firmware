// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sqlite3_malloc、memset、sqlite3_strnicmp、FUN_0003f3e4，使用字符串 "content"，并访问全局量 LAB_0007581a，按多分支选择处理路径。
// 名称：FUN_00075294
// 地址：0x75294
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte * FUN_00075294(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                   undefined4 *param_6,undefined4 param_7)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  byte *pbVar6;
  void *__s;
  void *pvVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 extraout_r3;
  char *pcVar14;
  int *piVar15;
  int *piVar16;
  byte bVar17;
  size_t sVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  int iVar24;
  byte *pbVar25;
  bool bVar26;
  byte *local_c8;
  int local_c4;
  int *local_c0;
  byte *local_bc;
  byte *local_b8;
  byte *local_b4;
  byte *local_b0;
  byte *local_ac;
  byte *local_a8;
  int local_8c;
  byte local_78;
  bool local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  int local_64 [16];

  local_70 = (byte *)0x0;
  cVar1 = *(char *)(*param_5 + 3);
  local_6c = (byte *)0x0;
  sVar18 = (param_4 + -2) * 4;
  sVar3 = strlen((char *)param_5[1]);
  sVar4 = strlen((char *)param_5[2]);
  local_c8 = (byte *)sqlite3_malloc(sVar18);
  if (local_c8 != (byte *)0x0) {
    memset(local_c8,0,sVar18);
    local_c0 = (int *)sqlite3_malloc(sVar18);
    if (local_c0 != (int *)0x0) {
      memset(local_c0,0,sVar18);
      if (local_70 != (byte *)0x0 || param_4 < 4) {
        pbVar23 = (byte *)0x0;
        iVar24 = 0;
        local_c4 = 0;
        local_bc = (byte *)0x0;
        local_b8 = (byte *)0x0;
        local_b0 = (byte *)0x0;
        local_ac = (byte *)0x0;
        local_a8 = (byte *)0x0;
        local_78 = 0;
        local_74 = false;
        if (local_70 != (byte *)0x0) {
          local_c4 = 0;
          local_bc = (byte *)0x0;
          local_b8 = (byte *)0x0;
          local_b0 = (byte *)0x0;
          local_ac = (byte *)0x0;
          local_a8 = (byte *)0x0;
LAB_0007581a:
          local_b4 = (byte *)0x0;
          __s = (void *)0x0;
          goto LAB_000753e2;
        }
LAB_0007551a:
        if (pbVar23 == (byte *)0x0) {
LAB_00075520:
          pbVar23 = (byte *)0x1;
          iVar24 = 8;
          *(char **)local_c8 = "content";
        }
        goto LAB_00075532;
      }
      pbVar23 = (byte *)0x0;
      iVar24 = 0;
      iVar19 = 4;
      local_c4 = 0;
      piVar16 = param_5 + 2;
      local_a8 = (byte *)0x0;
      local_b8 = (byte *)0x0;
      local_b0 = (byte *)0x0;
      local_ac = (byte *)0x0;
      local_bc = (byte *)0x0;
      local_78 = 0;
      local_74 = false;
      do {
        piVar16 = piVar16 + 1;
        pcVar14 = (char *)*piVar16;
        if ((((local_6c == (byte *)0x0) && (sVar18 = strlen(pcVar14), 8 < sVar18)) &&
            (iVar5 = sqlite3_strnicmp(pcVar14,"tokenize",8), iVar5 == 0)) &&
           ((-1 < (int)((uint)(byte)pcVar14[8] << 0x18) &&
            ((&DAT_00084448)[(byte)pcVar14[8]] == '\0')))) {
          local_70 = (byte *)FUN_0003f3e4(param_3,pcVar14 + 9,&local_6c,param_7);
          bVar26 = local_70 == (byte *)0x0;
          bVar2 = iVar19 < param_4 && bVar26;
        }
        else if (cVar1 == '4') {
          cVar11 = *pcVar14;
          pcVar9 = pcVar14;
          if (cVar11 == '=') {
            local_8c = 0;
          }
          else {
            do {
              if (cVar11 == '\0') goto LAB_0007533c;
              pcVar9 = pcVar9 + 1;
              cVar11 = *pcVar9;
            } while (cVar11 != '=');
            local_8c = (int)pcVar9 - (int)pcVar14;
          }
          pbVar25 = (byte *)sqlite3_mprintf("%s",pcVar9 + 1);
          if (pbVar25 == (byte *)0x0) {
            local_70 = (byte *)0x7;
            bVar26 = false;
            bVar2 = false;
          }
          else {
            FUN_00019b68();
            iVar5 = 0;
            local_68 = DAT_000994f0;
            local_64[0] = DAT_000994f4;
            local_64[1] = DAT_000994f8;
            local_64[2] = DAT_000994fc;
            local_64[3] = DAT_00099500;
            local_64[4] = DAT_00099504;
            local_64[5] = DAT_00099508;
            local_64[6] = DAT_0009950c;
            local_64[7] = DAT_00099510;
            local_64[8] = DAT_00099514;
            local_64[9] = DAT_00099518;
            local_64[10] = DAT_0009951c;
            local_64[0xb] = DAT_00099520;
            local_64[0xc] = DAT_00099524;
            local_64[0xd] = DAT_00099528;
            local_64[0xe] = DAT_0009952c;
            do {
              local_b4 = pbVar25;
              if ((local_64[iVar5 * 2] == local_8c) &&
                 (iVar12 = sqlite3_strnicmp(pcVar14,local_64[iVar5 * 2 + -1],local_8c), iVar12 == 0)
                 ) {
                switch(iVar5) {
                case 1:
                  sqlite3_free(local_bc);
                  local_b4 = (byte *)0x0;
                  local_bc = pbVar25;
                  break;
                case 2:
                  sqlite3_free(local_b0);
                  local_b4 = (byte *)0x0;
                  local_b0 = pbVar25;
                  break;
                case 3:
                  sqlite3_free(local_ac);
                  local_b4 = (byte *)0x0;
                  local_ac = pbVar25;
                  break;
                case 4:
                  sVar18 = strlen((char *)pbVar25);
                  if (sVar18 == 3) {
                    iVar5 = sqlite3_strnicmp(pbVar25,&DAT_00082850);
                    if (iVar5 != 0) {
                      sVar18 = strlen((char *)pbVar25);
                      goto LAB_00075c54;
                    }
                  }
                  else {
LAB_00075c54:
                    if ((sVar18 != 4) ||
                       (iVar5 = sqlite3_strnicmp(pbVar25,&DAT_0008286c), iVar5 != 0)) {
                      FUN_0003e7ac(param_7,"unrecognized order: %s",pbVar25);
                      local_70 = (byte *)0x1;
                    }
                  }
                  local_74 = (*pbVar25 & 0xdf) == 0x44;
                  break;
                case 5:
                  sqlite3_free(local_b8);
                  local_b4 = (byte *)0x0;
                  local_b8 = pbVar25;
                  break;
                case 6:
                  sqlite3_free(local_a8);
                  local_b4 = (byte *)0x0;
                  local_a8 = pbVar25;
                  break;
                case 7:
                  local_c0[local_c4] = (int)pbVar25;
                  local_c4 = local_c4 + 1;
                  local_b4 = (byte *)0x0;
                  break;
                default:
                  sVar18 = strlen((char *)pbVar25);
                  if ((sVar18 == 4) && (iVar5 = sqlite3_strnicmp(pbVar25,"fts3",4), iVar5 == 0)) {
                    local_78 = 1;
                  }
                  else {
                    FUN_0003e7ac(param_7,"unrecognized matchinfo: %s",pbVar25);
                    local_78 = 1;
                    local_70 = (byte *)0x1;
                  }
                }
                goto LAB_00075800;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != 8);
            FUN_0003e7ac(param_7,"unrecognized parameter: %s",pcVar14);
            local_70 = (byte *)0x1;
LAB_00075800:
            sqlite3_free(local_b4);
            bVar26 = local_70 == (byte *)0x0;
            bVar2 = iVar19 < param_4 && bVar26;
          }
        }
        else {
LAB_0007533c:
          sVar18 = strlen(pcVar14);
          *(char **)(local_c8 + (int)pbVar23 * 4) = pcVar14;
          pbVar23 = pbVar23 + 1;
          bVar26 = local_70 == (byte *)0x0;
          bVar2 = iVar19 < param_4 && bVar26;
          iVar24 = iVar24 + sVar18 + 1;
        }
        iVar19 = iVar19 + 1;
      } while (bVar2);
      if (local_b8 == (byte *)0x0) {
        bVar26 = false;
      }
      if (!bVar26) {
joined_r0x00075516:
        if (local_70 != (byte *)0x0) goto LAB_0007581a;
        goto LAB_0007551a;
      }
      sqlite3_free(local_b0);
      sqlite3_free(local_ac);
      if (pbVar23 != (byte *)0x0) {
        local_b0 = (byte *)0x0;
        local_ac = local_b0;
        if (local_70 != (byte *)0x0) {
          __s = (void *)0x0;
          local_b4 = (byte *)0x0;
          goto LAB_000753e2;
        }
        goto LAB_00075532;
      }
      sqlite3_free(local_c8);
      local_68 = pbVar23;
      iVar24 = sqlite3_mprintf("SELECT * FROM %Q.%Q",param_5[1],local_b8);
      local_c8 = (byte *)0x0;
      local_b4 = local_c8;
      local_b0 = local_c8;
      local_ac = local_c8;
      if (iVar24 == 0) {
        sqlite3_free();
        local_70 = (byte *)0x7;
        __s = (void *)0x0;
        goto LAB_000753e2;
      }
      pbVar23 = (byte *)sqlite3_prepare(param_2,iVar24,0xffffffff,&local_68,0);
      if (pbVar23 != (byte *)0x0) {
        uVar13 = sqlite3_errmsg(param_2);
        FUN_0003e7ac(param_7,"%s",uVar13);
        sqlite3_free(iVar24);
        __s = (void *)0x0;
        local_70 = pbVar23;
        goto LAB_000753e2;
      }
      sqlite3_free(iVar24);
      pbVar23 = (byte *)sqlite3_column_count(local_68);
      if (0 < (int)pbVar23) {
        pbVar25 = (byte *)0x0;
        iVar24 = 0;
        do {
          pcVar14 = (char *)sqlite3_column_name(local_68,pbVar25);
          pbVar25 = pbVar25 + 1;
          sVar18 = strlen(pcVar14);
          iVar24 = iVar24 + sVar18 + 1;
        } while (pbVar23 != pbVar25);
        local_c8 = (byte *)sqlite3_malloc(iVar24 + (int)pbVar23 * 4);
        if (local_c8 == (byte *)0x0) goto LAB_00075bd6;
        pbVar21 = (byte *)0x0;
        pbVar6 = local_c8 + -4;
        pbVar20 = local_c8 + (int)pbVar23 * 4;
        pbVar25 = pbVar6;
        do {
          pcVar14 = (char *)sqlite3_column_name(local_68,pbVar21);
          pbVar21 = pbVar21 + 1;
          sVar18 = strlen(pcVar14);
          memcpy(pbVar20,pcVar14,sVar18 + 1);
          pbVar25 = pbVar25 + 4;
          *(byte **)pbVar25 = pbVar20;
          pbVar20 = pbVar20 + sVar18 + 1;
        } while (pbVar23 != pbVar21);
        sqlite3_finalize(local_68);
        local_70 = (byte *)0x0;
        pbVar25 = (byte *)0x0;
        if (local_a8 != (byte *)0x0) {
LAB_00075912:
          pbVar6 = pbVar6 + 4;
          iVar19 = sqlite3_stricmp(local_a8,*(undefined4 *)pbVar6);
          if (iVar19 != 0) goto LAB_0007590a;
          if ((int)pbVar25 < (int)pbVar23) {
            pbVar25 = local_c8 + (int)pbVar25 * 4;
            do {
              pbVar6 = pbVar25 + 4;
              *(undefined4 *)pbVar25 = *(undefined4 *)(pbVar25 + 4);
              pbVar25 = pbVar6;
            } while (local_c8 + (int)pbVar23 * 4 != pbVar6);
          }
          pbVar23 = pbVar23 + -1;
          local_ac = (byte *)0x0;
          local_b0 = (byte *)0x0;
          goto joined_r0x00075516;
        }
joined_r0x0007603e:
        local_70 = (byte *)0x0;
        local_b0 = (byte *)0x0;
        local_ac = (byte *)0x0;
        if (pbVar23 != (byte *)0x0) goto LAB_00075532;
        goto LAB_00075520;
      }
      local_c8 = (byte *)sqlite3_malloc((int)pbVar23 << 2);
      if (local_c8 != (byte *)0x0) {
        sqlite3_finalize(local_68);
        iVar24 = 0;
        goto joined_r0x0007603e;
      }
LAB_00075bd6:
      __s = (void *)0x0;
      local_b4 = (byte *)0x0;
      sqlite3_finalize(local_68);
      local_c8 = (byte *)0x0;
      local_b0 = (byte *)0x0;
      local_ac = (byte *)0x0;
      goto LAB_00075be6;
    }
  }
  __s = (void *)0x0;
  local_c0 = (int *)0x0;
  local_b4 = (byte *)0x0;
  local_c4 = 0;
  local_a8 = (byte *)0x0;
  local_b8 = (byte *)0x0;
  local_b0 = (byte *)0x0;
  local_ac = (byte *)0x0;
  local_bc = (byte *)0x0;
  local_70 = (byte *)0x7;
  goto LAB_000753e2;
LAB_0007590a:
  pbVar25 = pbVar25 + 1;
  if (pbVar25 == pbVar23) goto LAB_00075e10;
  goto LAB_00075912;
LAB_00075e10:
  if (local_70 != (byte *)0x0) {
    __s = (void *)0x0;
    local_b4 = (byte *)0x0;
    local_b0 = (byte *)0x0;
    local_ac = (byte *)0x0;
    goto LAB_000753e2;
  }
  local_b0 = local_70;
  local_ac = local_70;
LAB_00075532:
  local_b4 = local_6c;
  if ((local_6c == (byte *)0x0) &&
     (local_70 = (byte *)FUN_0003f3e4(param_3,"simple",&local_6c,param_7), local_70 != (byte *)0x0))
  {
    __s = (void *)0x0;
    goto LAB_000753e2;
  }
  if (local_bc == (byte *)0x0) {
    local_b4 = (byte *)sqlite3_malloc(0x18);
    if (local_b4 == (byte *)0x0) goto LAB_00075830;
    iVar5 = 1;
    iVar19 = 6;
    local_b4[0] = 0;
    local_b4[1] = 0;
    local_b4[2] = 0;
    local_b4[3] = 0;
    *(undefined4 *)(local_b4 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(local_b4 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(local_b4 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    local_70 = local_bc;
    local_b4[0x10] = 0;
    local_b4[0x11] = 0;
    local_b4[0x12] = 0;
    local_b4[0x13] = 0;
    *(undefined4 *)(local_b4 + 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  }
  else {
    bVar17 = *local_bc;
    if (bVar17 == 0) {
      local_b4 = (byte *)sqlite3_malloc(0x18);
      if (local_b4 == (byte *)0x0) goto LAB_00075830;
      iVar5 = 1;
      iVar19 = 6;
      local_b4[0] = 0;
      local_b4[1] = 0;
      local_b4[2] = 0;
      local_b4[3] = 0;
      *(undefined4 *)(local_b4 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(local_b4 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(local_b4 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_b4[0x10] = 0;
      local_b4[0x11] = 0;
      local_b4[0x12] = 0;
      local_b4[0x13] = 0;
      *(undefined4 *)(local_b4 + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    }
    else {
      iVar5 = 2;
      pbVar25 = local_bc;
      do {
        bVar26 = bVar17 == 0x2c;
        pbVar25 = pbVar25 + 1;
        bVar17 = *pbVar25;
        if (bVar26) {
          iVar5 = iVar5 + 1;
        }
      } while (bVar17 != 0);
      local_b4 = (byte *)sqlite3_malloc(iVar5 * 0x18);
      if (local_b4 == (byte *)0x0) {
LAB_00075830:
        local_b4 = (byte *)0x0;
        __s = (void *)0x0;
        local_70 = (byte *)0x7;
        goto LAB_000753e2;
      }
      memset(local_b4,0,iVar5 * 0x18);
      iVar19 = 1;
      pbVar25 = local_bc;
      do {
        uVar10 = *pbVar25 - 0x30;
        if (9 < (uVar10 & 0xff)) {
LAB_00075958:
          local_70 = (byte *)0x1;
          FUN_0003e7ac(param_7,"error parsing prefix parameter: %s",local_bc);
          iVar19 = 0;
          iVar5 = 0;
          if (local_70 == (byte *)0x0) goto LAB_000755e6;
          __s = (void *)0x0;
          goto LAB_000753e2;
        }
        pbVar6 = pbVar25;
        do {
          pbVar20 = pbVar6;
          pbVar6 = pbVar20 + 1;
          if (9 < (pbVar20[1] - 0x30 & 0xff)) {
            if (pbVar25 == pbVar6) goto LAB_00075958;
            if (uVar10 == 0) goto LAB_00075950;
            iVar12 = iVar19 * 0x18;
            iVar19 = iVar19 + 1;
            *(uint *)(local_b4 + iVar12) = uVar10;
            goto LAB_000755d2;
          }
          uVar10 = uVar10 * 10 + (pbVar20[1] - 0x30);
        } while ((int)uVar10 < 0x989681);
        if (pbVar25 == pbVar6) goto LAB_00075958;
LAB_00075950:
        iVar5 = iVar5 + -1;
LAB_000755d2:
        pbVar25 = pbVar20 + 2;
      } while (iVar19 < iVar5);
      iVar19 = iVar5 * 6;
    }
    local_70 = (byte *)0x0;
  }
LAB_000755e6:
  sVar3 = sVar3 + 1;
  sVar4 = sVar4 + 1;
  sVar18 = iVar24 + iVar19 * 4 + 0x118 + sVar4 + sVar3 + (int)pbVar23 * 5;
  __s = (void *)sqlite3_malloc(sVar18);
  if (__s == (void *)0x0) {
LAB_00075be6:
    local_70 = (byte *)0x7;
    goto LAB_000753e2;
  }
  memset(__s,0,sVar18);
  pvVar7 = (void *)((int)__s + 0x118 + (int)pbVar23 * 4);
  *(int *)((int)__s + 0x1c) = (int)__s + 0x118;
  *(byte **)((int)__s + 0x18) = pbVar23;
  *(undefined4 *)((int)__s + 0xc) = param_2;
  *(void **)((int)__s + 0xfc) = pvVar7;
  *(bool *)((int)__s + 0xe7) = local_74;
  *(undefined4 *)((int)__s + 0x30) = 0xff;
  *(byte **)((int)__s + 0x28) = local_b8;
  bVar26 = cVar1 == '4';
  *(bool *)((int)__s + 0xe5) = bVar26;
  *(byte *)((int)__s + 0xe6) = bVar26 & (local_78 ^ 1);
  *(byte **)((int)__s + 0x2c) = local_a8;
  *(bool *)((int)__s + 0xe4) = bVar26;
  *(undefined4 *)((int)__s + 0x100) = 0x100000;
  *(undefined4 *)((int)__s + 0x104) = 0;
  *(byte **)((int)__s + 0x24) = local_6c;
  memcpy(pvVar7,local_b4,iVar5 * 0x18);
  iVar24 = *(int *)((int)__s + 0xfc);
  *(int *)((int)__s + 0xf8) = iVar5;
  if (iVar5 != 0) {
    iVar19 = iVar24;
    do {
      *(undefined1 *)(iVar19 + 4) = 1;
      *(undefined1 *)(iVar19 + 5) = 1;
      *(undefined4 *)(iVar19 + 8) = 0;
      *(undefined4 *)(iVar19 + 0xc) = 0;
      *(undefined4 *)(iVar19 + 0x10) = 0;
      *(undefined4 *)(iVar19 + 0x14) = 0;
      iVar19 = iVar19 + 0x18;
    } while (iVar5 * 0x18 + iVar24 != iVar19);
  }
  iVar24 = iVar24 + iVar5 * 0x18;
  pbVar25 = pbVar23 + iVar24;
  *(int *)((int)__s + 0x20) = iVar24;
  pbVar6 = pbVar25 + sVar4;
  *(byte **)((int)__s + 0x14) = pbVar25;
  memcpy(pbVar25,(void *)param_5[2],sVar4);
  *(byte **)((int)__s + 0x10) = pbVar6;
  pbVar25 = pbVar6 + sVar3;
  memcpy(pbVar6,(void *)param_5[1],sVar3);
  if (0 < (int)pbVar23) {
    pbVar6 = local_c8 + -4;
    do {
      pbVar20 = pbVar6 + 4;
      local_68 = (byte *)0x0;
      pvVar7 = (void *)FUN_0001a690(*(undefined4 *)pbVar20,&local_68);
      memcpy(pbVar25,pvVar7,(size_t)local_68);
      pbVar25[(int)local_68] = 0;
      FUN_00019b68(pbVar25);
      iVar24 = *(int *)((int)__s + 0x1c);
      *(byte **)(pbVar6 + iVar24 + (4 - (int)local_c8)) = pbVar25;
      pbVar25 = pbVar25 + (int)(local_68 + 1);
      pbVar6 = pbVar20;
    } while (local_c8 + -4 + (int)pbVar23 * 4 != pbVar20);
    pbVar25 = (byte *)0x0;
    do {
      sVar3 = strlen(*(char **)(iVar24 + (int)pbVar25 * 4));
      piVar16 = local_c0;
      if (local_c4 != 0) {
        do {
          while( true ) {
            piVar15 = piVar16 + 1;
            pcVar14 = (char *)*piVar16;
            if (((pcVar14 == (char *)0x0) || (sVar4 = strlen(pcVar14), sVar3 != sVar4)) ||
               (iVar24 = sqlite3_strnicmp(*(undefined4 *)
                                           (*(int *)((int)__s + 0x1c) + (int)pbVar25 * 4),pcVar14,
                                          sVar3), iVar24 != 0)) break;
            pbVar25[*(int *)((int)__s + 0x20)] = 1;
            sqlite3_free(pcVar14);
            *piVar16 = 0;
            piVar16 = piVar15;
            if (local_c0 + local_c4 == piVar15) goto LAB_000757a6;
          }
          piVar16 = piVar15;
        } while (local_c0 + local_c4 != piVar15);
      }
LAB_000757a6:
      pbVar25 = pbVar25 + 1;
      if (pbVar25 == pbVar23) break;
      iVar24 = *(int *)((int)__s + 0x1c);
    } while( true );
  }
  if (local_c4 != 0) {
    piVar16 = local_c0;
    do {
      piVar15 = piVar16 + 1;
      if (*piVar16 != 0) {
        FUN_0003e7ac(param_7,"no such column: %s");
        local_70 = (byte *)0x1;
      }
      piVar16 = piVar15;
    } while (local_c0 + local_c4 != piVar15);
  }
  if ((local_70 == (byte *)0x0) && ((local_b0 == (byte *)0x0) != (local_ac == (byte *)0x0))) {
    if (local_b0 == (byte *)0x0) {
      pcVar14 = "compress";
    }
    else {
      pcVar14 = "uncompress";
    }
    local_70 = (byte *)0x1;
    FUN_0003e7ac(param_7,"missing %s parameter in fts4 constructor",pcVar14);
  }
  iVar24 = 0;
  local_68 = (byte *)0x0;
  if (*(int *)((int)__s + 0x28) == 0) {
    if (local_ac == (byte *)0x0) {
      puVar8 = &DAT_00082190;
      puVar22 = (undefined1 *)0x0;
    }
    else {
      puVar8 = (undefined1 *)FUN_00029898();
      puVar22 = puVar8;
    }
    FUN_0003f50c(&local_70,&local_68,"docid");
    if (0 < *(int *)((int)__s + 0x18)) {
      iVar24 = 0;
      do {
        iVar19 = iVar24 + 1;
        FUN_0003f50c(&local_70,&local_68,",%s(x.\'c%d%q\')",puVar8,iVar24,
                     *(undefined4 *)(*(int *)((int)__s + 0x1c) + iVar24 * 4));
        iVar24 = iVar19;
      } while (iVar19 < *(int *)((int)__s + 0x18));
    }
    if (*(int *)((int)__s + 0x2c) != 0) {
      FUN_0003f50c(&local_70,&local_68,", x.%Q","langid");
    }
    sqlite3_free(puVar22);
  }
  else {
    FUN_0003f50c(&local_70,&local_68,"rowid");
    if (0 < *(int *)((int)__s + 0x18)) {
      do {
        iVar19 = iVar24 * 4;
        iVar24 = iVar24 + 1;
        FUN_0003f50c(&local_70,&local_68,", x.\'%q\'",
                     *(undefined4 *)(*(int *)((int)__s + 0x1c) + iVar19));
      } while (iVar24 < *(int *)((int)__s + 0x18));
    }
    if (*(int *)((int)__s + 0x2c) != 0) {
      FUN_0003f50c(&local_70,&local_68,", x.%Q");
    }
  }
  iVar24 = *(int *)((int)__s + 0x28);
  if (iVar24 == 0) {
    iVar24 = *(int *)((int)__s + 0x14);
    pcVar14 = "_content";
  }
  else {
    pcVar14 = "";
  }
  FUN_0003f50c(&local_70,&local_68," FROM \'%q\'.\'%q%s\' AS x",*(undefined4 *)((int)__s + 0x10),
               iVar24,pcVar14);
  uVar13 = 0;
  *(byte **)((int)__s + 0xd8) = local_68;
  local_68 = (byte *)0x0;
  if (local_b0 == (byte *)0x0) {
    puVar8 = &DAT_00082190;
    puVar22 = (undefined1 *)0x0;
  }
  else {
    puVar8 = (undefined1 *)FUN_00029898();
    uVar13 = extraout_r3;
    puVar22 = puVar8;
  }
  FUN_0003f50c(&local_70,&local_68,"?",uVar13,iVar24,pcVar14);
  if (0 < *(int *)((int)__s + 0x18)) {
    iVar19 = 0;
    do {
      FUN_0003f50c(&local_70,&local_68,",%s(?)",puVar8,iVar24,pcVar14);
      iVar19 = iVar19 + 1;
    } while (iVar19 < *(int *)((int)__s + 0x18));
  }
  if (*(int *)((int)__s + 0x2c) != 0) {
    FUN_0003f50c(&local_70,&local_68,&DAT_00082910,*(int *)((int)__s + 0x2c),iVar24,pcVar14);
  }
  sqlite3_free(puVar22);
  *(byte **)((int)__s + 0xdc) = local_68;
  if (local_70 == (byte *)0x0) {
    if (param_1 == 0) {
      if (cVar1 != '4') {
        *(undefined1 *)((int)__s + 0xe5) = 2;
      }
    }
    else {
      uVar13 = *(undefined4 *)((int)__s + 0xc);
      local_68 = local_70;
      if (*(int *)((int)__s + 0x28) == 0) {
        iVar24 = *(int *)((int)__s + 0x2c);
        pcVar9 = (char *)sqlite3_mprintf("docid INTEGER PRIMARY KEY");
        if (pcVar9 != (char *)0x0) {
          iVar19 = 0;
          do {
            if (*(int *)((int)__s + 0x18) <= iVar19) {
              if ((iVar24 == 0) ||
                 (pcVar9 = (char *)sqlite3_mprintf("%z, langid",pcVar9,iVar24),
                 pcVar9 != (char *)0x0)) goto LAB_00075fc6;
              break;
            }
            pcVar9 = (char *)sqlite3_mprintf("%z, \'c%d%q\'",pcVar9,iVar19,
                                             *(undefined4 *)(*(int *)((int)__s + 0x1c) + iVar19 * 4)
                                            );
            iVar19 = iVar19 + 1;
          } while (pcVar9 != (char *)0x0);
        }
        pcVar9 = (char *)0x0;
        local_68 = (byte *)0x7;
LAB_00075fc6:
        pcVar14 = pcVar9;
        FUN_000720b8(&local_68,uVar13,"CREATE TABLE %Q.\'%q_content\'(%s)",
                     *(undefined4 *)((int)__s + 0x10),*(undefined4 *)((int)__s + 0x14),pcVar9);
        sqlite3_free(pcVar9);
      }
      FUN_000720b8(&local_68,uVar13,
                   "CREATE TABLE %Q.\'%q_segments\'(blockid INTEGER PRIMARY KEY, block BLOB);",
                   *(undefined4 *)((int)__s + 0x10),*(undefined4 *)((int)__s + 0x14),pcVar14);
      FUN_000720b8(&local_68,uVar13,
                   "CREATE TABLE %Q.\'%q_segdir\'(level INTEGER,idx INTEGER,start_block INTEGER,leaves_end_block INTEGER,end_block INTEGER,root BLOB,PRIMARY KEY(level, idx));"
                   ,*(undefined4 *)((int)__s + 0x10),*(undefined4 *)((int)__s + 0x14));
      if (*(char *)((int)__s + 0xe6) != '\0') {
        FUN_000720b8(&local_68,uVar13,
                     "CREATE TABLE %Q.\'%q_docsize\'(docid INTEGER PRIMARY KEY, size BLOB);",
                     *(undefined4 *)((int)__s + 0x10),*(undefined4 *)((int)__s + 0x14));
      }
      if (*(char *)((int)__s + 0xe5) != '\0') {
        FUN_00072110(&local_68,__s);
      }
      local_70 = local_68;
      if (local_68 != (byte *)0x0) {
        local_a8 = (byte *)0x0;
        local_b8 = (byte *)0x0;
        *(int *)((int)__s + 0xe0) = *(int *)((int)__s + 0xec) + -0x23;
        goto LAB_000753e2;
      }
    }
    iVar24 = sqlite3_mprintf("PRAGMA %Q.page_size",*(undefined4 *)((int)__s + 0x10));
    if (iVar24 == 0) {
      sqlite3_free();
      local_70 = (byte *)0x7;
      *(int *)((int)__s + 0xe0) = *(int *)((int)__s + 0xec) + -0x23;
      local_b8 = (byte *)0x0;
      local_a8 = (byte *)0x0;
      goto LAB_000753e2;
    }
    pbVar23 = (byte *)sqlite3_prepare(*(undefined4 *)((int)__s + 0xc),iVar24,0xffffffff,&local_68,0)
    ;
    if (pbVar23 == (byte *)0x0) {
      sqlite3_step(local_68);
      uVar13 = sqlite3_column_int(local_68,0);
      *(undefined4 *)((int)__s + 0xec) = uVar13;
      pbVar23 = (byte *)sqlite3_finalize(local_68);
      sqlite3_free(iVar24);
      *(int *)((int)__s + 0xe0) = *(int *)((int)__s + 0xec) + -0x23;
      local_70 = pbVar23;
      if (pbVar23 != (byte *)0x0) goto LAB_00075cbc;
    }
    else {
      if (pbVar23 != (byte *)0x17) {
        local_b8 = (byte *)0x0;
        sqlite3_free(iVar24);
        local_a8 = (byte *)0x0;
        *(int *)((int)__s + 0xe0) = *(int *)((int)__s + 0xec) + -0x23;
        local_70 = pbVar23;
        goto LAB_000753e2;
      }
      *(undefined4 *)((int)__s + 0xec) = 0x400;
      sqlite3_free(iVar24);
      local_70 = (byte *)0x0;
      *(int *)((int)__s + 0xe0) = *(int *)((int)__s + 0xec) + -0x23;
    }
    pcVar14 = *(char **)((int)__s + 0x2c);
    if (pcVar14 == (char *)0x0) {
      pcVar14 = "__langid";
    }
    sqlite3_vtab_config(*(undefined4 *)((int)__s + 0xc),1);
    iVar24 = sqlite3_mprintf(&DAT_00082a94,**(undefined4 **)((int)__s + 0x1c));
    if (iVar24 != 0) {
      iVar19 = 1;
      do {
        if (*(int *)((int)__s + 0x18) <= iVar19) {
          pbVar23 = (byte *)0x7;
          iVar19 = sqlite3_mprintf("CREATE TABLE x(%s %Q HIDDEN, docid HIDDEN, %Q HIDDEN)",iVar24,
                                   *(undefined4 *)((int)__s + 0x14),pcVar14);
          if (iVar19 != 0) {
            pbVar23 = (byte *)sqlite3_declare_vtab(*(undefined4 *)((int)__s + 0xc),iVar19);
          }
          goto LAB_00075d5e;
        }
        iVar5 = iVar19 * 4;
        iVar19 = iVar19 + 1;
        iVar24 = sqlite3_mprintf(&DAT_00082a9c,iVar24,
                                 *(undefined4 *)(*(int *)((int)__s + 0x1c) + iVar5));
      } while (iVar24 != 0);
    }
    iVar24 = 0;
    iVar19 = sqlite3_mprintf("CREATE TABLE x(%s %Q HIDDEN, docid HIDDEN, %Q HIDDEN)",0,
                             *(undefined4 *)((int)__s + 0x14),pcVar14);
    pbVar23 = (byte *)0x7;
LAB_00075d5e:
    local_a8 = (byte *)0x0;
    sqlite3_free(iVar19);
    sqlite3_free(iVar24);
    local_b8 = (byte *)0x0;
    local_70 = pbVar23;
  }
  else {
LAB_00075cbc:
    local_a8 = (byte *)0x0;
    local_b8 = (byte *)0x0;
  }
LAB_000753e2:
  sqlite3_free(local_bc);
  sqlite3_free(local_b4);
  sqlite3_free(local_b0);
  sqlite3_free(local_ac);
  sqlite3_free(local_b8);
  sqlite3_free(local_a8);
  if (local_c4 != 0) {
    piVar16 = local_c0;
    do {
      piVar15 = piVar16 + 1;
      sqlite3_free(*piVar16);
      piVar16 = piVar15;
    } while (local_c0 + local_c4 != piVar15);
  }
  sqlite3_free(local_c8);
  sqlite3_free(local_c0);
  if (local_70 == (byte *)0x0) {
    *param_6 = __s;
    return (byte *)0x0;
  }
  if (__s == (void *)0x0) {
    if (local_6c != (byte *)0x0) {
      (**(code **)(*(int *)local_6c + 8))(local_6c);
      return local_70;
    }
  }
  else {
    FUN_00056d94(__s);
  }
  return local_70;
}
