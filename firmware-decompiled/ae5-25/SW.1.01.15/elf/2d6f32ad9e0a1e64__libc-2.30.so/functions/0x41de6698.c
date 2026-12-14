// 功能：内部函数：中止执行流程或报告断言失败；调用 strlen、CARRY4、__libc_alloca_cutoff、malloc、mempcpy，使用字符串 "old == init_names"，并访问全局量 LAB_41de6728，按多分支选择处理路径。
// 名称：FUN_41de6698
// 地址：0x41de6698
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41de6698(char *param_1,char *param_2,uint param_3,code *param_4,int *param_5,int param_6)

{
  byte bVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined1 *puVar5;
  dirent64 *pdVar6;
  void *pvVar7;
  undefined4 *__ptr;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char cVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  DIR *__dirp;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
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

  puVar17 = &local_1c8;
  local_1b0 = param_3;
  sVar2 = strlen(param_2);
  cVar12 = *param_1;
  __ptr = &local_130;
  local_1ac = param_6 + 0x108;
  local_12c = 0x40;
  uVar9 = 0;
  local_130 = 0;
  local_1c4 = __ptr;
  if (cVar12 == '\0') {
LAB_41de6728:
    if ((local_1b0 & 0x810) == 0) {
      sVar3 = strlen(param_1);
      uVar9 = sVar2 + 1 + sVar3 + 1;
      if ((CARRY4(local_1ac,uVar9)) ||
         (local_19c = local_1ac + uVar9, iVar4 = __libc_alloca_cutoff(local_1ac + uVar9),
         iVar4 == 0 && 0x1000 < local_19c)) {
        pcVar10 = malloc(uVar9);
        bVar18 = false;
        if (pcVar10 == (char *)0x0) {
          return 1;
        }
      }
      else {
        bVar18 = true;
        pcVar10 = (char *)((int)&local_1c8 - (uVar9 + 7 & 0xfffffff8));
      }
      puVar5 = mempcpy(pcVar10,param_2,sVar2);
      *puVar5 = 0x2f;
      memcpy(puVar5 + 1,param_1,sVar3 + 1);
      if ((int)(local_1b0 << 0x16) < 0) {
        iVar4 = (*(code *)param_5[7])(pcVar10,&sStack_198);
        if (iVar4 != 0) goto LAB_41de6a84;
LAB_41de67ac:
        local_1c8 = local_1b0 | 0x10;
        if (bVar18) {
          uVar9 = 0;
          __dirp = (DIR *)0x0;
          local_1c0 = local_1c4;
          __ptr = local_1c4;
          goto LAB_41de696c;
        }
        uVar16 = 0x10;
      }
      else {
        iVar4 = __lxstat64(3,pcVar10,&sStack_198);
        if (iVar4 == 0) goto LAB_41de67ac;
LAB_41de6a84:
        iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*(int *)((undefined *)0x8 + iVar4) == 0x4b) goto LAB_41de67ac;
        uVar16 = local_1b0 & 0x10;
        if (bVar18) {
          uVar9 = 0;
          __dirp = (DIR *)0x0;
          local_1c8 = local_1b0;
          local_1c0 = local_1c4;
          __ptr = local_1c4;
          goto LAB_41de67cc;
        }
        local_1c8 = local_1b0;
      }
      uVar9 = 0;
      free(pcVar10);
      __dirp = (DIR *)0x0;
      local_1c0 = local_1c4;
      __ptr = local_1c4;
LAB_41de67cc:
      if (uVar16 == 0) {
        uVar14 = 3;
        goto LAB_41de67d6;
      }
    }
    else {
      uVar9 = 0;
      __dirp = (DIR *)0x0;
      local_1c8 = local_1b0 | 0x10;
      local_1c0 = __ptr;
    }
LAB_41de696c:
    sVar2 = strlen(param_1);
    pvVar7 = malloc(sVar2 + 1);
    __ptr[uVar9 + 2] = pvVar7;
    if (pvVar7 != (void *)0x0) {
      puVar5 = mempcpy(pvVar7,param_1,sVar2);
      uVar9 = uVar9 + 1;
      local_19c = 1;
      *puVar5 = 0;
LAB_41de69a0:
      if ((param_5[2] + 1 + local_19c <= 0x3fffffffU - *param_5) &&
         (pvVar7 = realloc((void *)param_5[1],(param_5[2] + *param_5 + 1 + local_19c) * 4),
         pvVar7 != (void *)0x0)) {
        local_19c = 0x3fffffff;
        puVar8 = local_1c0;
        while( true ) {
          if (uVar9 != 0) {
            iVar4 = *param_5;
            puVar11 = (undefined4 *)((int)pvVar7 + (param_5[2] + iVar4 + local_19c) * 4);
            puVar13 = __ptr + 1;
            do {
              bVar18 = puVar13 != __ptr + uVar9;
              puVar11 = puVar11 + 1;
              *puVar11 = puVar13[1];
              puVar13 = puVar13 + 1;
            } while (bVar18);
            *param_5 = uVar9 + iVar4;
          }
          puVar11 = (undefined4 *)*__ptr;
          if (puVar11 == (undefined4 *)0x0) break;
          uVar9 = puVar11[1];
          puVar13 = puVar11;
          if (__ptr != puVar8) {
            free(__ptr);
            puVar13 = puVar8;
          }
          puVar8 = puVar13;
          __ptr = puVar11;
        }
        if (__ptr != local_1c4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("old == init_names","../posix/glob.c",0x5ae,"glob_in_dir");
        }
        param_5[1] = (int)pvVar7;
        *(undefined4 *)((int)pvVar7 + (param_5[2] + *param_5) * 4) = 0;
        param_5[3] = local_1c8;
        uVar14 = 0;
        goto LAB_41de67d6;
      }
    }
  }
  else {
    pcVar10 = param_1;
    do {
      if (cVar12 == '*') goto switchD_41de66f2_caseD_3f;
      if (0x1e < (byte)(cVar12 - 0x3fU)) goto switchD_41de66f2_caseD_40;
      switch(cVar12) {
      case '?':
        goto switchD_41de66f2_caseD_3f;
      default:
        goto switchD_41de66f2_caseD_40;
      case '[':
        cVar12 = pcVar10[1];
        uVar9 = uVar9 | 4;
        break;
      case '\\':
        cVar12 = pcVar10[1];
        if ((param_3 & 0x40) == 0) {
          if (cVar12 == '\0') goto switchD_41de66f2_caseD_3f;
          cVar12 = pcVar10[2];
          uVar9 = uVar9 | 2;
          pcVar10 = pcVar10 + 1;
        }
        break;
      case ']':
        if ((int)(uVar9 << 0x1d) < 0) goto switchD_41de66f2_caseD_3f;
switchD_41de66f2_caseD_40:
        cVar12 = pcVar10[1];
      }
      pcVar10 = pcVar10 + 1;
    } while (cVar12 != '\0');
    if (uVar9 == 0) goto LAB_41de6728;
switchD_41de66f2_caseD_3f:
    local_1a0 = local_1b0 & 0x200;
    if (local_1a0 == 0) {
      __dirp = opendir(param_2);
    }
    else {
      __dirp = (DIR *)(*(code *)param_5[6])(param_2);
    }
    if (__dirp == (DIR *)0x0) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if ((*(int *)((undefined *)0x8 + iVar4) != 0x14) &&
         (((param_4 != (code *)0x0 && (iVar4 = (*param_4)(param_2), iVar4 != 0)) ||
          ((int)(local_1b0 << 0x1f) < 0)))) {
        return 2;
      }
      uVar9 = 0;
      uVar16 = local_1b0 & 0x10;
      local_1c8 = local_1b0;
      local_1c0 = local_1c4;
      __ptr = local_1c4;
      goto LAB_41de67cc;
    }
    uVar9 = 0;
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
          pdVar6 = readdir64(__dirp);
          if (pdVar6 == (dirent64 *)0x0) {
LAB_41de6998:
            if (local_19c != 0) goto LAB_41de69a0;
            uVar16 = local_1b0 & 0x10;
            goto LAB_41de67cc;
          }
          bVar1 = pdVar6->d_type;
          pcVar10 = pdVar6->d_name;
        }
        else {
          iVar4 = (*(code *)param_5[5])(__dirp);
          if (iVar4 == 0) goto LAB_41de6998;
          bVar1 = *(byte *)(iVar4 + 10);
          pcVar10 = (char *)(iVar4 + 0xb);
        }
      } while (((local_1a4 != 0) && ((10 < bVar1 || ((1 << (uint)bVar1 & 0x411U) == 0)))) ||
              (iVar4 = fnmatch(param_1,pcVar10,local_1a8), iVar4 != 0));
      puVar8 = __ptr;
      if (__ptr[1] == uVar9) {
        local_1b4 = uVar9 << 1;
        uVar16 = uVar9 * 8 + 8;
        if (0x1ffffffe < uVar9) break;
        if ((CARRY4(local_1ac,uVar16)) ||
           (local_1bc = uVar16, local_1b8 = local_1ac + uVar16,
           iVar4 = __libc_alloca_cutoff(local_1ac + uVar16), uVar16 = local_1bc,
           iVar4 == 0 && 0x1000 < local_1b8)) {
          puVar8 = malloc(uVar16);
          if (puVar8 == (undefined4 *)0x0) break;
        }
        else {
          iVar4 = -local_1bc;
          local_1c0 = (undefined4 *)((int)puVar17 + iVar4);
          puVar8 = (undefined4 *)((int)puVar17 + iVar4);
          local_1ac = local_1b8;
          puVar17 = (uint *)((int)puVar17 + iVar4);
        }
        iVar4 = local_1b4;
        uVar9 = 0;
        *puVar8 = __ptr;
        puVar8[1] = iVar4;
      }
      pcVar10 = strdup(pcVar10);
      puVar8[uVar9 + 2] = pcVar10;
      __ptr = puVar8;
      if (pcVar10 == (char *)0x0) break;
      uVar9 = uVar9 + 1;
      local_19c = local_19c + 1;
    } while (local_19c < (uint)~param_5[2]);
  }
  puVar8 = local_1c0;
  while( true ) {
    puVar11 = __ptr + 1;
    uVar16 = 0;
    if (uVar9 != 0) {
      do {
        puVar11 = puVar11 + 1;
        uVar16 = uVar16 + 1;
        free((void *)*puVar11);
      } while (uVar9 != uVar16);
    }
    puVar11 = (undefined4 *)*__ptr;
    if (puVar11 == (undefined4 *)0x0) break;
    uVar9 = puVar11[1];
    puVar13 = puVar11;
    if (__ptr != puVar8) {
      free(__ptr);
      puVar13 = puVar8;
    }
    puVar8 = puVar13;
    __ptr = puVar11;
  }
  if (__ptr != local_1c4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("old == init_names","../posix/glob.c",0x594,"glob_in_dir");
  }
  uVar14 = 1;
LAB_41de67d6:
  if (__dirp != (DIR *)0x0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar15 = *(undefined4 *)((undefined *)0x8 + iVar4);
    if ((int)(local_1c8 << 0x16) < 0) {
      (*(code *)param_5[4])(__dirp);
    }
    else {
      closedir(__dirp);
    }
    *(undefined4 *)((undefined *)0x8 + iVar4) = uVar15;
  }
  return uVar14;
}
