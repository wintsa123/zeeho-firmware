// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 flockfile、getenv、coprocessor_movefromRt、dcgettext、argp_failure，使用字符串 "ARGP_HELP_FMT"，并访问全局量 LAB_41e0f796，根据条件分支处理。
// 名称：FUN_41e0f014
// 地址：0x41e0f014
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0f014(int param_1,int *param_2,_IO_FILE *param_3,uint param_4,undefined4 param_5)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  undefined2 *puVar19;
  byte *pbVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 uVar23;
  int *piVar24;
  ushort uVar25;
  int iVar26;
  byte *pbVar27;
  undefined4 uVar28;
  uint uVar29;
  byte **ppbVar30;
  byte **ppbVar31;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_90 [5];
  undefined **local_7c;
  int **local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  size_t local_6c;
  int local_68;
  _IO_FILE *local_64;
  char *local_60;
  undefined *local_5c;
  undefined4 *local_58;
  int *local_54;
  char *local_50;
  uint local_4c;
  int *local_48;
  int *piStack_44;
  int *local_40;
  int *local_3c;
  int iStack_38;
  int **local_34;
  int local_30;
  int *piStack_2c;

  ppbVar30 = local_90;
  ppbVar31 = local_90;
  local_7c = &__DT_PLTGOT;
  if (param_3 == (_IO_FILE *)0x0) {
    return;
  }
  local_68 = param_1;
  local_64 = param_3;
  local_4c = param_4;
  flockfile(param_3);
  pbVar4 = (byte *)getenv("ARGP_HELP_FMT");
  if ((pbVar4 != (byte *)0x0) && (uVar14 = (uint)*pbVar4, uVar14 != 0)) {
    iVar26 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_50 = "default";
    do {
      iVar12 = *(int *)((undefined *)0x14 + iVar26);
      uVar15 = (uint)*(ushort *)(iVar12 + uVar14 * 2);
      if ((int)(uVar15 << 0x12) < 0) {
        do {
          pbVar4 = pbVar4 + 1;
          uVar14 = (uint)*pbVar4;
          uVar15 = (uint)*(ushort *)(iVar12 + uVar14 * 2);
        } while ((int)(uVar15 << 0x12) < 0);
        pbVar20 = pbVar4;
        if (-1 < (int)(uVar15 << 0x15)) {
          if (uVar14 != 0) goto LAB_41e0f796;
          break;
        }
      }
      else {
        pbVar20 = pbVar4;
        if (-1 < (int)(uVar15 << 0x15)) {
LAB_41e0f796:
          uVar21 = 0;
          if (param_2 != (int *)0x0) {
            uVar21 = *(undefined4 *)(*param_2 + 0x18);
          }
          uVar21 = dcgettext(uVar21,"Garbage in ARGP_HELP_FMT: %s",5);
          local_90[0] = pbVar4;
          argp_failure(param_2,0,0,uVar21);
          break;
        }
      }
      uVar15 = (uint)*pbVar20;
      uVar16 = (uint)*(ushort *)(iVar12 + uVar15 * 2);
      pbVar27 = (byte *)0x0;
      pbVar4 = pbVar20;
      if ((uVar15 == 0x2d || uVar15 == 0x5f) || (uVar16 & 0xf) >> 3 != 0) {
        do {
          pbVar4 = pbVar4 + 1;
          uVar15 = (uint)*pbVar4;
          uVar16 = (uint)*(ushort *)(iVar12 + uVar15 * 2);
        } while ((uVar15 == 0x2d || uVar15 == 0x5f) || (int)(uVar16 << 0x1c) < 0);
        pbVar27 = pbVar4 + -(int)pbVar20;
      }
      while ((int)(uVar16 << 0x12) < 0) {
        pbVar4 = pbVar4 + 1;
        uVar15 = (uint)*pbVar4;
        uVar16 = (uint)*(ushort *)(iVar12 + uVar15 * 2);
      }
      if (uVar15 == 0x2c || uVar15 == 0) {
        if (((uVar14 == 0x6e) && (pbVar20[1] == 0x6f)) && (pbVar20[2] == 0x2d)) {
          pbVar20 = pbVar20 + 3;
          pbVar27 = pbVar27 + -3;
          uVar25 = 1;
          local_54 = (int *)0x0;
        }
        else {
          uVar25 = 1;
          local_54 = (int *)0x1;
        }
      }
      else {
        if (uVar15 == 0x3d) {
          uVar14 = (uint)pbVar4[1];
          pbVar4 = pbVar4 + 1;
          uVar25 = *(ushort *)(iVar12 + uVar14 * 2);
          while ((int)((uint)uVar25 << 0x12) < 0) {
            pbVar4 = pbVar4 + 1;
            uVar14 = (uint)*pbVar4;
            uVar25 = *(ushort *)(iVar12 + uVar14 * 2);
          }
        }
        else {
          uVar14 = (uint)*pbVar4;
        }
        if (uVar14 - 0x30 < 10) {
          local_54 = (int *)strtol((char *)pbVar4,(char **)0x0,10);
          bVar13 = *pbVar4;
          while (bVar13 - 0x30 < 10) {
            pbVar4 = pbVar4 + 1;
            bVar13 = *pbVar4;
          }
          uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar26) + (uint)bVar13 * 2);
          while (uVar25 = uVar1 & 0x2000, (uVar1 & 0x2000) != 0) {
            pbVar4 = pbVar4 + 1;
            uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar26) + (uint)*pbVar4 * 2);
          }
        }
        else {
          uVar25 = 0;
          local_54 = (int *)0x0;
        }
      }
      pcVar8 = "dup-args";
      do {
        pbVar18 = (byte *)strlen(pcVar8);
        piVar22 = param_2;
        if ((pbVar18 == pbVar27) &&
           (iVar12 = strncmp((char *)pbVar20,pcVar8,(size_t)pbVar27), iVar12 == 0)) {
          if ((uVar25 == 0) || (pcVar8[0xe] != '\0')) {
            *(int **)((int)&DAT_41e617d8 + (uint)(byte)pcVar8[0xf]) = local_54;
            goto LAB_41e0f6f6;
          }
          if (param_2 != (int *)0x0) {
            piVar22 = *(int **)(*param_2 + 0x18);
          }
          pcVar8 = "%.*s: ARGP_HELP_FMT parameter requires a value";
          goto LAB_41e0f6e2;
        }
        pcVar8 = pcVar8 + 0x10;
      } while (pcVar8 != local_50);
      if (param_2 != (int *)0x0) {
        piVar22 = *(int **)(*param_2 + 0x18);
      }
      pcVar8 = "%.*s: Unknown ARGP_HELP_FMT parameter";
