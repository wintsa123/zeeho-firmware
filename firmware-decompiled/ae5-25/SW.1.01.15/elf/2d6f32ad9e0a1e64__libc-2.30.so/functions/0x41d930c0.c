// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d94228、strlen、FUN_41d964d8、FUN_41e2f064、strcmp，使用字符串 "charset="，并访问全局量 LAB_41d9316a，根据条件分支处理。
// 名称：FUN_41d930c0
// 地址：0x41d930c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_41d930c0(int param_1,int param_2,char *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int *__haystack;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char *__dest;
  void *pvVar6;
  byte *extraout_r1;
  int extraout_r1_00;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  int *extraout_r3;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  byte *pbVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  int iVar26;
  uint *puVar27;
  undefined1 *puVar29;
  undefined1 *puVar28;
  undefined1 **ppuVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  bool bVar33;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_80 [8];
  byte abStack_78 [8];
  undefined1 *local_70 [2];
  byte abStack_68 [4];
  int local_64;
  undefined **local_60;
  int local_5c;
  int local_58;
  int local_54;
  char *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  size_t local_40;
  int *local_3c;
  int *local_34;
  int *local_30;
  undefined1 auStack_2c [8];

  ppuVar30 = local_70;
  local_60 = &__DT_PLTGOT;
  local_64 = param_2;
  local_5c = param_4;
  local_58 = param_1;
  if (*(int *)(param_1 + 4) < 1) {
    FUN_41d94228();
  }
  piVar19 = *(int **)(local_58 + 8);
  if (piVar19 != (int *)0x0) {
    local_3c = (int *)piVar19[5];
    if (piVar19[0xc] != 0) {
      local_40 = strlen(param_3);
      uVar1 = FUN_41d964d8(param_3);
      iVar17 = piVar19[0xb];
      FUN_41e2f064(uVar1,iVar17);
      FUN_41e2f064(uVar1,iVar17 + -2);
      iVar11 = piVar19[0xc];
      iVar8 = piVar19[0xd];
      local_48 = (byte *)(extraout_r1_00 + 1);
      local_44 = (byte *)(iVar17 - (int)local_48);
      local_4c = local_48 + -iVar17;
      local_50 = param_3;
      pbVar20 = extraout_r1;
      do {
        uVar18 = *(uint *)(iVar11 + (int)pbVar20 * 4);
        if (iVar8 != 0) {
          uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18;
        }
        if (uVar18 == 0) {
          return (int *)0x0;
        }
        uVar18 = uVar18 - 1;
        if (uVar18 < local_3c) {
          iVar26 = uVar18 * 8;
          iVar23 = piVar19[3];
          iVar17 = piVar19[6] + iVar26;
          uVar9 = *(uint *)(piVar19[6] + uVar18 * 8);
          if (iVar23 == 0) {
            if (local_40 <= uVar9) {
              uVar9 = *(uint *)(iVar17 + 4);
              local_54 = *piVar19;
              goto LAB_41d9316a;
            }
          }
          else if (local_40 <=
                   (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18)) {
            uVar9 = *(uint *)(iVar17 + 4);
            local_54 = *piVar19;
            uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18;
LAB_41d9316a:
            iVar17 = strcmp(local_50,(char *)(uVar9 + local_54));
            if (iVar17 == 0) goto LAB_41d9323a;
          }
        }
        else {
          iVar17 = uVar18 - (int)local_3c;
          if ((local_40 < *(uint *)(piVar19[9] + iVar17 * 8)) &&
             (iVar23 = strcmp(local_50,*(char **)(piVar19[9] + iVar17 * 8 + 4)), iVar23 == 0))
          goto LAB_41d93200;
        }
        if (pbVar20 < local_44) {
          pbVar24 = local_48;
        }
        else {
          pbVar24 = local_4c;
        }
        pbVar20 = pbVar20 + (int)pbVar24;
      } while( true );
    }
    uVar9 = 0;
    uVar21 = (uint)local_3c;
    while (uVar9 < uVar21) {
      while( true ) {
        uVar18 = uVar21 + uVar9 >> 1;
        local_40 = piVar19[3];
        iVar26 = uVar18 * 8;
        iVar8 = *piVar19;
        uVar12 = *(uint *)(piVar19[6] + iVar26 + 4);
        if (local_40 != 0) {
          uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18;
        }
        iVar11 = strcmp(param_3,(char *)(uVar12 + iVar8));
        if (iVar11 < 0) break;
        if (iVar11 == 0) {
          if (uVar18 < local_3c) goto LAB_41d93240;
          iVar17 = uVar18 - (int)local_3c;
          goto LAB_41d93200;
        }
        uVar9 = uVar18 + 1;
        if (uVar21 <= uVar9) {
          return (int *)0x0;
        }
      }
      uVar21 = uVar18;
    }
  }
  return (int *)0x0;
