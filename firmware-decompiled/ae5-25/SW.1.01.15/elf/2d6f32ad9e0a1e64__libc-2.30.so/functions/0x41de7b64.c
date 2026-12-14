// 功能：内部函数：中止执行流程或报告断言失败；调用 strlen、CARRY4、__libc_alloca_cutoff、malloc、mempcpy，使用字符串 "old == init_names"，并访问全局量 LAB_41de7bf4，按多分支选择处理路径。
// 名称：FUN_41de7b64
// 地址：0x41de7b64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41de7b64(char *param_1,char *param_2,uint param_3,code *param_4,int *param_5,int param_6)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  dirent64 *pdVar5;
  void *pvVar6;
  undefined4 *__ptr;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char cVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  DIR *__dirp;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_1c8;
  undefined4 *local_1c4;
  undefined4 *local_1c0;
  uint local_1bc;
  uint local_1b8;
  int local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  stat64 sStack_198;
  undefined4 local_130;
  undefined4 local_12c;

  puVar16 = &local_1c8;
  local_1b0 = param_3;
  sVar1 = strlen(param_2);
  cVar11 = *param_1;
  __ptr = &local_130;
  local_1ac = param_6 + 0x108;
  local_12c = 0x40;
  uVar8 = 0;
  local_130 = 0;
  local_1c4 = __ptr;
  if (cVar11 == '\0') {
LAB_41de7bf4:
    if ((local_1b0 & 0x810) == 0) {
      sVar2 = strlen(param_1);
      uVar8 = sVar1 + 1 + sVar2 + 1;
      if ((CARRY4(local_1ac,uVar8)) ||
         (local_19c = local_1ac + uVar8, iVar3 = __libc_alloca_cutoff(local_1ac + uVar8),
         iVar3 == 0 && 0x1000 < local_19c)) {
        pcVar9 = malloc(uVar8);
        bVar17 = false;
        if (pcVar9 == (char *)0x0) {
          return 1;
        }
      }
      else {
        bVar17 = true;
        pcVar9 = (char *)((int)&local_1c8 - (uVar8 + 7 & 0xfffffff8));
      }
      puVar4 = mempcpy(pcVar9,param_2,sVar1);
      *puVar4 = 0x2f;
      memcpy(puVar4 + 1,param_1,sVar2 + 1);
      if ((int)(local_1b0 << 0x16) < 0) {
        iVar3 = (*(code *)param_5[7])(pcVar9,&sStack_198);
        if (iVar3 != 0) goto LAB_41de7f4a;
LAB_41de7c78:
        local_1c8 = local_1b0 | 0x10;
        if (bVar17) {
          uVar8 = 0;
          __dirp = (DIR *)0x0;
          local_1c0 = local_1c4;
          __ptr = local_1c4;
          goto LAB_41de7e38;
        }
        uVar15 = 0x10;
      }
      else {
        iVar3 = __lxstat64(3,pcVar9,&sStack_198);
        if (iVar3 == 0) goto LAB_41de7c78;
LAB_41de7f4a:
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*(int *)((undefined *)0x8 + iVar3) == 0x4b) goto LAB_41de7c78;
        uVar15 = local_1b0 & 0x10;
        if (bVar17) {
          uVar8 = 0;
          __dirp = (DIR *)0x0;
          local_1c8 = local_1b0;
          local_1c0 = local_1c4;
          __ptr = local_1c4;
          goto LAB_41de7c98;
        }
        local_1c8 = local_1b0;
      }
      uVar8 = 0;
      free(pcVar9);
      __dirp = (DIR *)0x0;
      local_1c0 = local_1c4;
      __ptr = local_1c4;
LAB_41de7c98:
      if (uVar15 == 0) {
        uVar13 = 3;
        goto LAB_41de7ca2;
      }
    }
    else {
      uVar8 = 0;
      __dirp = (DIR *)0x0;
      local_1c8 = local_1b0 | 0x10;
      local_1c0 = __ptr;
    }