LAB_41e0f6e2:
      uVar21 = dcgettext(piVar22,pcVar8,5);
      local_90[0] = pbVar27;
      local_90[1] = pbVar20;
      argp_failure(param_2,0,0,uVar21);
LAB_41e0f6f6:
      uVar14 = (uint)*pbVar4;
      if (uVar14 == 0x2c) {
        uVar14 = (uint)pbVar4[1];
        pbVar4 = pbVar4 + 1;
      }
    } while (uVar14 != 0);
  }
  iVar26 = FUN_41e0d6d8(local_64,0,DAT_41e617f8);
  if (iVar26 == 0) {
    funlockfile(local_64);
    return;
  }
  if ((local_4c & 0xb) == 0) {
    local_50 = (char *)0x0;
  }
  else {
    local_50 = (char *)FUN_41e0e624(local_68,0);
    sVar9 = *(size_t *)((int)local_50 + 4);
    pvVar10 = *(void **)local_50;
    iVar12 = FUN_41e0eaa0(pvVar10,sVar9,&DAT_41e476d4);
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0xc) = 0xffffffff;
      sVar9 = *(size_t *)((int)local_50 + 4);
    }
    iVar12 = FUN_41e0eaa0(pvVar10,sVar9,"version");
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0xc) = 0xffffffff;
      sVar9 = *(size_t *)((int)local_50 + 4);
    }
    if (sVar9 != 0) {
      qsort(pvVar10,sVar9,0x18,(__compar_fn_t)&LAB_41e0ddc4_1);
    }
  }
  iVar12 = local_68;
  if ((local_4c & 3) != 0) {
    sVar9 = FUN_41e0eaf0(*(undefined4 *)(local_68 + 8),*(undefined4 *)(local_68 + 0x10));
    iVar11 = -(sVar9 + 7 & 0xfffffff8);
    ppbVar30 = (byte **)((int)local_90 + iVar11);
    ppbVar31 = (byte **)((int)local_90 + iVar11);
    local_54 = (int *)((int)local_90 + iVar11 + 8);
    memset(local_54,0,sVar9);
    local_58 = &DAT_41e617d8;
    bVar2 = true;
    local_5c = &DAT_41e476f4;
    local_60 = "%s %s";
    do {
      uVar21 = local_58[7];
      if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
        FUN_41e0d720(iVar26);
      }
      uVar23 = *(undefined4 *)(iVar26 + 0xc);
      *(undefined4 *)(iVar26 + 0xc) = uVar21;
      local_3c = local_54;
      if (bVar2) {
        uVar21 = dcgettext(*(undefined4 *)(iVar12 + 0x18),"Usage:",5);
        FUN_41e0db2c(iVar26,"%s %s",uVar21,param_5);
      }
      else {
        uVar21 = dcgettext(*(undefined4 *)(iVar12 + 0x18),local_5c,5);
        FUN_41e0db2c(iVar26,local_60,uVar21,param_5);
      }
      uVar21 = DAT_41e617f4;
      if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
        FUN_41e0d720(iVar26);
      }
      uVar28 = *(undefined4 *)(iVar26 + 4);
      *(undefined4 *)(iVar26 + 4) = uVar21;
      if ((int)(local_4c << 0x1e) < 0) {
        if (*(int *)((int)local_50 + 4) != 0) {
          pcVar8 = (char *)dcgettext(*(undefined4 *)(iVar12 + 0x18)," [OPTION...]",5);
          sVar9 = strlen(pcVar8);
          if (sVar9 != 0) {
            pvVar10 = *(void **)(iVar26 + 0x1c);
            local_6c = sVar9;
            if (*(uint *)(iVar26 + 0x20) < (int)pvVar10 + sVar9) {
              iVar6 = FUN_41e0db1c(iVar26,sVar9);
              if (iVar6 == 0) goto LAB_41e0f526;
              pvVar10 = *(void **)(iVar26 + 0x1c);
            }
            memcpy(pvVar10,pcVar8,local_6c);
            *(size_t *)(iVar26 + 0x1c) = local_6c + *(int *)(iVar26 + 0x1c);
          }
        }
      }
      else {
        FUN_41e0e4a0(local_50,iVar26);
        local_4c = local_4c | 2;
      }