LAB_41d93200:
  local_40 = *(int *)(piVar19[10] + iVar17 * 8);
  piVar22 = *(int **)(piVar19[10] + iVar17 * 8 + 4);
  goto LAB_41d9320e;
LAB_41d93302:
  pbVar24 = pbVar20 + -0xc;
  if (iVar11 != 0) goto LAB_41d932f0;
  if (local_44 == (byte *)0x0) {
    pbVar20 = malloc(iVar8 + 0xc);
  }
  else {
    pbVar20 = realloc(local_44,iVar8 + 0xc);
  }
  if (pbVar20 == (byte *)0x0) {
LAB_41d93742:
    if (DAT_41e6467c == (byte *)0x0) {
      return (int *)0xffffffff;
    }
    (*(code *)(DAT_41e64650 ^ *(uint *)local_60[0x34]))(piVar19 + 0x10);
    return (int *)0xffffffff;
  }
  piVar19[0xe] = (int)pbVar20;
  local_44 = pbVar20;
  pbVar20 = (byte *)strdup(pcVar2);
  if (pbVar20 == (byte *)0x0) goto LAB_41d93742;
  local_70[0] = auStack_2c;
  pbVar24 = local_44 + iVar8;
  *(byte **)(local_44 + iVar8) = pbVar20;
  pbVar24[4] = 0xff;
  pbVar24[5] = 0xff;
  pbVar24[6] = 0xff;
  pbVar24[7] = 0xff;
  __haystack = (int *)FUN_41d930c0(local_58,local_64,&DAT_41e45c00,0);
  if (__haystack == (int *)0xffffffff) {
    return (int *)0xffffffff;
  }
  ppuVar30 = local_70;
  if ((__haystack == (int *)0x0) ||
     (pcVar2 = strstr((char *)__haystack,"charset="), ppuVar30 = local_70, pcVar2 == (char *)0x0))
  goto LAB_41d93480;
  sVar3 = strcspn(pcVar2 + 8," \t\n");
  uVar21 = 0;
  iVar8 = -(sVar3 + 8 & 0xfffffff8);
  local_48 = abStack_68 + iVar8;
  puVar4 = mempcpy(local_48,pcVar2 + 8,sVar3);
  uVar9 = (uint)*pbVar20;
  *puVar4 = 0;
  if (uVar9 == 0) {
    puVar32 = auStack_80 + iVar8;
    pbVar7 = abStack_78 + iVar8;
    local_44 = pbVar7;
    *pbVar7 = 0x2f;
    goto LAB_41d93906;
  }
  uVar12 = uVar9;
  pbVar7 = pbVar20;
  do {
    pbVar7 = pbVar7 + 1;
    bVar33 = uVar12 == 0x2f;
    uVar12 = (uint)*pbVar7;
    if (bVar33) {
      uVar21 = uVar21 + 1;
    }
  } while (uVar12 != 0);
  iVar11 = -((uint)(pbVar7 + (0x12 - (int)pbVar20)) & 0xfffffff8);
  puVar32 = (undefined1 *)((int)local_70 + iVar11 + iVar8);
  local_44 = abStack_68 + iVar11 + iVar8;
  pbVar7 = pbVar20;
  pbVar14 = local_44;
  do {
    pbVar13 = pbVar14;
    iVar17 = uVar9 * 4;
    pbVar7 = pbVar7 + 1;
    uVar9 = (uint)*pbVar7;
    pbVar14 = pbVar13 + 1;
    *pbVar13 = (byte)*(undefined4 *)(&DAT_41e31a8c + iVar17);
  } while (uVar9 != 0);
  puVar4 = (undefined1 *)((int)local_70 + iVar11 + iVar8);
  if (uVar21 < 2) {
    *pbVar14 = 0x2f;
    pbVar7 = pbVar14;
    if (uVar21 == 0) {
LAB_41d93906:
      pbVar7[1] = 0x2f;
      pbVar14 = pbVar7 + 10;
      pbVar7[2] = 'T';
      pbVar7[3] = 'R';
      pbVar7[4] = 'A';
      pbVar7[5] = 'N';
      pbVar7[6] = 'S';
      pbVar7[7] = 'L';
      pbVar7[8] = 'I';
      pbVar7[9] = 'T';
      puVar4 = puVar32;
    }
    else {
      pbVar14 = pbVar13 + 2;
      puVar4 = (undefined1 *)((int)local_70 + iVar11 + iVar8);
    }
  }
  pbVar7 = local_48;
  *pbVar14 = 0;
  uVar9 = (uint)*pbVar7;
  if (uVar9 == 0) {
    puVar31 = puVar4 + -8;
    *puVar4 = 0x2f;
    puVar25 = puVar4;
LAB_41d938b8:
    puVar16 = puVar4 + 2;
    puVar4[1] = 0x2f;
    ppuVar30 = (undefined1 **)puVar31;
  }
  else {
    uVar21 = 0;
    uVar12 = uVar9;
    do {
      pbVar7 = pbVar7 + 1;
      bVar33 = uVar12 == 0x2f;
      uVar12 = (uint)*pbVar7;
      if (bVar33) {
        uVar21 = uVar21 + 1;
      }
    } while (uVar12 != 0);
    iVar8 = -((uint)(pbVar7 + (10 - (int)local_48)) & 0xfffffff8);
    puVar28 = puVar4 + iVar8;
    puVar31 = puVar4 + iVar8;
    puVar29 = puVar4 + iVar8;
    puVar25 = puVar4 + iVar8 + 8;
    pbVar7 = local_48;
    puVar4 = puVar25;
    do {
      puVar15 = puVar4;
      iVar8 = uVar9 * 4;
      pbVar7 = pbVar7 + 1;
      uVar9 = (uint)*pbVar7;
      puVar4 = puVar15 + 1;
      *puVar15 = (char)*(undefined4 *)(&DAT_41e31a8c + iVar8);
    } while (uVar9 != 0);
    puVar16 = puVar4;
    ppuVar30 = (undefined1 **)puVar28;
    if (uVar21 < 2) {
      *puVar4 = 0x2f;
      if (uVar21 == 0) {
        goto LAB_41d938b8;
      }
      puVar16 = puVar15 + 2;
      ppuVar30 = (undefined1 **)puVar29;
    }
  }
  pbVar7 = local_44;
  *puVar16 = 0;
  iVar8 = FUN_41d891c4(pbVar7,puVar25,pbVar24 + 4,1);
  if (iVar8 != 0) {
    if (iVar8 != -1) {
      if (DAT_41e6467c != (byte *)0x0) {
        (*(code *)(DAT_41e64650 ^ *(uint *)local_60[0x34]))(piVar19 + 0x10);
      }
      free(pbVar20);
      return (int *)0x0;
    }
    pbVar24[4] = 0xff;
    pbVar24[5] = 0xff;
    pbVar24[6] = 0xff;
    pbVar24[7] = 0xff;
  }
