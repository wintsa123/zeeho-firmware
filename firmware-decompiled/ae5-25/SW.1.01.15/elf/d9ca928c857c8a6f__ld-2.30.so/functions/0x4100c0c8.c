// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4100bf14、FUN_41010b3c、FUN_4100bea0、_dl_exception_create_format、available，使用字符串 "<main program>"，并访问全局量 LAB_4100c4f6，根据条件分支处理。
// 名称：FUN_4100c0c8
// 地址：0x4100c0c8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100c0c8(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  undefined4 *puVar12;
  int extraout_r3;
  int *piVar13;
  size_t __nmemb;
  int *piVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  char *local_68;
  int local_64;
  undefined4 local_60;
  undefined1 auStack_48 [31];
  undefined1 local_29 [5];

  if (param_1[0xd] == 0) {
    return 0;
  }
  iVar8 = *(int *)(param_1[0xd] + 4);
  iVar5 = param_1[0x2c];
  iVar9 = param_1[0x2e];
  if (iVar5 != 0) {
    iVar6 = *param_1;
    iVar10 = *(int *)(iVar5 + 4);
    local_64 = iVar6 + iVar10;
    if (*(short *)(iVar6 + iVar10) != 1) {
      pcVar15 = (char *)param_1[1];
      local_29[0] = 0;
      if (*pcVar15 == '\0') goto LAB_4100c4f6;
      goto LAB_4100c4ca;
    }
    uVar19 = 0;
    local_60 = 0;
    local_68 = "<main program>";
    do {
      iVar10 = *(int *)(local_64 + 4) + iVar8;
      for (iVar6 = *(int *)(_rtld_global + param_1[6] * 0x4c); iVar6 != 0;
          iVar6 = *(int *)(iVar6 + 0xc)) {
        iVar17 = FUN_4100bf14(iVar10,iVar6);
        if (iVar17 != 0) goto LAB_4100c15c;
      }
      if (param_1[0x59] == 0) {
LAB_4100c30e:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("needed != NULL","dl-version.c",0xcd,"_dl_check_map_versions");
      }
      uVar16 = 0;
      while( true ) {
        iVar6 = FUN_4100bf14(iVar10,*(undefined4 *)(param_1[0x58] + uVar16 * 4));
        if (iVar6 != 0) break;
        uVar16 = uVar16 + 1;
        if ((uint)param_1[0x59] <= uVar16) goto LAB_4100c30e;
      }
      iVar6 = *(int *)(param_1[0x58] + uVar16 * 4);
      if (iVar6 == 0) goto LAB_4100c30e;
LAB_4100c15c:
      if ((param_3 == 0) || (-1 < (int)((uint)*(byte *)(iVar6 + 0x199) << 0x1e))) {
        piVar13 = (int *)(*(int *)(local_64 + 8) + local_64);
        do {
          pcVar15 = (char *)param_1[1];
          if ((*(char *)param_1[1] == '\0') &&
             (pcVar15 = (char *)*_dl_argv, (char *)*_dl_argv == (char *)0x0)) {
            pcVar15 = local_68;
          }
          piVar14 = *(int **)(iVar6 + 0x14);
          iVar10 = piVar13[2] + iVar8;
          uVar1 = *(ushort *)(piVar13 + 1);
          iVar17 = *piVar13;
          iVar18 = *(int *)(piVar14[0xd] + 4);
          if (_rtld_global_ro << 0x1b < 0) {
            pcVar4 = (char *)piVar14[1];
            if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
              pcVar4 = "<main program>";
            }
            FUN_4100bea0("checking for version `%s\' in file %s [%lu] required by file %s [%lu]\n",
                         iVar10,pcVar4,piVar14[6],pcVar15,param_1[6]);
          }
          if (piVar14[0x2e] == 0) {
            if (param_2 != 0) {
              pcVar4 = (char *)piVar14[1];
              if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
                pcVar4 = "<main program>";
              }
              _dl_exception_create_format
                        (auStack_48,pcVar4,"no version information available (required by %s)",
                         pcVar15);
              goto LAB_4100c238;
            }
          }
          else {
            iVar7 = *(int *)(piVar14[0x2e] + 4);
            if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("def_offset != 0","dl-version.c",0x58,"match_symbol");
            }
            psVar11 = (short *)(iVar7 + *piVar14);
            if (*(short *)(iVar7 + *piVar14) == 1) {
              do {
                if ((iVar17 == *(int *)(psVar11 + 4)) &&
                   (iVar7 = FUN_41012330(iVar10,*(int *)((int)psVar11 + *(int *)(psVar11 + 6)) +
                                                iVar18), iVar7 == 0)) goto LAB_4100c24a;
                if (*(int *)(psVar11 + 8) == 0) {
                  if ((int)((uint)uVar1 << 0x1e) < 0) {
                    if (param_2 == 0) goto LAB_4100c24a;
                    pcVar4 = (char *)piVar14[1];
                    if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
                      pcVar4 = "<main program>";
                    }
                    _dl_exception_create_format
                              (auStack_48,pcVar4,"weak version `%s\' not found (required by %s)",
                               iVar10,pcVar15);
                  }
                  else {
                    pcVar4 = (char *)piVar14[1];
                    if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
                      pcVar4 = "<main program>";
                    }
                    _dl_exception_create_format
                              (auStack_48,pcVar4,"version `%s\' not found (required by %s)",iVar10,
                               pcVar15);
                    local_60 = 1;
                  }
                  goto LAB_4100c238;
                }
                psVar11 = (short *)((int)psVar11 + *(int *)(psVar11 + 8));
              } while (*psVar11 == 1);
            }
            local_29[0] = 0;
            pcVar15 = (char *)piVar14[1];
            if ((*pcVar15 == '\0') && (pcVar15 = (char *)*_dl_argv, pcVar15 == (char *)0x0)) {
              pcVar15 = "<main program>";
            }
            uVar2 = FUN_41010c18(*psVar11,0,local_29,10,0);
            local_60 = 1;
            _dl_exception_create_format
                      (auStack_48,pcVar15,"unsupported version %s of Verdef record",uVar2);
