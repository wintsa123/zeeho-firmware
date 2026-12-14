// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 opendir、coprocessor_movefromRt、FUN_41e012d4、closedir、readdir，操作全局量 LAB_41e01432、LAB_41e01728，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e013c4
// 地址：0x41e013c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41e013c4(undefined4 *param_1,int param_2)

{
  DIR *__dirp;
  int iVar1;
  dirent *pdVar2;
  size_t sVar3;
  void *pvVar4;
  DIR *pDVar5;
  int iVar6;
  DIR extraout_r1;
  DIR extraout_r1_00;
  DIR DVar7;
  DIR extraout_r1_01;
  DIR *pDVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  short sVar12;
  DIR *pDVar13;
  int iVar14;
  char *__s;
  undefined4 uVar15;
  void *pvVar16;
  DIR *pDVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_54;
  int local_50;
  uint local_4c;
  DIR *local_40;
  DIR *local_38;

  pDVar13 = (DIR *)*param_1;
  __dirp = opendir(*(char **)(pDVar13 + 0x14));
  if (__dirp == (DIR *)0x0) {
    if (param_2 == 3) {
      *(undefined2 *)(pDVar13 + 0x3e) = 4;
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)(pDVar13 + 0x1c) = *(undefined4 *)((undefined *)0x8 + iVar1);
      return (void *)0x0;
    }
    return (void *)0x0;
  }
  pDVar5 = __dirp;
  DVar7 = extraout_r1;
  if (param_2 == 2) {
    bVar23 = false;
    local_50 = 0;
    bVar22 = false;
  }
  else {
    if ((param_1[0xb] & 0x18) == 0x18) {
      pDVar5 = (DIR *)(param_1[0xb] << 0x1a);
      local_50 = *(int *)(pDVar13 + 0x38);
      if (-1 < (int)pDVar5) {
        local_50 = local_50 + -2;
      }
      bVar22 = local_50 != 0;
      if (!bVar22 && param_2 != 3) {
        bVar23 = true;
        local_50 = 0;
        bVar22 = false;
        goto LAB_41e01432;
      }
      bVar23 = true;
    }
    else {
      bVar22 = true;
      bVar23 = false;
      local_50 = -1;
    }
    if ((param_1[0xb] & 4) == 0) {
      iVar1 = FUN_41e012d4(pDVar13 + 0x28,pDVar13 + 0x30,*(undefined4 *)__dirp);
      pDVar5 = (DIR *)0x0;
      DVar7 = extraout_r1_00;
      if (iVar1 != 0) {
        if ((bool)(bVar22 & param_2 == 3)) {
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)(pDVar13 + 0x1c) = *(undefined4 *)((undefined *)0x8 + iVar1);
        }
        *(ushort *)(pDVar13 + 0x40) = *(ushort *)(pDVar13 + 0x40) | 1;
        pDVar5 = (DIR *)closedir(__dirp);
        bVar22 = false;
        __dirp = (DIR *)0x0;
        DVar7 = extraout_r1_01;
        goto LAB_41e01432;
      }
    }
    bVar22 = true;
  }