LAB_41e0f526:
      *(int *)((int)local_90 + iVar11) = iVar26;
      iVar6 = FUN_41e0eb40(iVar12,param_2,&local_3c,1);
      puVar17 = *(undefined1 **)(iVar26 + 0x1c);
      if (*(uint *)(iVar26 + 0x10) < (uint)((int)puVar17 - *(int *)(iVar26 + 0x18))) {
        FUN_41e0d720(iVar26);
        puVar17 = *(undefined1 **)(iVar26 + 0x1c);
        *(undefined4 *)(iVar26 + 0xc) = uVar23;
        if (*(uint *)(iVar26 + 0x10) < (uint)((int)puVar17 - *(int *)(iVar26 + 0x18))) {
          FUN_41e0d720(iVar26);
          puVar17 = *(undefined1 **)(iVar26 + 0x1c);
        }
      }
      else {
        *(undefined4 *)(iVar26 + 0xc) = uVar23;
      }
      *(undefined4 *)(iVar26 + 4) = uVar28;
      if (puVar17 < *(undefined1 **)(iVar26 + 0x20)) {
LAB_41e0f55e:
        *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
        *puVar17 = 10;
      }
      else {
        iVar7 = FUN_41e0db1c(iVar26,1);
        if (iVar7 != 0) {
          puVar17 = *(undefined1 **)(iVar26 + 0x1c);
          goto LAB_41e0f55e;
        }
      }
      bVar2 = false;
    } while (iVar6 != 0);
    uVar14 = 1;
    uVar15 = uVar14;
    if ((int)(local_4c << 0x1b) < 0) goto LAB_41e0f3f2;
LAB_41e0f0b6:
    ppbVar31 = ppbVar30;
    if (-1 < (int)(local_4c << 0x1d)) goto LAB_41e0f0be;
LAB_41e0f39a:
    uVar21 = dcgettext(*(undefined4 *)(local_68 + 0x18),
                       "Try `%s --help\' or `%s --usage\' for more information.\n",5);
    FUN_41e0db2c(iVar26,uVar21,param_5);
    if ((-1 < (int)(local_4c << 0x1c)) || (*(int *)((int)local_50 + 4) == 0)) goto LAB_41e0f32c;