LAB_4100c238:
            FUN_41010dd4(0,auStack_48,"version lookup error");
            _dl_exception_free(auStack_48);
          }
LAB_4100c24a:
          uVar16 = *(ushort *)((int)piVar13 + 6) & 0x7fff;
          if (uVar19 < uVar16) {
            uVar19 = uVar16;
          }
          if (piVar13[3] == 0) break;
          piVar13 = (int *)((int)piVar13 + piVar13[3]);
        } while( true );
      }
      if (*(int *)(local_64 + 0xc) == 0) goto LAB_4100c376;
      local_64 = local_64 + *(int *)(local_64 + 0xc);
    } while( true );
  }
  if (iVar9 == 0) {
    return 0;
  }
  uVar19 = 0;
  local_60 = 0;
LAB_4100c380:
  iVar6 = *param_1 + *(int *)(iVar9 + 4);
  while( true ) {
    uVar16 = *(ushort *)(iVar6 + 4) & 0x7fff;
    if (uVar19 < uVar16) {
      uVar19 = uVar16;
    }
    if (*(int *)(iVar6 + 0x10) == 0) break;
    iVar6 = iVar6 + *(int *)(iVar6 + 0x10);
  }
LAB_4100c3a0:
  if (uVar19 != 0) {
    __nmemb = uVar19 + 1;
    pvVar3 = calloc(__nmemb,0x10);
    param_1[0x5d] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      pcVar15 = (char *)param_1[1];
      if ((*pcVar15 == '\0') && (pcVar15 = (char *)*_dl_argv, pcVar15 == (char *)0x0)) {
        pcVar15 = "<main program>";
      }
      _dl_exception_create(auStack_48,pcVar15,"cannot allocate version reference table");
      uVar2 = 0xc;
      do {
        _dl_signal_exception(uVar2,auStack_48,0);
        iVar6 = extraout_r2;
        iVar10 = extraout_r3;
LAB_4100c4f6:
        pcVar15 = (char *)*_dl_argv;
        if (pcVar15 == (char *)0x0) {
          pcVar15 = "<main program>";
        }
LAB_4100c4ca:
        uVar2 = FUN_41010c18(*(undefined2 *)(iVar6 + iVar10),0,local_29,10,0);
        _dl_exception_create_format
                  (auStack_48,pcVar15,"unsupported version %s of Verneed record",uVar2);
        uVar2 = 0;
      } while( true );
    }
    param_1[0x5e] = __nmemb;
    param_1[0x6a] = *(int *)(param_1[0x3a] + 4);
    if (iVar5 != 0) {
      iVar5 = *param_1 + *(int *)(iVar5 + 4);
      while( true ) {
        puVar12 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar5);
        while( true ) {
          uVar1 = *(ushort *)((int)puVar12 + 6);
          uVar19 = uVar1 & 0x7fff;
          if (uVar19 < __nmemb) {
            iVar6 = uVar19 * 0x10;
            iVar17 = puVar12[2];
            iVar10 = *(int *)(iVar5 + 4);
            *(undefined4 *)((int)pvVar3 + iVar6 + 4) = *puVar12;
            *(uint *)((int)pvVar3 + iVar6 + 8) = uVar1 & 0xffff8000;
            *(int *)((int)pvVar3 + iVar6) = iVar17 + iVar8;
            *(int *)((int)pvVar3 + iVar6 + 0xc) = iVar10 + iVar8;
          }
          if (puVar12[3] == 0) break;
          puVar12 = (undefined4 *)((int)puVar12 + puVar12[3]);
        }
        if (*(int *)(iVar5 + 0xc) == 0) break;
        iVar5 = iVar5 + *(int *)(iVar5 + 0xc);
      }
    }
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar9 + 4) + *param_1;
      while( true ) {
        uVar1 = *(ushort *)(iVar5 + 2);
        if ((uVar1 & 1) == 0) {
          iVar9 = (*(ushort *)(iVar5 + 4) & 0x7fff) * 0x10;
          iVar6 = *(int *)(iVar5 + *(int *)(iVar5 + 0xc));
          *(undefined4 *)((int)pvVar3 + iVar9 + 4) = *(undefined4 *)(iVar5 + 8);
          *(int *)((int)pvVar3 + iVar9) = iVar6 + iVar8;
          *(uint *)((int)pvVar3 + iVar9 + 0xc) = uVar1 & 1;
        }
        if (*(int *)(iVar5 + 0x10) == 0) break;
        iVar5 = iVar5 + *(int *)(iVar5 + 0x10);
      }
      return local_60;
    }
  }
  return local_60;
LAB_4100c376:
  if (iVar9 == 0) goto LAB_4100c3a0;
  goto LAB_4100c380;
}