LAB_41d93480:
  iVar8 = piVar19[0xf];
  pbVar24[8] = 0;
  pbVar24[9] = 0;
  pbVar24[10] = 0;
  pbVar24[0xb] = 0;
  piVar19[0xf] = iVar8 + 1;
  pbVar7 = DAT_41e6467c;
  goto joined_r0x41d93492;
LAB_41d932f0:
  iVar11 = iVar11 + -1;
  iVar17 = strcmp(*(char **)(pbVar20 + -0xc),pcVar2);
  pbVar20 = pbVar24;
  ppuVar30 = local_70;
  pbVar7 = DAT_41e6467c;
  if (iVar17 == 0) goto joined_r0x41d93492;
  goto LAB_41d93302;
LAB_41d9323a:
  local_40 = iVar23;
  iVar8 = local_54;
LAB_41d93240:
  uVar9 = *(uint *)(piVar19[7] + uVar18 * 8);
  uVar21 = *(uint *)(iVar26 + piVar19[7] + 4);
  if (local_40 == 0) {
    local_40 = uVar9 + 1;
    piVar22 = (int *)(uVar21 + iVar8);
  }
  else {
    local_40 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) + 1;
    piVar22 = (int *)((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                      | uVar21 >> 0x18) + iVar8);
  }
LAB_41d9320e:
  if (local_5c != 0) {
    if ((local_64 == 0) ||
       (pcVar2 = *(char **)(local_64 + 8), *(char **)(local_64 + 8) == (char *)0x0)) {
      if (DAT_41e62470 == 0) {
        pcVar2 = getenv("OUTPUT_CHARSET");
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        }
        else {
          sVar3 = strlen(pcVar2);
          __dest = malloc(sVar3 + 1);
          if (__dest != (char *)0x0) {
            memcpy(__dest,pcVar2,sVar3 + 1);
          }
          DAT_41e62474 = __dest;
        }
        DAT_41e62470 = 1;
      }
      pcVar2 = DAT_41e62474;
      if (DAT_41e62474 == (char *)0x0) {
        puVar10 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        pcVar2 = *(char **)(*(int *)*puVar10 + 0x5c);
      }
    }
    local_44 = DAT_41e6467c;
    if (DAT_41e6467c != (byte *)0x0) {
      (*(code *)(DAT_41e64648 ^ *(uint *)local_60[0x34]))(piVar19 + 0x10);
    }
    iVar11 = piVar19[0xf];
    iVar8 = iVar11;
    local_44 = DAT_41e6467c;
    do {
      if (iVar8 == 0) {
        if (local_44 != (byte *)0x0) {
          puVar27 = (uint *)local_60[0x34];
          (*(code *)(DAT_41e64650 ^ *puVar27))(piVar19 + 0x10);
          if (DAT_41e6467c != (byte *)0x0) {
            (*(code *)(DAT_41e6464c ^ *puVar27))(piVar19 + 0x10);
          }
          iVar11 = piVar19[0xf];
        }
        local_44 = (byte *)piVar19[0xe];
        iVar8 = iVar11 * 0xc;
        pbVar20 = local_44 + iVar8;
        goto LAB_41d93302;
      }
      iVar8 = iVar8 + -1;
      pbVar24 = (byte *)(piVar19[0xe] + iVar8 * 0xc);
      iVar17 = strcmp(*(char **)(piVar19[0xe] + iVar8 * 0xc),pcVar2);
      pbVar7 = local_44;
    } while (iVar17 != 0);