LAB_41e0f3c4:
    puVar17 = *(undefined1 **)(iVar26 + 0x1c);
    if (puVar17 < *(undefined1 **)(iVar26 + 0x20)) {
LAB_41e0f3ce:
      *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
      *puVar17 = 10;
    }
    else {
      iVar12 = FUN_41e0db1c(iVar26,1);
      if (iVar12 != 0) {
        puVar17 = *(undefined1 **)(iVar26 + 0x1c);
        goto LAB_41e0f3ce;
      }
    }
    local_58 = *(undefined4 **)((int)local_50 + 4);
    pbVar4 = *(byte **)local_50;
    local_48 = (int *)0x0;
    piStack_44 = (int *)0x0;
    local_40 = (int *)0x0;
    if (local_58 != (undefined4 *)0x0) {
LAB_41e0f0e2:
      local_40 = (int *)0x0;
      local_74 = &DAT_41e617d8;
      local_78 = &local_48;
      local_90[2] = (byte *)&DAT_41e617d8;
      local_6c = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      local_54 = param_2;
      local_48 = local_40;
      piStack_44 = local_40;
LAB_41e0f100:
      uVar15 = *(uint *)(iVar26 + 0x10);
      uVar14 = *(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18);
      pbVar20 = *(byte **)pbVar4;
      pbVar27 = *(byte **)((int)pbVar4 + 8);
      if (uVar15 < uVar14) {
        FUN_41e0d720(iVar26);
        uVar15 = *(uint *)(iVar26 + 0x10);
        uVar14 = *(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18);
      }
      local_60 = *(char **)(iVar26 + 4);
      uVar29 = *(uint *)((int)pbVar20 + 0xc);
      *(undefined4 *)(iVar26 + 4) = 0;
      local_5c = *(undefined **)(iVar26 + 0xc);
      local_34 = local_78;
      uVar16 = uVar29 & 8;
      local_30 = 1;
      piStack_2c = local_54;
      if (uVar16 == 0) {
        iVar12 = *(int *)((int)pbVar4 + 4);
        piVar22 = (int *)pbVar20;
        if (iVar12 == 0) goto LAB_41e0f886;
        do {
          if ((*piVar22 != 0) && (-1 < piVar22[3] << 0x1e)) {
            bVar2 = true;
            goto LAB_41e0f170;
          }
          iVar12 = iVar12 + -1;
          piVar22 = piVar22 + 6;
        } while (iVar12 != 0);
        bVar2 = false;
LAB_41e0f170:
        uVar21 = local_74[2];
      }
      else {
LAB_41e0f886:
        bVar2 = false;
        uVar21 = local_74[2];
      }
      local_3c = (int *)pbVar4;
      iStack_38 = iVar26;
      if (uVar15 < uVar14) {
        FUN_41e0d720(iVar26);
        uVar29 = *(uint *)((int)pbVar20 + 0xc);
        uVar16 = uVar29 & 8;
      }
      *(undefined4 *)(iVar26 + 0xc) = uVar21;
      iVar12 = *(int *)((int)pbVar4 + 4);
      if (iVar12 != 0) {
        local_70 = (undefined4 *)&DAT_41e47744;
        piVar22 = (int *)pbVar20;
        do {
          if ((((uVar16 == 0) && (uVar14 = piVar22[1], uVar14 - 1 < 0xff)) &&
              ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + local_6c) + uVar14 * 2) << 0x11)
               < 0)) && (uVar14 == *pbVar27)) {
            if (-1 < (int)(uVar29 << 0x1e)) {
              FUN_41e0edfc(*(undefined4 *)((int)local_90[2] + 8),&local_3c);
              puVar17 = *(undefined1 **)(iVar26 + 0x1c);
              if (puVar17 < *(undefined1 **)(iVar26 + 0x20)) {
LAB_41e0fb00:
                *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
                *puVar17 = 0x2d;
              }
              else {
                iVar11 = FUN_41e0db1c(iVar26,1);
                if (iVar11 != 0) {
                  puVar17 = *(undefined1 **)(iVar26 + 0x1c);
                  goto LAB_41e0fb00;
                }
              }
              pbVar18 = *(byte **)(iVar26 + 0x1c);
              bVar13 = *pbVar27;
              if (pbVar18 < *(byte **)(iVar26 + 0x20)) {
LAB_41e0fb24:
                *(byte **)(iVar26 + 0x1c) = pbVar18 + 1;
                *pbVar18 = bVar13;
              }
              else {
                local_90[4] = (byte *)(uint)bVar13;
                iVar11 = FUN_41e0db1c(iVar26,1);
                if (iVar11 != 0) {
                  pbVar18 = *(byte **)(iVar26 + 0x1c);
                  bVar13 = (byte)local_90[4];
                  goto LAB_41e0fb24;
                }
              }
              if ((!bVar2) || (DAT_41e617d8 != 0)) {
                if (local_54 == (int *)0x0) {
                  uVar21 = 0;
                }
                else {
                  uVar21 = *(undefined4 *)(*local_54 + 0x18);
                }
                iVar11 = *(int *)((int)pbVar20 + 8);
                *ppbVar31 = (byte *)uVar21;
                puVar3 = local_70;
                ppbVar31[1] = (byte *)iVar26;
                FUN_41e0e5e4(iVar11,(int *)((int)pbVar20 + 0xc),&DAT_41e47834,puVar3);
              }
              else if (*(int *)((int)pbVar20 + 8) != 0) {
                local_40 = (int *)0x1;
              }
            }
            pbVar27 = pbVar27 + 1;
          }
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) goto LAB_41e0f7d0;
          uVar29 = piVar22[9];
          uVar16 = uVar29 & 8;
          piVar22 = piVar22 + 6;
        } while( true );
      }
      goto LAB_41e0f7d6;
    }
    local_58 = (undefined4 *)0x0;
    goto LAB_41e0f32c;
  }
  uVar14 = 0;
  uVar15 = 0;
  if (-1 < (int)(local_4c << 0x1b)) goto LAB_41e0f0b6;