LAB_41de7e38:
    sVar1 = strlen(param_1);
    pvVar6 = malloc(sVar1 + 1);
    __ptr[uVar8 + 2] = pvVar6;
    if (pvVar6 != (void *)0x0) {
      puVar4 = mempcpy(pvVar6,param_1,sVar1);
      uVar8 = uVar8 + 1;
      local_19c = 1;
      *puVar4 = 0;
LAB_41de7e7a:
      if ((param_5[2] + 1 + local_19c <= 0x3fffffffU - *param_5) &&
         (pvVar6 = realloc((void *)param_5[1],(param_5[2] + *param_5 + 1 + local_19c) * 4),
         pvVar6 != (void *)0x0)) {
        local_19c = 0x3fffffff;
        puVar7 = local_1c0;
        while( true ) {
          if (uVar8 != 0) {
            iVar3 = *param_5;
            puVar10 = (undefined4 *)((int)pvVar6 + (param_5[2] + iVar3 + local_19c) * 4);
            puVar12 = __ptr + 1;
            do {
              bVar17 = puVar12 != __ptr + uVar8;
              puVar10 = puVar10 + 1;
              *puVar10 = puVar12[1];
              puVar12 = puVar12 + 1;
            } while (bVar17);
            *param_5 = uVar8 + iVar3;
          }
          puVar10 = (undefined4 *)*__ptr;
          if (puVar10 == (undefined4 *)0x0) break;
          uVar8 = puVar10[1];
          puVar12 = puVar10;
          if (__ptr != puVar7) {
            free(__ptr);
            puVar12 = puVar7;
          }
          puVar7 = puVar12;
          __ptr = puVar10;
        }
        if (__ptr != local_1c4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("old == init_names","../posix/glob.c",0x5ae,"glob_in_dir");
        }
        param_5[1] = (int)pvVar6;
        *(undefined4 *)((int)pvVar6 + (param_5[2] + *param_5) * 4) = 0;
        param_5[3] = local_1c8;
        uVar13 = 0;
        goto LAB_41de7ca2;
      }
    }
  }
  else {
    pcVar9 = param_1;
    do {
      if (cVar11 == '*') goto switchD_41de7bbe_caseD_3f;
      if (0x1e < (byte)(cVar11 - 0x3fU)) goto switchD_41de7bbe_caseD_40;
      switch(cVar11) {
      case '?':
        goto switchD_41de7bbe_caseD_3f;
      default:
        goto switchD_41de7bbe_caseD_40;
      case '[':
        cVar11 = pcVar9[1];
        uVar8 = uVar8 | 4;
        break;
      case '\\':
        cVar11 = pcVar9[1];
        if ((param_3 & 0x40) == 0) {
          if (cVar11 == '\0') goto switchD_41de7bbe_caseD_3f;
          cVar11 = pcVar9[2];
          uVar8 = uVar8 | 2;
          pcVar9 = pcVar9 + 1;
        }
        break;
      case ']':
        if ((int)(uVar8 << 0x1d) < 0) goto switchD_41de7bbe_caseD_3f;
switchD_41de7bbe_caseD_40:
        cVar11 = pcVar9[1];
      }
      pcVar9 = pcVar9 + 1;
    } while (cVar11 != '\0');
    if (uVar8 == 0) goto LAB_41de7bf4;
switchD_41de7bbe_caseD_3f:
    local_1a0 = local_1b0 & 0x200;
    if (local_1a0 == 0) {
      __dirp = opendir(param_2);
    }
    else {
      __dirp = (DIR *)(*(code *)param_5[6])(param_2);
    }
    if (__dirp == (DIR *)0x0) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if ((*(int *)((undefined *)0x8 + iVar3) != 0x14) &&
         (((param_4 != (code *)0x0 && (iVar3 = (*param_4)(param_2), iVar3 != 0)) ||
          ((int)(local_1b0 << 0x1f) < 0)))) {
        return 2;
      }
      uVar8 = 0;
      uVar15 = local_1b0 & 0x10;
      local_1c8 = local_1b0;
      local_1c0 = local_1c4;
      __ptr = local_1c4;
      goto LAB_41de7c98;
    }
    uVar8 = 0;
    local_19c = 0;
    if ((local_1b0 & 0x80) == 0) {
      local_1a8 = 4;
    }
    else {
      local_1a8 = 0;
    }
    local_1c0 = local_1c4;
    local_1a8 = (int)local_1b0 >> 5 & 2U | local_1a8;
    local_1c8 = local_1b0 | 0x100;
    local_1a4 = local_1b0 & 0x2000;
    __ptr = local_1c4;
    do {
      do {
        if (local_1a0 == 0) {
          pdVar5 = readdir64(__dirp);
        }
        else {
          pdVar5 = (dirent64 *)(*(code *)param_5[5])(__dirp);
        }
        if (pdVar5 == (dirent64 *)0x0) {
          if (local_19c != 0) goto LAB_41de7e7a;
          uVar15 = local_1b0 & 0x10;
          goto LAB_41de7c98;
        }
      } while (((local_1a4 != 0) &&
               ((10 < pdVar5->d_type || ((1 << (uint)pdVar5->d_type & 0x411U) == 0)))) ||
              (iVar3 = fnmatch(param_1,pdVar5->d_name,local_1a8), iVar3 != 0));
      puVar7 = __ptr;
      if (__ptr[1] == uVar8) {
        local_1b4 = uVar8 << 1;
        uVar15 = uVar8 * 8 + 8;
        if (0x1ffffffe < uVar8) break;
        if ((CARRY4(local_1ac,uVar15)) ||
           (local_1bc = uVar15, local_1b8 = local_1ac + uVar15,
           iVar3 = __libc_alloca_cutoff(local_1ac + uVar15), uVar15 = local_1bc,
           iVar3 == 0 && 0x1000 < local_1b8)) {
          puVar7 = malloc(uVar15);
          if (puVar7 == (undefined4 *)0x0) break;
        }
        else {
          iVar3 = -local_1bc;
          local_1c0 = (undefined4 *)((int)puVar16 + iVar3);
          puVar7 = (undefined4 *)((int)puVar16 + iVar3);
          local_1ac = local_1b8;
          puVar16 = (uint *)((int)puVar16 + iVar3);
        }
        iVar3 = local_1b4;
        uVar8 = 0;
        *puVar7 = __ptr;
        puVar7[1] = iVar3;
      }
      pcVar9 = strdup(pdVar5->d_name);
      puVar7[uVar8 + 2] = pcVar9;
      __ptr = puVar7;
      if (pcVar9 == (char *)0x0) break;
      uVar8 = uVar8 + 1;
      local_19c = local_19c + 1;
    } while (local_19c < (uint)~param_5[2]);
  }
  puVar7 = local_1c0;
  while( true ) {
    puVar10 = __ptr + 1;
    uVar15 = 0;
    if (uVar8 != 0) {
      do {
        puVar10 = puVar10 + 1;
        uVar15 = uVar15 + 1;
        free((void *)*puVar10);
      } while (uVar8 != uVar15);
    }
    puVar10 = (undefined4 *)*__ptr;
    if (puVar10 == (undefined4 *)0x0) break;
    uVar8 = puVar10[1];
    puVar12 = puVar10;
    if (__ptr != puVar7) {
      free(__ptr);
      puVar12 = puVar7;
    }
    puVar7 = puVar12;
    __ptr = puVar10;
  }
  if (__ptr != local_1c4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("old == init_names","../posix/glob.c",0x594,"glob_in_dir");
  }
  uVar13 = 1;
LAB_41de7ca2:
  if (__dirp != (DIR *)0x0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar14 = *(undefined4 *)((undefined *)0x8 + iVar3);
    if ((int)(local_1c8 << 0x16) < 0) {
      (*(code *)param_5[4])(__dirp);
    }
    else {
      closedir(__dirp);
    }
    *(undefined4 *)((undefined *)0x8 + iVar3) = uVar14;
  }
  return uVar13;
}
