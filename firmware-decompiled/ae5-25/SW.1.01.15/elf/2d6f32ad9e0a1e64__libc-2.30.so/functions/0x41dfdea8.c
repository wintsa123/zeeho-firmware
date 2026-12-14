// 功能：实现 getcwd：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、getpagesize、malloc、FUN_41d88d10、realloc，使用字符串 "errno != ERANGE || buf != NULL || size != 0"，并访问全局量 LAB_41dfdeca，根据条件分支处理。
// 名称：getcwd
// 地址：0x41dfdea8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * getcwd(char *__buf,size_t __size)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  __ino_t _Var5;
  __ino_t _Var6;
  size_t sVar7;
  char *__ptr;
  uint __size_00;
  int iVar8;
  int iVar9;
  int iVar10;
  dirent *pdVar11;
  char *pcVar12;
  void *pvVar13;
  char *pcVar14;
  int iVar15;
  DIR *__dirp;
  int iVar16;
  size_t sVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar21;
  int local_e0;
  int iStack_dc;
  __ino_t local_d0;
  size_t local_cc;
  char *local_c8;
  undefined4 local_b0;
  char *local_ac;
  __ino_t local_a8;
  int iStack_a4;
  stat64 local_90;

  if (__size == 0) {
    if (__buf != (char *)0x0) {
      iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar10) = 0x16;
      return (char *)0x0;
    }
    sVar7 = getpagesize();
    if ((int)sVar7 < 0x1000) {
      sVar7 = 0x1000;
    }