LAB_41e0f3f2:
  *ppbVar31 = (byte *)0x1;
  iVar12 = local_68;
  ppbVar31[1] = (byte *)iVar26;
  uVar14 = FUN_41e0e028(iVar12,param_2,0);
  uVar14 = uVar15 | uVar14;
  if ((int)(local_4c << 0x1d) < 0) goto LAB_41e0f39a;
LAB_41e0f0be:
  if (((int)(local_4c << 0x1c) < 0) &&
     (local_58 = *(undefined4 **)((int)local_50 + 4), local_58 != (undefined4 *)0x0)) {
    if (uVar14 == 0) {
      pbVar4 = *(byte **)local_50;
      goto LAB_41e0f0e2;
    }
    goto LAB_41e0f3c4;
  }
LAB_41e0f32e:
  if ((int)(local_4c << 0x1a) < 0) {
    *ppbVar31 = (byte *)0x0;
    iVar12 = local_68;
    ppbVar31[1] = (byte *)iVar26;
    uVar15 = FUN_41e0e028(iVar12,param_2,1,uVar14);
    uVar14 = uVar14 | uVar15;
  }
  if ((-1 < (int)(local_4c << 0x19)) || (piVar22 = (int *)local_7c[0x4f], *piVar22 == 0))
  goto LAB_41e0f37c;
  if (uVar14 != 0) {
    puVar17 = *(undefined1 **)(iVar26 + 0x1c);
    if (*(undefined1 **)(iVar26 + 0x20) <= puVar17) {
      iVar12 = FUN_41e0db1c(iVar26,1);
      if (iVar12 == 0) goto LAB_41e0f364;
      puVar17 = *(undefined1 **)(iVar26 + 0x1c);
    }
    *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
    *puVar17 = 10;
  }
LAB_41e0f364:
  uVar21 = dcgettext(*(undefined4 *)(local_68 + 0x18),"Report bugs to %s.\n",5);
  FUN_41e0db2c(iVar26,uVar21,*piVar22);
LAB_41e0f37c:
  funlockfile(local_64);
  if (local_50 != (char *)0x0) {
    FUN_41e0dd8c(local_50);
  }
  FUN_41e0da78(iVar26);
  return;
LAB_41e0f7d0:
  uVar16 = *(uint *)((int)pbVar20 + 0xc) & 8;
