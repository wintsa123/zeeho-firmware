// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c53c、strlen、FUN_0001c430、sqlite3_free、memcpy，使用字符串 ":memory:"，并访问全局量 LAB_00049978，根据条件分支处理。
// 名称：FUN_000493f0
// 地址：0x493f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000493f0(int param_1,char *param_2,int param_3,undefined4 *param_4,byte param_5,uint param_6
                )

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  void *__dest;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  size_t sVar16;
  int *piVar17;
  undefined4 uVar18;
  size_t sVar19;
  bool bVar20;
  undefined8 uVar21;
  uint local_b4;
  char *local_b0;
  char *local_ac;
  int local_a4;
  char *local_a0;
  char *local_98;
  char *local_94;
  uint local_90;
  uint local_8c [4];
  byte local_7c;
  byte local_7b;
  byte local_78;
  int local_58;
  int local_4c;

  if (param_2 == (char *)0x0) {
LAB_00049978:
    bVar20 = true;
    if (*(char *)(param_3 + 0x44) == '\x02') goto LAB_00049984;
LAB_00049426:
    if ((param_6 & 0x80) != 0) goto LAB_00049984;
    local_b4 = param_6 & 0x100;
    if (local_b4 == 0) goto LAB_0004999a;
    if (bVar20) {
      local_b4 = 0;
      goto LAB_000499d2;
    }
    piVar4 = (int *)FUN_0001c53c(0x30,0);
    if (piVar4 == (int *)0x0) {
      return 7;
    }
    *(undefined1 *)(piVar4 + 2) = 0;
    *piVar4 = param_3;
    piVar4[8] = (int)piVar4;
    piVar4[9] = 1;
    local_b4 = 0;
LAB_0004945e:
    iVar3 = 0;
    if ((param_6 & 0x20000) != 0) {
      sVar16 = 1;
      if (param_2 != (char *)0x0) {
        sVar16 = strlen(param_2);
        sVar16 = (sVar16 & 0x3fffffff) + 1;
      }
      sVar19 = *(int *)(param_1 + 8) + 1;
      sVar5 = sVar19;
      if ((int)sVar19 < (int)sVar16) {
        sVar5 = sVar16;
      }
      pcVar6 = (char *)FUN_0001c430(sVar5,(int)sVar5 >> 0x1f);
      *(undefined1 *)((int)piVar4 + 9) = 1;
      if (pcVar6 == (char *)0x0) {
        sqlite3_free(piVar4);
        return 7;
      }
      if (local_b4 == 0) {
        *pcVar6 = '\0';
        iVar7 = (**(code **)(param_1 + 0x24))(param_1,param_2,sVar19,pcVar6);
        if (iVar7 != 0) {
LAB_00049bce:
          sqlite3_free(pcVar6);
          sqlite3_free(piVar4);
          return iVar7;
        }
      }
      else {
        memcpy(pcVar6,param_2,sVar16);
      }
      iVar3 = 0;
      if (DAT_000992fc != 0) {
        iVar3 = (*DAT_00099348)(4);
      }
      sqlite3_mutex_enter(iVar3);
      if (DAT_000992fc == 0) {
        local_b0 = (char *)DAT_000992fc;
      }
      else {
        local_b0 = (char *)(*DAT_00099348)(2);
      }
      sqlite3_mutex_enter(local_b0);
      if (DAT_0009a47c != (int *)0x0) {
        piVar17 = DAT_0009a47c;
        do {
          piVar14 = (int *)*piVar17;
          iVar7 = strcmp(pcVar6,(char *)piVar14[0x2c]);
          if ((iVar7 == 0) && (param_1 == *piVar14)) {
            iVar7 = *(int *)(param_3 + 0x14) + -1;
            if (iVar7 < 0) goto LAB_00049b9c;
            iVar9 = *(int *)(param_3 + 0x10) + *(int *)(param_3 + 0x14) * 0x10;
            goto LAB_00049b88;
          }
          piVar17 = (int *)piVar17[0x11];
        } while (piVar17 != (int *)0x0);
      }
      sqlite3_mutex_leave(local_b0);
      sqlite3_free(pcVar6);
    }
  }
  else {
    cVar1 = *param_2;
    iVar3 = strcmp(param_2,":memory:");
    bVar20 = cVar1 == '\0';
    if (iVar3 != 0) {
      bVar20 = false;
      if (cVar1 == '\0') goto LAB_00049978;
      goto LAB_00049426;
    }
LAB_00049984:
    param_5 = param_5 | 2;
    local_b4 = 1;
    if ((param_6 & 0x100) != 0) {
LAB_000499d2:
      param_6 = param_6 & 0xfffffcff | 0x200;
    }
LAB_0004999a:
    piVar4 = (int *)FUN_0001c53c(0x30,0);
    if (piVar4 == (int *)0x0) {
      return 7;
    }
    iVar3 = 0;
    *piVar4 = param_3;
    piVar4[8] = (int)piVar4;
    *(undefined1 *)(piVar4 + 2) = 0;
    piVar4[9] = 1;
    if (!bVar20) {
      if ((local_b4 == 0) || ((int)(param_6 << 0x19) < 0)) goto LAB_0004945e;
      iVar3 = 0;
    }
  }
  piVar17 = (int *)FUN_0001c53c(0x54,0);
  if (piVar17 == (int *)0x0) {
    local_a4 = 7;
  }
  else {
    iVar9 = *(int *)(param_1 + 4);
    local_90 = 0x1000;
    *piVar17 = 0;
    iVar7 = iVar9;
    if (iVar9 < 0x48) {
      iVar7 = 0x48;
    }
    uVar11 = iVar7 + 7U & 0xfffffff8;
    local_ac = param_2;
    local_a0 = param_2;
    local_98 = param_2;
    local_94 = param_2;
    if ((param_5 & 2) == 0) {
      pcVar6 = (char *)0x0;
      if (param_2 == (char *)0x0) {
        iVar7 = 0x121;
        bVar20 = false;
        local_b0 = param_2;
        goto LAB_0004958c;
      }
      if (*param_2 == '\0') {
        iVar7 = 0x121;
        local_ac = (char *)0x0;
        bVar20 = false;
        local_98 = (char *)0x0;
        local_94 = (char *)0x0;
        local_b0 = (char *)0x0;
        goto LAB_0004958c;
      }
      iVar9 = *(int *)(param_1 + 8) + 1;
      iVar7 = iVar9 * 2;
      local_ac = (char *)FUN_0001c430(iVar7,iVar7 >> 0x1f);
      if (local_ac == (char *)0x0) goto LAB_00049ce4;
      *local_ac = '\0';
      local_a4 = (**(code **)(param_1 + 0x24))(param_1,param_2,iVar9,local_ac);
      sVar16 = strlen(param_2);
      iVar7 = (sVar16 & 0x3fffffff) + 1;
      local_94 = param_2 + iVar7;
      if (param_2[iVar7] == '\0') {
        local_98 = local_94;
      }
      else {
        local_98 = local_94;
        do {
          sVar16 = strlen(local_98);
          pcVar6 = local_98 + (sVar16 & 0x3fffffff) + 1;
          sVar16 = strlen(pcVar6);
          iVar7 = (sVar16 & 0x3fffffff) + 1;
          local_98 = pcVar6 + iVar7;
        } while (pcVar6[iVar7] != '\0');
      }
      if (local_a4 == 0) {
        sVar16 = strlen(local_ac);
        pcVar6 = (char *)(sVar16 & 0x3fffffff);
        local_98 = local_98 + (1 - (int)local_94);
        local_b0 = pcVar6;
        if ((int)(pcVar6 + 7) < *(int *)(param_1 + 8)) {
          iVar9 = *(int *)(param_1 + 4);
          iVar7 = (int)pcVar6 * 3 + 0x121;
          bVar20 = false;
        }
        else {
          local_a4 = FUN_00032234(0xc73e);
          if (local_a4 != 0) goto LAB_00049ab6;
          iVar9 = *(int *)(param_1 + 4);
          iVar7 = (int)pcVar6 * 3 + 0x121;
          bVar20 = false;
        }
        goto LAB_0004958c;
      }
LAB_00049ab6:
      sqlite3_free(local_ac);
    }
    else {
      if (param_2 == (char *)0x0) {
        iVar7 = 0x121;
        bVar20 = true;
        pcVar6 = (char *)0x0;
        local_b0 = param_2;
LAB_0004958c:
        piVar14 = (int *)FUN_0001c53c(local_98 + (iVar9 + 7U & 0xfffffff8) + uVar11 * 2 + iVar7,0);
        if (piVar14 != (int *)0x0) {
          iVar7 = *(int *)(param_1 + 4);
          piVar14[0x10] = (int)(piVar14 + 0x44);
          iVar7 = (int)(piVar14 + 0x44) + (iVar7 + 7U & 0xfffffff8);
          piVar14[0x12] = iVar7;
          iVar7 = iVar7 + uVar11;
          piVar14[0x11] = iVar7;
          __dest = (void *)(iVar7 + uVar11);
          piVar14[0x35] = (int)(piVar14 + 0x38);
          piVar14[0x2c] = (int)__dest;
          if (local_ac != (char *)0x0) {
            piVar14[0x2d] = (int)(pcVar6 + 1 + (int)local_98 + (int)__dest);
            memcpy(__dest,local_ac,(size_t)local_b0);
            if (local_98 != (char *)0x0) {
              memcpy(local_b0 + piVar14[0x2c] + 1,local_94,(size_t)local_98);
            }
            memcpy((void *)piVar14[0x2d],local_ac,(size_t)local_b0);
            builtin_strncpy(local_b0 + piVar14[0x2d],"-jou",4);
            builtin_strncpy(local_b0 + piVar14[0x2d] + 4,"rnal",5);
            (local_b0 + piVar14[0x2d] + 8)[1] = '\0';
            piVar14[0x37] = (int)(local_b0 + piVar14[0x2d] + 9);
            memcpy(local_b0 + piVar14[0x2d] + 9,local_ac,(size_t)local_b0);
            builtin_strncpy(local_b0 + piVar14[0x37],"-wal",5);
            sqlite3_free(local_ac);
          }
          *piVar14 = param_1;
          piVar14[0x26] = param_6;
          if ((local_a0 == (char *)0x0) || (*local_a0 == '\0')) {
            local_b0._0_1_ = (byte)param_6 & 1;
            local_ac = (char *)0x1;
            *(undefined1 *)((int)piVar14 + 0x11) = 1;
            *(undefined1 *)((int)piVar14 + 0xe) = 1;
            *(undefined1 *)((int)piVar14 + 0x12) = 4;
LAB_000496fa:
            local_a4 = FUN_00023594(piVar14,&local_90,0xffffffff);
            if (local_a4 == 0) {
              uVar18 = 0;
              if (!bVar20) {
                uVar18 = 0x47e21;
              }
              puVar8 = (undefined4 *)piVar14[0x35];
              *puVar8 = 0;
              puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puVar8[8] = 0;
              puVar8[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar8[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar8[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(byte *)(puVar8 + 8) = bVar20 ^ 1;
              puVar8[9] = uVar18;
              puVar8[10] = piVar14;
              puVar8[7] = 0x58;
              puVar8[4] = 100;
              puVar8[5] = 1;
              puVar8[6] = 1;
              *(undefined1 *)((int)puVar8 + 0x21) = 2;
              local_a4 = FUN_0001ea24(puVar8,local_90);
              if (local_a4 == 0) {
                *(bool *)(piVar14 + 4) = bVar20;
                *(byte *)((int)piVar14 + 0xf) = (byte)local_b0;
                *(byte *)((int)piVar14 + 6) = param_5 & 1 ^ 1;
                piVar14[0x29] = 0x3fffffff;
                uVar2 = SUB41(local_ac,0);
                *(undefined1 *)((int)piVar14 + 0xd) = uVar2;
                *(undefined1 *)(piVar14 + 1) = uVar2;
                *(undefined1 *)((int)piVar14 + 0x13) = uVar2;
                *(undefined1 *)((int)piVar14 + 7) = uVar2;
                if (local_ac == (char *)0x0) {
                  *(undefined1 *)(piVar14 + 3) = 2;
                  piVar14[2] = 0x22020001;
                }
                *(undefined2 *)(piVar14 + 0x25) = 0x58;
                piVar14[0x2a] = 0xff;
                piVar14[0x2b] = 0;
                FUN_0001ef68(piVar14);
                if ((param_5 & 1) == 0) {
                  if (bVar20) {
                    *(undefined1 *)((int)piVar14 + 5) = 4;
                  }
                }
                else {
                  *(undefined1 *)((int)piVar14 + 5) = 2;
                }
                uVar21 = *(undefined8 *)(param_3 + 0x28);
                piVar14[0x33] = (int)&LAB_00032558_1;
                *piVar17 = (int)piVar14;
                *(undefined8 *)(piVar14 + 0x22) = uVar21;
                FUN_00017ea4(piVar14);
                iVar9 = *piVar17;
                memset(local_8c,0,100);
                iVar7 = **(int **)(iVar9 + 0x40);
                if ((iVar7 == 0) ||
                   (pcVar12 = *(code **)(iVar7 + 8),
                   local_a4 = (*pcVar12)(*(int **)(iVar9 + 0x40),local_8c,100,pcVar12,0),
                   local_a4 == 0x20a || local_a4 == 0)) {
                  iVar7 = *piVar17;
                  *(byte *)(piVar17 + 4) = param_5;
                  piVar14 = *(int **)(iVar7 + 0x40);
                  piVar17[1] = param_3;
                  iVar9 = *piVar14;
                  *(int **)(iVar7 + 0xbc) = piVar17;
                  *(undefined1 **)(iVar7 + 0xb8) = &LAB_00019778_1;
                  if (iVar9 != 0) {
                    (**(code **)(iVar9 + 0x28))(piVar14,0xf,iVar7 + 0xb8);
                    iVar7 = *piVar17;
                  }
                  piVar4[1] = (int)piVar17;
                  piVar17[2] = 0;
                  piVar17[3] = 0;
                  if (*(char *)(iVar7 + 0xf) != '\0') {
                    *(ushort *)((int)piVar17 + 0x16) = *(ushort *)((int)piVar17 + 0x16) | 1;
                  }
                  uVar11 = (uint)local_7b << 0x10 | (uint)local_7c << 8;
                  piVar17[8] = uVar11;
                  if ((uVar11 - 0x200 < 0xfe01) && ((uVar11 - 1 & uVar11) == 0)) {
                    uVar10 = (uint)local_78;
                    *(ushort *)((int)piVar17 + 0x16) = *(ushort *)((int)piVar17 + 0x16) | 2;
                    *(bool *)((int)piVar17 + 0x11) = local_58 != 0;
                    *(bool *)((int)piVar17 + 0x12) = local_4c != 0;
                  }
                  else {
                    piVar17[8] = 0;
                    uVar11 = (local_b4 ^ 1) & 1;
                    if (param_2 == (char *)0x0) {
                      uVar11 = 0;
                    }
                    uVar10 = 0;
                    if (uVar11 != 0) {
                      *(undefined1 *)((int)piVar17 + 0x11) = 0;
                      *(undefined1 *)((int)piVar17 + 0x12) = 0;
                    }
                  }
                  local_a4 = FUN_00023594(iVar7,piVar17 + 8,uVar10);
                  if (local_a4 == 0) {
                    piVar17[0x10] = 1;
                    piVar17[9] = piVar17[8] - uVar10;
                    if (*(char *)((int)piVar4 + 9) == '\0') goto LAB_0004994c;
                    uVar18 = 0;
                    if ((DAT_000992fc != 0) && (uVar18 = (*DAT_00099348)(2), DAT_000992fc != 0)) {
                      iVar7 = (*DAT_00099348)(0);
                      piVar17[0xe] = iVar7;
                      if (iVar7 == 0) goto LAB_00049ce4;
                    }
                    sqlite3_mutex_enter(uVar18);
                    piVar17[0x11] = (int)DAT_0009a47c;
                    DAT_0009a47c = piVar17;
                    sqlite3_mutex_leave(uVar18);
                    cVar1 = *(char *)((int)piVar4 + 9);
                    goto joined_r0x00049bba;
                  }
                }
                goto LAB_00049abe;
              }
            }
          }
          else {
            local_8c[0] = 0;
            local_a4 = (**(code **)(param_1 + 0x18))
                                 (param_1,piVar14[0x2c],piVar14[0x10],param_6 & 0x87f7f,local_8c);
            if (local_a4 == 0) {
              uVar10 = local_8c[0] & 1;
              local_b0._0_1_ = (byte)uVar10;
              uVar11 = (**(code **)(*(int *)piVar14[0x10] + 0x30))();
              if (uVar10 == 0) {
                FUN_0001ef68(piVar14);
                uVar10 = piVar14[0x27];
                if (local_90 < uVar10) {
                  if (0x2000 < uVar10) {
                    uVar10 = 0x2000;
                  }
                  local_90 = uVar10;
                }
              }
              uVar2 = sqlite3_uri_boolean(local_a0,"nolock",0);
              *(undefined1 *)((int)piVar14 + 0xe) = uVar2;
              if (((uVar11 & 0x2000) != 0) ||
                 (local_ac = (char *)sqlite3_uri_boolean(local_a0,"immutable"),
                 local_ac != (char *)0x0)) {
                local_b0._0_1_ = 1;
                *(undefined1 *)((int)piVar14 + 0x11) = 1;
                *(undefined1 *)((int)piVar14 + 0xe) = 1;
                local_ac = (char *)0x1;
                *(undefined1 *)((int)piVar14 + 0x12) = 4;
              }
              goto LAB_000496fa;
            }
          }
          piVar15 = (int *)piVar14[0x10];
          if (*piVar15 != 0) {
            (**(code **)(*piVar15 + 4))(piVar15);
            *piVar15 = 0;
          }
          FUN_0001ebc0(piVar14[0x34]);
          sqlite3_free(piVar14);
          goto LAB_00049abe;
        }
        if (local_ac != (char *)0x0) {
          local_a4 = 7;
          sqlite3_free(local_ac);
          goto LAB_00049abe;
        }
      }
      else {
        if (*param_2 == '\0') {
          iVar7 = 0x121;
          bVar20 = true;
          pcVar6 = (char *)0x0;
          local_ac = (char *)0x0;
          local_98 = (char *)0x0;
          local_94 = (char *)0x0;
          local_b0 = (char *)0x0;
          goto LAB_0004958c;
        }
        local_ac = (char *)FUN_0001d7d8(0,param_2);
        if (local_ac != (char *)0x0) {
          sVar16 = strlen(local_ac);
          iVar9 = *(int *)(param_1 + 4);
          local_a0 = (char *)0x0;
          local_98 = (char *)0x0;
          local_94 = (char *)0x0;
          pcVar6 = (char *)(sVar16 & 0x3fffffff);
          bVar20 = true;
          iVar7 = (int)pcVar6 * 3 + 0x121;
          local_b0 = pcVar6;
          goto LAB_0004958c;
        }
      }
LAB_00049ce4:
      local_a4 = 7;
    }
LAB_00049abe:
    if (*piVar17 != 0) {
      FUN_00049324();
    }
  }
  sqlite3_free(piVar17);
  sqlite3_free(piVar4);
  *param_4 = 0;
  goto LAB_00049964;
  while (bVar20 = iVar7 != 0, iVar7 = iVar7 + -1, bVar20) {
LAB_00049b88:
    piVar14 = (int *)(iVar9 + -0xc);
    iVar9 = iVar9 + -0x10;
    if ((*piVar14 != 0) && (*(int **)(*piVar14 + 4) == piVar17)) {
      iVar7 = 0x13;
      sqlite3_mutex_leave(local_b0);
      sqlite3_mutex_leave(iVar3);
      goto LAB_00049bce;
    }
  }
LAB_00049b9c:
  iVar7 = piVar17[0x10];
  piVar4[1] = (int)piVar17;
  piVar17[0x10] = iVar7 + 1;
  sqlite3_mutex_leave(local_b0);
  sqlite3_free(pcVar6);
  cVar1 = *(char *)((int)piVar4 + 9);
joined_r0x00049bba:
  if ((cVar1 != '\0') && (0 < *(int *)(param_3 + 0x14))) {
    iVar9 = *(int *)(param_3 + 0x10);
    iVar7 = 0;
    do {
      iVar13 = *(int *)(iVar9 + 4);
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x10;
      if ((iVar13 != 0) && (*(char *)(iVar13 + 9) != '\0')) goto LAB_00049a12;
    } while (iVar7 != *(int *)(param_3 + 0x14));
  }
  goto LAB_0004994c;
LAB_00049a12:
  do {
    iVar7 = iVar13;
    iVar13 = *(int *)(iVar7 + 0x1c);
  } while (*(int *)(iVar7 + 0x1c) != 0);
  if ((uint)piVar4[1] < *(uint *)(iVar7 + 4)) {
    piVar4[6] = iVar7;
    piVar4[7] = 0;
    *(int **)(iVar7 + 0x1c) = piVar4;
  }
  else {
    do {
      iVar9 = iVar7;
      iVar7 = *(int *)(iVar9 + 0x18);
      if (iVar7 == 0) {
        piVar4[6] = 0;
        piVar4[7] = iVar9;
        goto LAB_00049a3e;
      }
    } while (*(uint *)(iVar7 + 4) < (uint)piVar4[1]);
    piVar4[6] = iVar7;
    piVar4[7] = iVar9;
    *(int **)(iVar7 + 0x1c) = piVar4;
LAB_00049a3e:
    *(int **)(iVar9 + 0x18) = piVar4;
  }
LAB_0004994c:
  *param_4 = piVar4;
  iVar7 = FUN_0001f670(piVar4,0);
  if (iVar7 == 0) {
    iVar9 = *(int *)(*(int *)piVar4[1] + 0xd4);
    *(undefined4 *)(iVar9 + 0x10) = 0xfffff830;
    iVar7 = *(int *)(iVar9 + 0x18) + *(int *)(iVar9 + 0x1c);
    uVar18 = FUN_0007dbd8(0x1f4000,0,iVar7,iVar7 >> 0x1f);
    (*DAT_00099378)(*(undefined4 *)(iVar9 + 0x2c),uVar18);
    local_a4 = 0;
  }
  else {
    local_a4 = 0;
  }
LAB_00049964:
  if (iVar3 == 0) {
    return local_a4;
  }
  sqlite3_mutex_leave(iVar3);
  return local_a4;
}