LAB_41dfdeca:
    __ptr = malloc(sVar7);
    if (__ptr == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    sVar7 = __size;
    __ptr = __buf;
    if (__buf == (char *)0x0) goto LAB_41dfdeca;
  }
  __size_00 = FUN_41d88d10(__ptr,sVar7);
  if (__size_00 < 0xfffff001) {
    if ((int)__size_00 < 1) {
      if (__size_00 != 0) {
        iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar10 = *(int *)((undefined *)0x8 + iVar16);
        goto LAB_41dfe078;
      }
    }
    else if (*__ptr == '/') {
      if (__buf == (char *)0x0 && __size == 0) {
        __buf = realloc(__ptr,__size_00);
      }
      if (__buf == (char *)0x0) {
        __buf = __ptr;
      }
      return __buf;
    }
    iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  else {
    iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar10 = -__size_00;
    *(int *)((undefined *)0x8 + iVar16) = iVar10;
LAB_41dfe078:
    if (iVar10 != 0x24) {
      if ((iVar10 == 0x22) && (__buf == (char *)0x0 && __size == 0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("errno != ERANGE || buf != NULL || size != 0",
                      "../sysdeps/unix/sysv/linux/getcwd.c",0x79,"__getcwd");
      }
      if (__buf == (char *)0x0) {
        free(__ptr);
        return (char *)0x0;
      }
      return (char *)0x0;
    }
  }
  if (__buf == (char *)0x0 && __size == 0) {
    free(__ptr);
    local_b0 = *(undefined4 *)((undefined *)0x8 + iVar16);
    local_c8 = malloc(0x1001);
    if (local_c8 == (char *)0x0) {
      return (char *)0x0;
    }
    local_cc = 0x1001;
    __ptr = (char *)0x0;
  }
  else {
    if (__size == 0) {
      *(undefined4 *)((undefined *)0x8 + iVar16) = 0x16;
      return (char *)0x0;
    }
    local_b0 = *(undefined4 *)((undefined *)0x8 + iVar16);
    local_c8 = __ptr;
    local_cc = __size;
  }
  pcVar14 = local_c8 + local_cc;
  pcVar14[-1] = '\0';
  iVar8 = __lxstat64(3,".",&local_90);
  _Var5 = (__ino_t)local_90.st_ino;
  iVar15 = local_90.st_dev._4_4_;
  iVar10 = (int)local_90.st_dev;
  if (iVar8 < 0) {
    iVar10 = *(int *)((undefined *)0x8 + iVar16);
  }
  else {
    local_e0 = (int)local_90.st_dev;
    iStack_dc = local_90.st_dev._4_4_;
    local_d0 = (__ino_t)local_90.st_ino;
    iVar9 = __lxstat64(3,"/",&local_90);
    _Var6 = (__ino_t)local_90.st_ino;
    iVar3 = local_90.st_dev._4_4_;
    iVar8 = (int)local_90.st_dev;
    if (iVar9 < 0) {
      iVar10 = *(int *)((undefined *)0x8 + iVar16);
    }
    else {
      local_ac = pcVar14 + -1;
      bVar18 = iVar15 != local_90.st_dev._4_4_;
      bVar19 = iVar10 != (int)local_90.st_dev;
      bVar20 = _Var5 != (__ino_t)local_90.st_ino;
      if (!bVar20 && (!bVar18 && !bVar19)) {
LAB_41dfe38a:
        if (local_ac == local_c8 + (local_cc - 1)) {
          local_ac[-1] = '/';
          local_ac = local_ac + -1;
        }
        memmove(local_c8,local_ac,(int)pcVar14 - (int)local_ac);
        if (__size == 0) {
          __ptr = realloc(local_c8,(int)pcVar14 - (int)local_ac);
        }
        if (__ptr == (char *)0x0) {
          __ptr = local_c8;
        }
        *(undefined4 *)((undefined *)0x8 + iVar16) = local_b0;
        return __ptr;
      }
      iVar15 = -100;
      __dirp = (DIR *)0x0;
      while (iVar15 = FUN_41e02bf8(iVar15,&DAT_41e46fd8,0x80000), -1 < iVar15) {
        iVar10 = __fxstat64(3,iVar15,&local_90);
        if (iVar10 < 0) {
          iVar10 = *(int *)((undefined *)0x8 + iVar16);
          if (__dirp != (DIR *)0x0) {
            closedir(__dirp);
          }
LAB_41dfe324:
          __close_nocancel(iVar15);
          goto LAB_41dfe248;
        }
        if ((__dirp != (DIR *)0x0) && (iVar10 = closedir(__dirp), iVar10 != 0)) {
LAB_41dfe310:
          iVar10 = *(int *)((undefined *)0x8 + iVar16);
          goto LAB_41dfe324;
        }
        _Var5 = (__ino_t)local_90.st_ino;
        iVar4 = local_90.st_dev._4_4_;
        iVar9 = (int)local_90.st_dev;
        __dirp = fdopendir(iVar15);
        if (__dirp == (DIR *)0x0) goto LAB_41dfe310;
        uVar21 = VectorShiftRight(CONCAT44(local_d0,local_d0),0x20);
        bVar1 = bVar20 || (bVar18 || bVar19);
        do {
          do {
            while( true ) {
              do {
                while( true ) {
                  *(undefined4 *)((undefined *)0x8 + iVar16) = 0;
                  pdVar11 = readdir(__dirp);
                  if (pdVar11 != (dirent *)0x0) break;
                  iVar10 = *(int *)((undefined *)0x8 + iVar16);
                  if (iVar10 != 0) goto LAB_41dfe242;
                  if (!bVar1) {
                    iVar10 = 2;
                    *(undefined4 *)((undefined *)0x8 + iVar16) = 2;
                    goto LAB_41dfe242;
                  }
                  rewinddir(__dirp);
                  bVar1 = false;
                }
              } while (((pdVar11->d_type & 0xfb) != 0) ||
                      ((pdVar11->d_name[0] == '.' &&
                       ((pdVar11->d_name[1] == '\0' || (*(short *)(pdVar11->d_name + 1) == 0x2e)))))
                      );
              bVar2 = bVar1;
              if (iVar4 != iStack_dc || iVar9 != local_e0) {
                bVar2 = false;
              }
              if ((!bVar2) || (pdVar11->d_ino == local_d0)) break;
              bVar1 = true;
            }
            pcVar14 = pdVar11->d_name;
            iVar10 = __fxstatat64(3,iVar15,pcVar14,&local_90,0x100);
          } while ((iVar10 < 0) ||
                  (((local_90.st_mode & 0xf000) != 0x4000 ||
                   (local_90.st_dev._4_4_ != iStack_dc || (int)local_90.st_dev != local_e0))));
          local_a8 = (__ino_t)uVar21;
          iStack_a4 = (int)((ulonglong)uVar21 >> 0x20);
        } while (local_90.st_ino._4_4_ != iStack_a4 || (__ino_t)local_90.st_ino != local_a8);
        sVar7 = strlen(pcVar14);
        if ((uint)((int)local_ac - (int)local_c8) <= sVar7) {
          if (__size != 0) {
            iVar10 = 0x22;
            *(undefined4 *)((undefined *)0x8 + iVar16) = 0x22;
            goto LAB_41dfe242;
          }
          sVar17 = local_cc;
          if (local_cc < sVar7) {
            sVar17 = sVar7;
          }
          sVar17 = sVar17 * 2;
          pcVar12 = realloc(local_c8,sVar17);
          if (pcVar12 == (char *)0x0) {
            iVar10 = *(int *)((undefined *)0x8 + iVar16);
            goto LAB_41dfe242;
          }
          local_ac = memcpy(pcVar12 + (sVar17 - (int)(local_c8 + (local_cc - (int)local_ac))),
                            pcVar12 + ((int)local_ac - (int)local_c8),
                            (size_t)(local_c8 + (local_cc - (int)local_ac)));
          local_cc = sVar17;
          local_c8 = pcVar12;
        }
        pcVar12 = local_ac + -sVar7;
        local_ac = pcVar12 + -1;
        pvVar13 = memcpy(pcVar12,pcVar14,sVar7);
        *(undefined1 *)((int)pvVar13 + -1) = 0x2f;
        local_d0 = _Var5;
        if (_Var6 == _Var5 && (iVar3 == iVar4 && iVar8 == iVar9)) {
          iVar10 = closedir(__dirp);
          if (iVar10 == 0) {
            pcVar14 = local_c8 + local_cc;
            goto LAB_41dfe38a;
          }
          iVar10 = *(int *)((undefined *)0x8 + iVar16);
          goto LAB_41dfe248;
        }
        local_e0 = iVar9;
        iStack_dc = iVar4;
      }
      iVar10 = *(int *)((undefined *)0x8 + iVar16);
      if (__dirp != (DIR *)0x0) {
LAB_41dfe242:
        closedir(__dirp);
      }
    }
  }
LAB_41dfe248:
  if (__ptr == (char *)0x0) {
    free(local_c8);
  }
  *(int *)((undefined *)0x8 + iVar16) = iVar10;
  if (__buf == (char *)0x0 && __size != 0) {
    free(__ptr);
    return (char *)0x0;
  }
  return (char *)0x0;
}