LAB_41e0f7d6:
  uVar23 = DAT_41e617e8;
  uVar21 = DAT_41e617e4;
  if (uVar16 == 0) {
    if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
      FUN_41e0d720(iVar26);
    }
    piVar22 = local_54;
    *(undefined4 *)(iVar26 + 0xc) = uVar21;
    iVar12 = *(int *)((int)pbVar4 + 4);
    if (iVar12 == 0) goto LAB_41e0f1f4;
    piVar24 = (int *)((int)pbVar20 + 0x18);
    local_70 = &DAT_41e617d8;
    local_90[4] = pbVar4;
    do {
      while ((piVar24[-6] != 0 && (-1 < piVar24[-3] << 0x1e))) {
        FUN_41e0edfc(local_70[3],&local_3c);
        FUN_41e0db2c(iVar26,&DAT_41e4774c,piVar24[-6]);
        uVar21 = 0;
        if (piVar22 != (int *)0x0) {
          uVar21 = *(undefined4 *)(*piVar22 + 0x18);
        }
        iVar11 = *(int *)((int)pbVar20 + 8);
        *ppbVar31 = (byte *)uVar21;
        piVar24 = piVar24 + 6;
        ppbVar31[1] = (byte *)iVar26;
        FUN_41e0e5e4(iVar11,(int *)((int)pbVar20 + 0xc),&DAT_41e4775c,"[=%s]");
        iVar12 = iVar12 + -1;
        if (iVar12 == 0) goto LAB_41e0fa34;
      }
      iVar12 = iVar12 + -1;
      piVar24 = piVar24 + 6;
    } while (iVar12 != 0);
LAB_41e0fa34:
    pbVar4 = local_90[4];
    if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18)))
    goto LAB_41e0fa46;
  }
  else {
    if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
      FUN_41e0d720(iVar26);
    }
    piVar22 = local_54;
    *(undefined4 *)(iVar26 + 0xc) = uVar23;
    iVar12 = *(int *)((int)pbVar4 + 4);
    if (iVar12 != 0) {
      local_70 = &DAT_41e617d8;
      local_90[3] = pbVar20;
      local_90[4] = pbVar4;
      do {
        if ((*(int *)pbVar20 != 0) && (-1 < *(int *)((int)pbVar20 + 0xc) << 0x1e)) {
          FUN_41e0edfc(local_70[4],&local_3c);
          uVar21 = 0;
          if (piVar22 != (int *)0x0) {
            uVar21 = *(undefined4 *)(*piVar22 + 0x18);
          }
          pcVar8 = (char *)dcgettext(uVar21,*(int *)pbVar20,5);
          sVar9 = strlen(pcVar8);
          if (sVar9 != 0) {
            pvVar10 = *(void **)(iVar26 + 0x1c);
            if (*(uint *)(iVar26 + 0x20) < (int)pvVar10 + sVar9) {
              iVar11 = FUN_41e0db1c(iVar26,sVar9);
              if (iVar11 == 0) goto LAB_41e0f818;
              pvVar10 = *(void **)(iVar26 + 0x1c);
            }
            memcpy(pvVar10,pcVar8,sVar9);
            *(size_t *)(iVar26 + 0x1c) = *(int *)(iVar26 + 0x1c) + sVar9;
          }
        }
LAB_41e0f818:
        iVar12 = iVar12 + -1;
        pbVar20 = (byte *)((int)pbVar20 + 0x18);
      } while (iVar12 != 0);
      pbVar20 = local_90[3];
      pbVar4 = local_90[4];
    }
LAB_41e0f1f4:
    if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
