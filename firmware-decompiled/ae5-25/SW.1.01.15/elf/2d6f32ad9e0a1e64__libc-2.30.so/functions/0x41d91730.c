// 功能：内部函数：中止执行流程或报告断言失败；调用 sysconf、strcmp、strchr、strchrnul、FUN_41d95b0c，使用字符串 "/usr/lib/locale/locale-archive"，并访问全局量 DAT_41e623b0，根据条件分支处理。
// 名称：FUN_41d91730
// 地址：0x41d91730
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d91730(int param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *__s;
  char *__s1;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
  stat64 *psVar9;
  void *pvVar10;
  byte *pbVar11;
  uint extraout_r1;
  int extraout_r1_00;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  stat64 *psVar25;
  stat64 *psVar26;
  undefined1 *puVar27;
  undefined1 local_200 [16];
  char acStack_1f0 [4];
  undefined4 *local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint *local_1e0;
  stat64 *local_1dc;
  size_t local_1d8;
  int local_1d4;
  uint local_1d0;
  int local_1cc;
  int *local_1c8;
  void *local_1c4;
  stat64 local_1c0;
  uint local_158 [26];
  uint auStack_f0 [49];

  puVar27 = local_200;
  pcVar16 = (char *)*param_2;
  local_1cc = param_1;
  local_1c8 = param_2;
  local_1d0 = sysconf(0x1e);
  for (piVar7 = DAT_41e623b0; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    pcVar22 = (char *)piVar7[1];
    if (pcVar22 == pcVar16) {
LAB_41d91770:
      *local_1c8 = (int)pcVar16;
      return piVar7[local_1cc + 2];
    }
    iVar5 = strcmp(pcVar16,pcVar22);
    if (iVar5 == 0) {
      pcVar16 = pcVar22;
      goto LAB_41d91770;
    }
  }
  pcVar3 = strchr(pcVar16,0x2e);
  pcVar22 = pcVar16;
  piVar7 = (int *)local_200;
  if ((pcVar3 != (char *)0x0) && (piVar7 = (int *)local_200, (pcVar3[1] & 0xbfU) != 0)) {
    pcVar3 = pcVar3 + 1;
    __s = strchrnul(pcVar3,0x40);
    sVar4 = (int)__s - (int)pcVar3;
    __s1 = (char *)FUN_41d95b0c(pcVar3,sVar4);
    if (__s1 == (char *)0x0) {
      return 0;
    }
    iVar5 = strncmp(__s1,pcVar3,sVar4);
    if ((iVar5 != 0) || (__s1[sVar4] != '\0')) {
      sVar4 = strlen(__s1);
      sVar6 = strlen(__s);
      iVar5 = -(((int)pcVar3 - (int)pcVar16) + sVar4 + sVar6 + 1 + 7 & 0xfffffff8);
      puVar27 = local_200 + iVar5;
      pcVar22 = acStack_1f0 + iVar5;
      pvVar10 = mempcpy(pcVar22,pcVar16,(int)pcVar3 - (int)pcVar16);
      pvVar10 = mempcpy(pvVar10,__s1,sVar4);
      memcpy(pvVar10,__s,sVar6 + 1);
    }
    free(__s1);
    piVar7 = (int *)puVar27;
  }
  if (DAT_41e623b4 == (int *)0x0) {
    DAT_41e623b4 = (int *)&DAT_41e623b8;
    local_1d4 = __open_nocancel("/usr/lib/locale/locale-archive",0xa0000);
    if (local_1d4 < 0) {
      return 0;
    }
    iVar14 = __fxstat64(3,local_1d4,(stat64 *)&DAT_41e623c8);
    iVar5 = local_1d4;
    if (iVar14 == -1) goto LAB_41d9190c;
    piVar7[2] = 0;
    piVar7[3] = 0;
    uVar24 = DAT_41e623f8;
    if ((int)(-(uint)(0x200000 < DAT_41e623f8) - DAT_41e623fc) < 0 !=
        (SBORROW4(0,DAT_41e623fc) != SBORROW4(-DAT_41e623fc,(uint)(0x200000 < DAT_41e623f8)))) {
      uVar24 = 0x200000;
    }
    *piVar7 = iVar5;
    local_1c4 = mmap64((void *)0x0,uVar24,1,2,*piVar7,*(__off64_t *)(piVar7 + 2));
    iVar5 = local_1d4;
    if (local_1c4 == (void *)0xffffffff) goto LAB_41d9190c;
    uVar13 = *(int *)((int)local_1c4 + 0x10) * 0xc + *(int *)((int)local_1c4 + 8);
    uVar21 = *(int *)((int)local_1c4 + 0x24) * 0x6c + *(int *)((int)local_1c4 + 0x20);
    uVar20 = *(int *)((int)local_1c4 + 0x18) + *(int *)((int)local_1c4 + 0x14);
    if ((int)uVar13 < (int)uVar21) {
      uVar13 = uVar21;
    }
    if ((int)uVar13 < (int)uVar20) {
      uVar13 = uVar20;
    }
    if (uVar24 < uVar13) {
      munmap(local_1c4,uVar24);
      uVar24 = local_1d0;
      if (DAT_41e623fc < (int)(uint)(DAT_41e623f8 < uVar13)) goto LAB_41d9190c;
      piVar7[2] = 0;
      piVar7[3] = 0;
      uVar24 = uVar13 + (uVar24 - 1) & -uVar24;
      *piVar7 = local_1d4;
      local_1c4 = mmap64((void *)0x0,uVar24,1,2,*piVar7,*(__off64_t *)(piVar7 + 2));
      if (local_1c4 == (void *)0xffffffff) goto LAB_41d9190c;
      if ((int)(-(uint)(uVar24 < DAT_41e623f8) - DAT_41e623fc) < 0 ==
          (SBORROW4(0,DAT_41e623fc) != SBORROW4(-DAT_41e623fc,(uint)(uVar24 < DAT_41e623f8)))) {
        __close_nocancel(local_1d4);
        DAT_41e623c0 = uVar24;
        goto joined_r0x41d91d0a;
      }
      DAT_41e623b8 = local_1c4;
      DAT_41e623c0 = uVar24;
      if (local_1c4 == (void *)0x0) goto LAB_41d9190c;
    }
    else if ((int)(-(uint)(uVar24 < DAT_41e623f8) - DAT_41e623fc) < 0 ==
             (SBORROW4(0,DAT_41e623fc) != SBORROW4(-DAT_41e623fc,(uint)(uVar24 < DAT_41e623f8)))) {
      local_1d4 = -1;
      __close_nocancel(iVar5);
      DAT_41e623c0 = uVar24;
    }
    else {
      DAT_41e623c0 = uVar24;
    }
  }
  else {
    local_1c4 = DAT_41e623b8;
joined_r0x41d91d0a:
    if (local_1c4 == (void *)0x0) {
      DAT_41e623b8 = local_1c4;
      return 0;
    }
    local_1d4 = -1;
  }
  DAT_41e623b8 = local_1c4;
  sVar4 = strlen(pcVar22);
  if (sVar4 == 0) {
    sVar4 = 0xffffffff;
  }
  else {
    pbVar12 = (byte *)(pcVar22 + -1);
    pbVar11 = pbVar12 + sVar4;
    do {
      pbVar12 = pbVar12 + 1;
      sVar4 = (uint)*pbVar12 + (sVar4 >> 0x17 | sVar4 << 9);
    } while (pbVar11 != pbVar12);
    if (sVar4 == 0) {
      sVar4 = 0xffffffff;
    }
  }
  uVar24 = *(uint *)((int)local_1c4 + 0x10);
  local_1d8 = *(size_t *)((int)local_1c4 + 8);
  if (uVar24 != 0) {
    FUN_41e2f064(sVar4,uVar24);
    FUN_41e2f064(sVar4,uVar24 - 2);
    local_1dc = (stat64 *)0xc;
    uVar13 = extraout_r1;
    do {
      puVar19 = (uint *)((int)local_1dc * uVar13 + local_1d8 + (int)local_1c4);
      do {
        if (puVar19[1] == 0) goto LAB_41d91898;
        if (*puVar19 == sVar4) {
          iVar5 = strcmp(pcVar22,(char *)(puVar19[1] + (int)local_1c4));
          uVar21 = local_1d0;
          if (iVar5 == 0) {
            uVar24 = puVar19[2];
            if (uVar24 == 0) goto LAB_41d91898;
            pvVar10 = (void *)0x0;
            uVar13 = 0;
            goto LAB_41d91886;
          }
        }
        uVar13 = uVar13 + extraout_r1_00 + 1;
        puVar19 = puVar19 + extraout_r1_00 * 3 + 3;
      } while (uVar13 < uVar24);
      uVar13 = uVar13 - uVar24;
    } while( true );
  }
LAB_41d91898:
  if (local_1d4 < 0) {
    return 0;
  }
LAB_41d9190c:
  __close_nocancel(local_1d4);
  return 0;
LAB_41d91886:
  if (uVar13 == 6) {
    pvVar2 = pvVar10;
  }
  else {
    auStack_f0[(int)pvVar10 * 4] = *(uint *)((int)local_1c4 + uVar13 * 8 + uVar24 + 4);
    uVar20 = *(uint *)((int)local_1c4 + uVar13 * 8 + uVar24 + 8);
    auStack_f0[(int)pvVar10 * 4 + 3] = 0;
    auStack_f0[(int)pvVar10 * 4 + 1] = uVar20;
    auStack_f0[(int)pvVar10 * 4 + 2] = uVar13;
    pvVar2 = (void *)((int)pvVar10 + 1);
    if (uVar13 == 0xc) goto LAB_41d91a46;
  }
  pvVar10 = pvVar2;
  uVar13 = uVar13 + 1;
  goto LAB_41d91886;
LAB_41d91a46:
  local_1e0 = auStack_f0;
  uVar24 = local_1d0 - 1;
  local_1e4 = uVar24;
  local_1c4 = pvVar10;
  qsort(local_1e0,(size_t)((int)pvVar10 + 1),0x10,(__compar_fn_t)&LAB_41d91728_1);
  local_1e8 = uVar24 & uVar21;
  local_1ec = &DAT_41e623b0;
  piVar8 = DAT_41e623b4;
  piVar17 = DAT_41e623b4;
  psVar25 = (stat64 *)0x0;
  do {
    if (piVar17 == (int *)0x0) {
LAB_41d91b5a:
      piVar18 = piVar8;
      piVar15 = piVar17;
LAB_41d91b5e:
      piVar17 = piVar15;
      if (local_1e8 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("powerof2 (ps)","loadarchive.c",0x178,"_nl_load_locale_from_archive");
      }
      uVar24 = -local_1d0;
      local_1dc = psVar25;
      puVar23 = local_1e0 + (int)psVar25 * 4;
      local_1d8 = auStack_f0[(int)psVar25 * 4];
      psVar9 = psVar25;
      puVar19 = puVar23;
      sVar4 = local_1d8;
      while( true ) {
        if ((uint)local_1ec[0x12] < puVar19[1] + sVar4) goto LAB_41d91898;
        uVar13 = uVar24 & puVar19[1] + sVar4 + local_1e4;
        if ((piVar17 != (int *)0x0) && ((uint)piVar17[1] <= sVar4)) goto LAB_41d91bd2;
        psVar26 = (stat64 *)((int)&psVar9->st_dev + 1);
        if ((int)local_1c4 <= (int)psVar9) break;
        puVar19 = puVar19 + 4;
        sVar4 = *puVar19;
        if (local_1d0 + uVar13 <= sVar4) break;
        psVar9 = psVar26;
      }
      psVar9 = psVar26;
LAB_41d91bd2:
      if (local_1d4 == -1) {
        local_1d4 = __open_nocancel("/usr/lib/locale/locale-archive",0xa0000);
        if (local_1d4 == -1) {
          return 0;
        }
        local_1dc = &local_1c0;
        iVar5 = __fxstat64(3,local_1d4,local_1dc);
        if ((((iVar5 < 0) ||
             (*(int *)((int)&local_1dc->st_size + 4) != DAT_41e623fc ||
              (uint)local_1dc->st_size != DAT_41e623f8)) ||
            ((local_1dc->st_mtim).tv_sec != DAT_41e62418)) ||
           ((*(int *)((int)&local_1dc->st_dev + 4) != DAT_41e623cc ||
             (int)local_1dc->st_dev != DAT_41e623c8 ||
            (*(int *)((int)&local_1dc->st_ino + 4) != DAT_41e6242c ||
             (int)local_1dc->st_ino != DAT_41e62428)))) goto LAB_41d91898;
      }
      piVar7[3] = 0;
      iVar5 = local_1d4;
      uVar24 = local_1d8 & uVar24;
      sVar4 = uVar13 - uVar24;
      piVar7[2] = uVar24;
      local_1d8 = sVar4;
      *piVar7 = iVar5;
      pvVar10 = mmap64((void *)0x0,sVar4,1,2,*piVar7,*(__off64_t *)(piVar7 + 2));
      if (pvVar10 == (void *)0xffffffff) goto LAB_41d91898;
      piVar8 = malloc(0x10);
      if (piVar8 == (int *)0x0) {
        munmap(pvVar10,local_1d8);
        goto LAB_41d91898;
      }
      piVar15 = (int *)piVar18[3];
      *piVar8 = (int)pvVar10;
      piVar8[1] = uVar24;
      piVar8[2] = local_1d8;
      if (piVar15 != piVar17) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("last->next == mapped","loadarchive.c",0x1b2,"_nl_load_locale_from_archive");
      }
      piVar8[3] = (int)piVar17;
      piVar18[3] = (int)piVar8;
      while( true ) {
        if (*puVar23 < uVar24) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ranges[cnt].from >= from","loadarchive.c",0x1ba,
                        "_nl_load_locale_from_archive");
        }
        uVar21 = puVar23[2];
        uVar13 = puVar23[1];
        psVar26 = (stat64 *)((int)&psVar25->st_dev + 1);
        local_158[uVar21 * 2] = (*puVar23 - uVar24) + (int)pvVar10;
        puVar23 = puVar23 + 4;
        local_158[uVar21 * 2 + 1] = uVar13;
        if ((int)psVar9 <= (int)psVar26) break;
        psVar25 = psVar26;
      }
    }
    else {
      uVar13 = auStack_f0[(int)psVar25 * 4];
      uVar24 = auStack_f0[(int)psVar25 * 4 + 1];
      while (uVar21 = piVar17[1], piVar17[2] + uVar21 <= uVar13 + uVar24) {
        piVar15 = (int *)piVar17[3];
        piVar18 = piVar17;
        if (piVar15 == (int *)0x0) goto LAB_41d91b5e;
        piVar8 = piVar17;
        piVar17 = piVar15;
      }
      if (uVar13 < uVar21) goto LAB_41d91b5a;
      uVar20 = auStack_f0[(int)psVar25 * 4 + 2];
      psVar26 = (stat64 *)((int)&psVar25->st_dev + 1);
      local_158[uVar20 * 2] = *piVar17 + (uVar13 - uVar21);
      local_158[uVar20 * 2 + 1] = uVar24;
    }
    puVar19 = local_158;
    bVar1 = (int)local_1c4 <= (int)psVar25;
    psVar25 = psVar26;
    if (bVar1) {
      if (-1 < local_1d4) {
        __close_nocancel(local_1d4);
      }
      piVar7 = malloc(0x3c);
      if (piVar7 == (int *)0x0) {
        return 0;
      }
      pcVar16 = strdup((char *)*local_1c8);
      piVar7[1] = (int)pcVar16;
      if (pcVar16 == (char *)0x0) {
        free(piVar7);
        return 0;
      }
      iVar5 = 0;
      piVar8 = piVar7;
      *piVar7 = (int)DAT_41e623b0;
      DAT_41e623b0 = piVar8;
      do {
        if (iVar5 != 6) {
          piVar8 = (int *)FUN_41d913bc(iVar5,*puVar19,puVar19[1]);
          piVar7[iVar5 + 2] = (int)piVar8;
          if (piVar8 != (int *)0x0) {
            iVar14 = piVar7[1];
            piVar8[3] = 2;
            piVar8[6] = -1;
            *piVar8 = iVar14;
          }
          if (iVar5 == 0xc) {
            iVar5 = piVar7[local_1cc + 2];
            *local_1c8 = piVar7[1];
            return iVar5;
          }
        }
        iVar5 = iVar5 + 1;
        puVar19 = puVar19 + 2;
      } while( true );
    }
  } while( true );
}