LAB_41e01432:
  local_40 = (DIR *)(uint)*(ushort *)(pDVar13 + 0x24);
  if (local_40[*(int *)(pDVar13 + 0x18) + -1] == (DIR)0x2f) {
    pDVar17 = local_40;
    local_40 = local_40 + -1;
  }
  else {
    pDVar17 = local_40 + 1;
  }
  bVar20 = (param_1[0xb] & 4) != 0;
  local_38 = (DIR *)0x0;
  pDVar8 = pDVar13;
  if (bVar20) {
    local_38 = (DIR *)param_1[6];
    DVar7 = (DIR)0x2f;
    pDVar8 = local_38 + (int)local_40;
    pDVar5 = local_40;
  }
  if (bVar20) {
    local_38[(int)pDVar5] = DVar7;
    local_38 = pDVar8 + 1;
  }
  sVar12 = *(short *)(pDVar13 + 0x3c);
  local_4c = param_1[8] - (int)pDVar17;
  if (__dirp != (DIR *)0x0) {
    bVar20 = false;
    pvVar16 = (void *)0x0;
    iVar1 = 0;
    local_54 = (void *)0x0;
    while (pdVar2 = readdir(__dirp), pdVar2 != (dirent *)0x0) {
      uVar18 = param_1[0xb];
      if ((((uVar18 & 0x20) != 0) || (pdVar2->d_name[0] != '.')) ||
         ((pdVar2->d_name[1] != '\0' && (*(short *)(pdVar2->d_name + 1) != 0x2e)))) {
        __s = pdVar2->d_name;
        sVar3 = strlen(__s);
        pvVar4 = (void *)FUN_41e01258(param_1[6],uVar18,__s,sVar3);
        if (pvVar4 == (void *)0x0) {
LAB_41e01728:
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          uVar15 = *(undefined4 *)((undefined *)0x8 + iVar1);
          free(pvVar4);
          while (pvVar16 != (void *)0x0) {
            pvVar4 = *(void **)((int)pvVar16 + 8);
            free(pvVar16);
            pvVar16 = pvVar4;
          }
          closedir(__dirp);
          uVar18 = param_1[0xb];
          *(undefined2 *)(pDVar13 + 0x3e) = 7;
          param_1[0xb] = uVar18 | 0x200;
          *(undefined4 *)((undefined *)0x8 + iVar1) = uVar15;
          return (void *)0x0;
        }
        sVar3 = strlen(__s);
        if (local_4c <= sVar3) {
          iVar14 = param_1[6];
          iVar9 = FUN_41e010e8(param_1 + 6,param_1 + 8,local_40 + sVar3 + 2);
          if (iVar9 != 0) goto LAB_41e01728;
          if (param_1[6] != iVar14) {
            if ((int)(param_1[0xb] << 0x1d) < 0) {
              local_38 = pDVar17 + param_1[6];
            }
            bVar20 = true;
          }
          local_4c = param_1[8] - (int)pDVar17;
          sVar3 = strlen(__s);
        }
        if ((DIR *)0xfffe < pDVar17 + sVar3) {
          free(pvVar4);
          while (pvVar16 != (void *)0x0) {
            pvVar4 = *(void **)((int)pvVar16 + 8);
            free(pvVar16);
            pvVar16 = pvVar4;
          }
          closedir(__dirp);
          uVar18 = param_1[0xb];
          *(undefined2 *)(pDVar13 + 0x3e) = 7;
          param_1[0xb] = uVar18 | 0x200;
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar1) = 0x24;
          return (void *)0x0;
        }
        *(undefined4 *)((int)pvVar4 + 4) = *param_1;
        *(short *)((int)pvVar4 + 0x3c) = sVar12 + 1;
        sVar3 = strlen(__s);
        *(short *)((int)pvVar4 + 0x24) = (short)sVar3 + (short)pDVar17;
        if ((local_50 == 0) || ((bVar23 && ((pdVar2->d_type & 0xfb) != 0)))) {
          iVar9 = param_1[0xb];
          bVar19 = -1 < iVar9 << 0x1d;
          if (bVar19) {
            iVar9 = (int)pvVar4 + 0x48;
          }
          *(undefined4 *)((int)pvVar4 + 8) = 0;
          if (!bVar19) {
            iVar9 = *(int *)((int)pvVar4 + 0x18);
          }
          *(int *)((int)pvVar4 + 0x14) = iVar9;
          *(undefined2 *)((int)pvVar4 + 0x3e) = 0xb;
        }
        else {
          iVar9 = param_1[0xb];
          if (iVar9 << 0x1d < 0) {
            *(undefined4 *)((int)pvVar4 + 0x14) = *(undefined4 *)((int)pvVar4 + 0x18);
            memmove(local_38,(void *)((int)pvVar4 + 0x48),*(ushort *)((int)pvVar4 + 0x26) + 1);
            iVar9 = param_1[0xb];
          }
          else {
            *(int *)((int)pvVar4 + 0x14) = (int)pvVar4 + 0x48;
          }
          uVar18 = FUN_41e0113c(iVar9,pvVar4,0);
          *(short *)((int)pvVar4 + 0x3e) = (short)uVar18;
          if (0 < local_50) {
            bVar19 = 4 < uVar18;
            bVar21 = uVar18 != 5;
            if (bVar21) {
              bVar19 = uVar18 != 1;
            }
            iVar9 = local_50;
            if (!bVar19 || (!bVar21 || uVar18 == 2)) {
              iVar9 = local_50 + -1;
            }
            if (!bVar19 || (!bVar21 || uVar18 == 2)) {
              local_50 = iVar9;
            }
          }
          *(undefined4 *)((int)pvVar4 + 8) = 0;
        }
        if (pvVar16 == (void *)0x0) {
          pvVar16 = pvVar4;
        }
        else {
          *(void **)((int)local_54 + 8) = pvVar4;
        }
        iVar1 = iVar1 + 1;
        local_54 = pvVar4;
      }
    }
    closedir(__dirp);
    if (bVar20) {
      iVar14 = param_1[6];
      for (iVar9 = param_1[1]; iVar9 != 0; iVar9 = *(int *)(iVar9 + 8)) {
        iVar10 = *(int *)(iVar9 + 0x14);
        iVar6 = iVar9 + 0x48;
        bVar23 = iVar10 != iVar6;
        if (bVar23) {
          iVar6 = *(int *)(iVar9 + 0x18);
        }
        *(int *)(iVar9 + 0x18) = iVar14;
        if (bVar23) {
          *(int *)(iVar9 + 0x14) = (iVar10 - iVar6) + iVar14;
        }
      }
      sVar12 = *(short *)((int)pvVar16 + 0x3c);
      pvVar4 = pvVar16;
      while (-1 < sVar12) {
        iVar6 = *(int *)((int)pvVar4 + 0x14);
        iVar9 = (int)pvVar4 + 0x48;
        bVar23 = iVar6 != iVar9;
        if (bVar23) {
          iVar9 = *(int *)((int)pvVar4 + 0x18);
        }
        *(int *)((int)pvVar4 + 0x18) = iVar14;
        if (bVar23) {
          *(int *)((int)pvVar4 + 0x14) = (iVar6 - iVar9) + iVar14;
        }
        pvVar11 = *(void **)((int)pvVar4 + 8);
        if (pvVar11 == (void *)0x0) {
          pvVar11 = *(void **)((int)pvVar4 + 4);
        }
        pvVar4 = pvVar11;
        sVar12 = *(short *)((int)pvVar11 + 0x3c);
      }
    }
    if ((int)(param_1[0xb] << 0x1d) < 0) {
      if (iVar1 == 0 || (DIR *)param_1[8] == pDVar17) {
        local_38 = local_38 + -1;
      }
      *local_38 = (DIR)0x0;
    }
    if (bVar22) {
      if (iVar1 != 0 && param_2 != 1) goto LAB_41e016b2;
      sVar12 = *(short *)(pDVar13 + 0x3c);
      goto LAB_41e016ea;
    }
    goto LAB_41e016f8;
  }
  pvVar16 = (void *)0x0;
  if ((param_1[0xb] & 4) == 0) {
    if (bVar22) {
      iVar1 = 0;
      goto LAB_41e016ea;
    }
LAB_41e0187c:
    if (param_2 != 3) {
      return (void *)0x0;
    }
    pvVar16 = (void *)0x0;
  }
  else {
    local_38[-1] = (DIR)0x0;
    if (!bVar22) goto LAB_41e0187c;
    sVar12 = *(short *)(pDVar13 + 0x3c);
    iVar1 = 0;
LAB_41e016ea:
    if (sVar12 == 0) {
      if (-1 < (int)(param_1[0xb] << 0x1d)) {
        iVar9 = fchdir(param_1[7]);
        bVar23 = iVar9 != 0;
        goto LAB_41e01854;
      }
    }
    else if (-1 < (int)(param_1[0xb] << 0x1d)) {
      iVar9 = FUN_41e012d4(*(int *)(pDVar13 + 4) + 0x28,*(int *)(pDVar13 + 4) + 0x30,0xffffffff,
                           &DAT_41e46fd8);
      bVar23 = false;
      if (iVar9 != 0) {
        bVar23 = true;
      }
LAB_41e01854:
      if (bVar23) {
        uVar18 = param_1[0xb];
        *(undefined2 *)(pDVar13 + 0x3e) = 7;
        param_1[0xb] = uVar18 | 0x200;
        while (pvVar16 != (void *)0x0) {
          pvVar4 = *(void **)((int)pvVar16 + 8);
          free(pvVar16);
          pvVar16 = pvVar4;
        }
        return (void *)0x0;
      }
    }
LAB_41e016f8:
    if (iVar1 != 0) {
LAB_41e016b2:
      if (param_1[10] == 0 || iVar1 == 1) {
        return pvVar16;
      }
      pvVar16 = (void *)FUN_41e0106c(param_1,pvVar16,iVar1);
      return pvVar16;
    }
    if (param_2 != 3) goto joined_r0x41e01706;
  }
  *(undefined2 *)(pDVar13 + 0x3e) = 6;
joined_r0x41e01706:
  while (pvVar16 != (void *)0x0) {
    pvVar4 = *(void **)((int)pvVar16 + 8);
    free(pvVar16);
    pvVar16 = pvVar4;
  }
  return (void *)0x0;
}