LAB_41e0fa46:
      FUN_41e0d720(iVar26);
    }
  }
  *(undefined4 *)(iVar26 + 4) = 0;
  if (local_30 == 0) {
    if (*(int *)((int)pbVar20 + 0x10) == 0) {
      iVar12 = *(int *)((int)pbVar4 + 0x14);
      if ((iVar12 != 0) && (*(int *)(iVar12 + 0x14) != 0)) {
        iVar11 = *(int *)((int)pbVar20 + 4);
        pcVar8 = (char *)0x0;
        goto LAB_41e0f8de;
      }
    }
    else {
      if (local_54 == (int *)0x0) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(undefined4 *)(*local_54 + 0x18);
      }
      pcVar5 = (char *)dcgettext(uVar21,*(int *)((int)pbVar20 + 0x10),5);
      iVar12 = *(int *)((int)pbVar4 + 0x14);
      pcVar8 = pcVar5;
      if ((iVar12 != 0) && (*(int *)(iVar12 + 0x14) != 0)) {
        iVar11 = *(int *)((int)pbVar20 + 4);
LAB_41e0f8de:
        pcVar5 = (char *)FUN_41e0eb20(pcVar8,iVar11,iVar12,local_54);
      }
      if (pcVar5 != (char *)0x0) {
        if (*pcVar5 != '\0') {
          if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18)))
          {
            FUN_41e0d720(iVar26);
            uVar14 = DAT_41e617ec;
            local_70 = &DAT_41e617d8;
            uVar15 = *(uint *)(iVar26 + 0x14) & ~((int)*(uint *)(iVar26 + 0x14) >> 0x1f);
            if ((uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18)) <=
                *(uint *)(iVar26 + 0x10)) goto LAB_41e0f90a;
            FUN_41e0d720(iVar26);
            uVar16 = local_70[5];
            *(uint *)(iVar26 + 4) = uVar14;
            if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))
               ) {
              FUN_41e0d720(iVar26);
              uVar14 = local_70[5];
            }
            else {
              uVar14 = uVar16;
            }
          }
          else {
            uVar15 = *(uint *)(iVar26 + 0x14) & ~((int)*(uint *)(iVar26 + 0x14) >> 0x1f);
LAB_41e0f90a:
            uVar16 = DAT_41e617ec;
            *(uint *)(iVar26 + 4) = DAT_41e617ec;
            uVar14 = uVar16;
          }
          *(uint *)(iVar26 + 0xc) = uVar16;
          if (uVar14 + 3 < uVar15) {
            puVar17 = *(undefined1 **)(iVar26 + 0x1c);
            if (*(undefined1 **)(iVar26 + 0x20) <= puVar17) {
              iVar12 = FUN_41e0db1c(iVar26,1);
              if (iVar12 == 0) goto LAB_41e0f936;
              puVar17 = *(undefined1 **)(iVar26 + 0x1c);
            }
            *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
            *puVar17 = 10;
          }
          else if (uVar15 < uVar14) {
            FUN_41e0dfd8(iVar26,uVar14);
          }
          else {
            puVar19 = *(undefined2 **)(iVar26 + 0x1c);
            if (*(uint *)(iVar26 + 0x20) < (int)puVar19 + 3U) {
              iVar12 = FUN_41e0db1c(iVar26,3);
              if (iVar12 == 0) goto LAB_41e0f936;
              puVar19 = *(undefined2 **)(iVar26 + 0x1c);
            }
            *puVar19 = 0x2020;
            *(undefined1 *)(puVar19 + 1) = 0x20;
            *(int *)(iVar26 + 0x1c) = *(int *)(iVar26 + 0x1c) + 3;
          }
LAB_41e0f936:
          sVar9 = strlen(pcVar5);
          if (sVar9 != 0) {
            pvVar10 = *(void **)(iVar26 + 0x1c);
            if (*(uint *)(iVar26 + 0x20) < (int)pvVar10 + sVar9) {
              iVar12 = FUN_41e0db1c(iVar26,sVar9);
              if (iVar12 == 0) goto LAB_41e0f95a;
              pvVar10 = *(void **)(iVar26 + 0x1c);
            }
            memcpy(pvVar10,pcVar5,sVar9);
            *(size_t *)(iVar26 + 0x1c) = sVar9 + *(int *)(iVar26 + 0x1c);
          }
        }
LAB_41e0f95a:
        if (pcVar8 != pcVar5) {
          free(pcVar5);
        }
      }
    }
    puVar17 = *(undefined1 **)(iVar26 + 0x1c);
    if (*(uint *)(iVar26 + 0x10) < (uint)((int)puVar17 - *(int *)(iVar26 + 0x18))) {
      FUN_41e0d720(iVar26);
      puVar17 = *(undefined1 **)(iVar26 + 0x1c);
    }
    *(undefined4 *)(iVar26 + 4) = 0;
    if (*(undefined1 **)(iVar26 + 0x20) <= puVar17) {
      iVar12 = FUN_41e0db1c(iVar26,1);
      if (iVar12 == 0) goto LAB_41e0f990;
      puVar17 = *(undefined1 **)(iVar26 + 0x1c);
    }
    *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
    *puVar17 = 10;
  }
  else {
    if ((((-1 < *(int *)((int)pbVar20 + 0xc) << 0x1c) && (*(int *)((int)pbVar20 + 4) - 1U < 0xff))
        && ((int)((uint)*(ushort *)
                         (*(int *)((undefined *)0x14 + local_6c) + *(int *)((int)pbVar20 + 4) * 2)
                 << 0x11) < 0)) || (*(int *)pbVar20 != 0)) goto LAB_41e0f236;
    FUN_41e0ec84(*(int *)((int)pbVar20 + 0x10),*(int *)((int)pbVar4 + 0x14),&local_3c);
  }