joined_r0x41d93492:
    if (pbVar7 != (byte *)0x0) {
      (*(code *)(DAT_41e64650 ^ *(uint *)local_60[0x34]))(piVar19 + 0x10);
    }
    if (*(int *)(pbVar24 + 4) == -1) goto LAB_41d93212;
    iVar8 = *(int *)(pbVar24 + 8);
    if (iVar8 == 0) {
      do {
        ExclusiveAccess(0x41e62478);
        bVar33 = DAT_41e62478 == 0;
        if (!bVar33) goto LAB_41d936e0;
        bVar33 = (bool)hasExclusiveAccess(0x41e62478);
      } while (!bVar33);
      DAT_41e62478 = 1;
      DataMemoryBarrier(0x1b);
      bVar33 = true;
LAB_41d936e0:
      if (!bVar33) {
        FUN_41dc3328();
      }
      if (*(int *)(pbVar24 + 8) == 0) {
        pvVar6 = calloc((int)local_3c + piVar19[8],4);
        *(void **)(pbVar24 + 8) = pvVar6;
        if (pvVar6 != (void *)0x0) goto LAB_41d935c0;
        pbVar24[8] = 0xff;
        pbVar24[9] = 0xff;
        pbVar24[10] = 0xff;
        pbVar24[0xb] = 0xff;
      }
      uVar9 = DAT_41e62478;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62478);
        bVar33 = (bool)hasExclusiveAccess(0x41e62478);
      } while (!bVar33);
      DAT_41e62478 = 0;
      if (1 < (int)uVar9) {
        FUN_41d88d10(&DAT_41e62478,0x81,1);
      }
      iVar8 = *(int *)(pbVar24 + 8);
    }
    if (iVar8 == -1) {
      return (int *)0xffffffff;
    }
    piVar19 = *(int **)(iVar8 + uVar18 * 4);
    if (piVar19 == (int *)0x0) {
      do {
        ExclusiveAccess(0x41e62478);
        bVar33 = DAT_41e62478 == 0;
        if (!bVar33) goto LAB_41d935bc;
        bVar33 = (bool)hasExclusiveAccess(0x41e62478);
      } while (!bVar33);
      DAT_41e62478 = 1;
      DataMemoryBarrier(0x1b);
      bVar33 = true;
LAB_41d935bc:
      if (!bVar33) {
        FUN_41dc3328();
      }
LAB_41d935c0:
      iVar8 = 0;
      local_30 = DAT_41e6247c + 1;
      local_44 = (byte *)uVar18;
      local_3c = piVar22;
      local_34 = piVar22;
      do {
        if (3 < DAT_41e62480) {
          uVar1 = *(undefined4 *)(pbVar24 + 4);
          iVar11 = (int)local_30 + (DAT_41e62480 - 4);
          ppuVar30[1] = auStack_2c;
          *ppuVar30 = (undefined1 *)iVar11;
          uVar9 = FUN_41d89544(uVar1,&local_34,(int)local_34 + local_40,&local_30);
          uVar18 = DAT_41e62478;
          uVar21 = uVar9 & 0xfffffffb;
          if (uVar21 != 0) {
            if (uVar9 != 5) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(0x41e62478);
                bVar33 = (bool)hasExclusiveAccess(0x41e62478);
              } while (!bVar33);
              DAT_41e62478 = 0;
              if ((int)uVar18 < 2) {
                DAT_41e62478 = 0;
                return (int *)0x0;
              }
              FUN_41d88d10(&DAT_41e62478,0x81,1);
              return extraout_r3;
            }
            local_34 = local_3c;
            goto LAB_41d93658;
          }
          iVar11 = *(int *)(pbVar24 + 8);
          iVar8 = (int)local_44 * 4;
          uVar18 = DAT_41e62480 - ((int)local_30 - (int)DAT_41e6247c);
          *DAT_41e6247c = ((int)local_30 - (int)DAT_41e6247c) + -4;
          DAT_41e62480 = uVar18 & 0xfffffffc;
          piVar19 = (int *)((int)local_30 + (uVar18 & 3));
          *(int **)(iVar11 + (int)local_44 * 4) = DAT_41e6247c;
          DAT_41e6247c = piVar19;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x41e62478);
            bVar33 = (bool)hasExclusiveAccess(0x41e62478);
          } while (!bVar33);
          bVar33 = 1 < (int)DAT_41e62478;
          DAT_41e62478 = uVar21;
          if (bVar33) {
            FUN_41d88d10(&DAT_41e62478,0x81,1);
          }
          piVar19 = *(int **)(*(int *)(pbVar24 + 8) + iVar8);
          break;
        }