LAB_41e0f990:
  local_48 = (int *)pbVar4;
LAB_41e0f236:
  if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
    FUN_41e0d720(iVar26);
    *(char **)(iVar26 + 4) = local_60;
    if (*(uint *)(iVar26 + 0x10) < (uint)(*(int *)(iVar26 + 0x1c) - *(int *)(iVar26 + 0x18))) {
      FUN_41e0d720(iVar26);
    }
  }
  else {
    *(char **)(iVar26 + 4) = local_60;
  }
  param_2 = local_54;
  pbVar4 = (byte *)((int)pbVar4 + 0x18);
  *(undefined **)(iVar26 + 0xc) = local_5c;
  local_58 = (undefined4 *)((int)local_58 + -1);
  if (local_58 == (undefined4 *)0x0) goto code_r0x41e0f25c;
  goto LAB_41e0f100;
code_r0x41e0f25c:
  if ((local_40 != (int *)0x0) && (DAT_41e617dc != 0)) {
    if (local_54 == (int *)0x0) {
      pcVar5 = (char *)dcgettext(0,
                                 "Mandatory or optional arguments to long options are also mandatory or optional for any corresponding short options."
                                 ,5);
      pcVar8 = pcVar5;
    }
    else {
      pcVar5 = (char *)dcgettext(*(undefined4 *)(*local_54 + 0x18),
                                 "Mandatory or optional arguments to long options are also mandatory or optional for any corresponding short options."
                                 ,5);
      iVar12 = *param_2;
      if ((iVar12 == 0) || (*(int *)(iVar12 + 0x14) == 0)) {
        pcVar8 = pcVar5;
      }
      else {
        pcVar8 = (char *)FUN_41e0eb20(pcVar5,0x2000005,iVar12,param_2);
      }
    }
    if (pcVar8 != (char *)0x0) {
      if (*pcVar8 != '\0') {
        puVar17 = *(undefined1 **)(iVar26 + 0x1c);
        if (puVar17 < *(undefined1 **)(iVar26 + 0x20)) {
LAB_41e0f2ca:
          *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
          *puVar17 = 10;
        }
        else {
          iVar12 = FUN_41e0db1c(iVar26,1);
          if (iVar12 != 0) {
            puVar17 = *(undefined1 **)(iVar26 + 0x1c);
            goto LAB_41e0f2ca;
          }
        }
        sVar9 = strlen(pcVar8);
        if (sVar9 == 0) {
LAB_41e0fca8:
          puVar17 = *(undefined1 **)(iVar26 + 0x1c);
        }
        else {
          pvVar10 = *(void **)(iVar26 + 0x1c);
          if (*(uint *)(iVar26 + 0x20) < (int)pvVar10 + sVar9) {
            iVar12 = FUN_41e0db1c(iVar26,sVar9);
            if (iVar12 == 0) goto LAB_41e0fca8;
            pvVar10 = *(void **)(iVar26 + 0x1c);
          }
          memcpy(pvVar10,pcVar8,sVar9);
          puVar17 = (undefined1 *)(sVar9 + *(int *)(iVar26 + 0x1c));
          *(undefined1 **)(iVar26 + 0x1c) = puVar17;
        }
        if (*(undefined1 **)(iVar26 + 0x20) <= puVar17) {
          iVar12 = FUN_41e0db1c(iVar26,1);
          if (iVar12 == 0) goto LAB_41e0f322;
          puVar17 = *(undefined1 **)(iVar26 + 0x1c);
        }
        *(undefined1 **)(iVar26 + 0x1c) = puVar17 + 1;
        *puVar17 = 10;
      }
LAB_41e0f322:
      if (pcVar8 != pcVar5) {
        free(pcVar8);
      }
    }
  }
LAB_41e0f32c:
  uVar14 = 1;
  goto LAB_41e0f32e;
}