LAB_41d93658:
        puVar10 = DAT_41e6246c;
        if (iVar8 == 0) {
          DAT_41e62480 = 0xff0;
          puVar5 = malloc(0xff0);
          DAT_41e62480 = 0xfec;
          if (puVar5 == (undefined4 *)0x0) goto LAB_41d9368e;
          iVar8 = 1;
          puVar10 = puVar5;
          *puVar5 = DAT_41e6246c;
          DAT_41e6246c = puVar10;
        }
        else {
          iVar8 = iVar8 + 1;
          sVar3 = iVar8 * 0xff0;
          DAT_41e62480 = sVar3;
          puVar5 = realloc(DAT_41e6246c,sVar3);
          if (puVar5 == (undefined4 *)0x0) {
            DAT_41e6246c = (undefined4 *)*puVar10;
            free(puVar10);
LAB_41d9368e:
            uVar18 = DAT_41e62478;
            DAT_41e6247c = (int *)0x0;
            DAT_41e62480 = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(0x41e62478);
              bVar33 = (bool)hasExclusiveAccess(0x41e62478);
            } while (!bVar33);
            DAT_41e62478 = 0;
            if ((int)uVar18 < 2) {
              DAT_41e62480 = 0;
              DAT_41e6247c = (int *)0x0;
              DAT_41e62478 = 0;
              return (int *)0xffffffff;
            }
            FUN_41d88d10(&DAT_41e62478,0x81,1);
            return (int *)0xffffffff;
          }
          DAT_41e62480 = sVar3 - 4;
          DAT_41e6246c = puVar5;
        }
        DAT_41e6247c = puVar5 + 1;
        local_30 = puVar5 + 2;
      } while( true );
    }
    piVar22 = piVar19 + 1;
    local_40 = *piVar19;
  }
LAB_41d93212:
  *param_5 = local_40;
  return piVar22;
}
