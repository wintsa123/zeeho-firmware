// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_41010b3c、GL、FUN_4100bf14、FUN_41012330，使用字符串 "nsid >= 0"，并访问全局量 DAT_41028ab0，根据条件分支处理。
// 名称：FUN_41006378
// 地址：0x41006378
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x410066d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41006378(int param_1,uint param_2,undefined4 param_3,int param_4,uint param_5,uint param_6)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_250;
  uint local_24c;
  int local_248;
  char *local_244;
  char local_235;
  void *local_234;
  undefined4 local_230;
  undefined1 auStack_22c [520];

  if ((int)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("nsid >= 0","dl-load.c",0x787,"_dl_map_object");
  }
  if ((uint)_rtld_global._1216_4_ <= param_6) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("nsid < GL(dl_nns)","dl-load.c",0x788,"_dl_map_object");
  }
  uVar11 = _rtld_global_ro;
  for (iVar9 = *(int *)(_rtld_global + param_6 * 0x4c); _rtld_global_ro = uVar11, iVar9 != 0;
      iVar9 = *(int *)(iVar9 + 0xc)) {
    if (-1 < (int)(((*(byte *)(iVar9 + 0x199) & 0x3f) >> 5 | (uint)(*(byte *)(iVar9 + 0x199) >> 1))
                  << 0x1f)) {
      iVar7 = FUN_4100bf14(param_2,iVar9);
      if (iVar7 != 0) {
        return iVar9;
      }
      if ((-1 < (int)((uint)*(byte *)(iVar9 + 0x199) << 0x1f)) && (*(int *)(iVar9 + 0x58) != 0)) {
        iVar4 = *(int *)(*(int *)(iVar9 + 0x34) + 4) + *(int *)(*(int *)(iVar9 + 0x58) + 4);
        iVar7 = FUN_41012330(param_2,iVar4);
        if (iVar7 == 0) {
          FUN_41004468(*(undefined4 *)(iVar9 + 0x1c),iVar4);
          *(byte *)(iVar9 + 0x199) = *(byte *)(iVar9 + 0x199) | 1;
          return iVar9;
        }
      }
    }
    uVar11 = _rtld_global_ro;
  }
  if (-1 < (int)(uVar11 << 0x19)) {
    if (DAT_41028ab0 == 0) {
      local_250 = DAT_41028ab0;
LAB_4100642e:
      local_235 = '\0';
      iVar9 = FUN_41012270(param_2,0x2f);
      if (iVar9 == 0) {
        iVar9 = FUN_41012980(param_2);
        iVar9 = iVar9 + 1;
        if ((int)(_rtld_global_ro << 0x1f) < 0) {
LAB_4100673c:
          FUN_4100bea0("find library=%s [%lu]; searching\n",param_2,param_6);
        }
        if (param_1 == 0) goto LAB_41006a9a;
        goto LAB_41006590;
      }
      if (param_1 != 0) goto LAB_4100644a;
LAB_410064e6:
      local_234 = (void *)FUN_41012938(param_2);
      if (local_234 != (void *)0x0) {
        iVar9 = *(int *)(_rtld_global + param_6 * 0x4c);
        goto LAB_41006460;
      }
    }
    else {
      if (param_1 == 0) {
LAB_41006946:
        uVar10 = 0;
        local_250 = 0;
        iVar9 = DAT_41028aac;
        uVar11 = param_2;
        do {
          uVar3 = uVar11;
          if (*(code **)(iVar9 + 4) != (code *)0x0) {
            param_2 = (**(code **)(iVar9 + 4))(uVar11,param_1 + 0x260 + uVar10 * 8,1);
            if (param_2 == 0) goto LAB_4100650a;
            if (param_2 != uVar11) {
              iVar7 = FUN_41012330(uVar11,param_2);
              uVar3 = param_2;
              if (iVar7 != 0) {
                if ((int)(_rtld_global_ro << 0x19) < 0) {
                  FUN_4100bea0("audit changed filename %s -> %s\n",uVar11,param_2);
                }
                if (local_250 == 0) {
                  local_250 = uVar11;
                  goto LAB_41006998;
                }
              }
            }
          }
LAB_41006998:
          param_2 = uVar3;
          uVar10 = uVar10 + 1;
          iVar9 = *(int *)(iVar9 + 0x20);
          uVar11 = param_2;
        } while (uVar10 < DAT_41028ab0);
        goto LAB_4100642e;
      }
LAB_41006848:
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x199) << 0x1c)) goto LAB_41006946;
      local_235 = '\0';
      iVar9 = FUN_41012270(param_2,0x2f);
      if (iVar9 == 0) goto LAB_41006a2e;
      local_250 = 0;
LAB_4100644a:
      local_234 = (void *)FUN_41005d00(param_1,param_2);
      iVar9 = param_1;
      if (local_234 != (void *)0x0) {
LAB_41006460:
        local_24c = param_5 & 0x10000000;
        iVar4 = FUN_410052d8(local_234,auStack_22c,iVar9,0,param_5,&local_235,1);
        if (iVar4 != -1) {
          if (local_24c != 0) {
            param_1 = 0;
          }
          goto LAB_41006486;
        }
        free(local_234);
      }
    }
LAB_4100650a:
    local_24c = param_5 & 0x10000000;
    if (local_24c != 0) {
      param_1 = 0;
    }
    goto LAB_41006512;
  }
  if (param_1 == 0) {
    if (DAT_41028ab0 != 0) goto LAB_41006946;
    local_235 = '\0';
    iVar9 = FUN_41012270(param_2,0x2f);
    if (iVar9 != 0) {
      local_250 = 0;
      goto LAB_410064e6;
    }
    iVar9 = FUN_41012980(param_2);
    iVar9 = iVar9 + 1;
    local_250 = 0;
    if ((int)(uVar11 << 0x1f) < 0) goto LAB_4100673c;
LAB_41006a9a:
    local_248 = _rtld_global._0_4_;
LAB_4100687e:
    if ((local_248 == 0) || ((*(byte *)(local_248 + 0x198) & 3) == 2)) {
LAB_410068d0:
      if (param_1 != 0) goto LAB_410065a8;
      iVar4 = FUN_4100578c(param_2,iVar9,param_5,&DAT_41028ac8,&local_234,auStack_22c,
                           _rtld_global._0_4_,2,&local_235);
      goto LAB_41006614;
    }
    iVar7 = local_248 + 0x19c;
    if ((*(int *)(local_248 + 0x19c) == -1) ||
       ((*(int *)(local_248 + 0x19c) == 0 &&
        (iVar4 = FUN_41006094(local_248,iVar7,0xf,"RPATH"), iVar4 == 0)))) goto LAB_410068d0;
    if (param_1 != 0) {
      local_248 = param_1;
    }
    iVar4 = FUN_4100578c(param_2,iVar9,param_5,iVar7,&local_234,auStack_22c,local_248,4,&local_235);
    if (iVar4 == -1) goto LAB_410068d0;
  }
  else {
    if ((param_5 & 0x10000000) == 0) {
      pcVar6 = "\nfile=%s [%lu];  needed by %s [%lu]\n";
    }
    else {
      pcVar6 = "\nfile=%s [%lu];  dynamically loaded by %s [%lu]\n";
    }
    pcVar8 = *(char **)(param_1 + 4);
    if ((*pcVar8 == '\0') && (pcVar8 = (char *)*_dl_argv, pcVar8 == (char *)0x0)) {
      pcVar8 = "<main program>";
    }
    FUN_4100bea0(pcVar6,param_2,param_6,pcVar8,*(undefined4 *)(param_1 + 0x18));
    local_250 = DAT_41028ab0;
    if (DAT_41028ab0 != 0) goto LAB_41006848;
    local_235 = '\0';
    iVar9 = FUN_41012270(param_2,0x2f);
    if (iVar9 != 0) {
      goto LAB_4100644a;
    }
LAB_41006a2e:
    uVar11 = _rtld_global_ro;
    iVar9 = FUN_41012980(param_2);
    iVar9 = iVar9 + 1;
    if ((uVar11 & 1) != 0) {
      local_250 = 0;
      goto LAB_4100673c;
    }
    local_250 = 0;
LAB_41006590:
    uVar2 = _rtld_global._0_4_;
    if (*(int *)(param_1 + 0x94) == 0) {
      local_248 = _rtld_global._0_4_;
      bVar1 = false;
      iVar7 = param_1;
      do {
        if ((*(int *)(iVar7 + 0x19c) != -1) &&
           ((*(int *)(iVar7 + 0x19c) != 0 ||
            (iVar4 = FUN_41006094(iVar7,iVar7 + 0x19c,0xf,"RPATH"), iVar4 != 0)))) {
          local_244 = &local_235;
          iVar4 = FUN_4100578c(param_2,iVar9,param_5,iVar7 + 0x19c,&local_234,auStack_22c,param_1,4,
                               local_244);
          if (iVar4 != -1) goto LAB_41006618;
          if (uVar2 == iVar7) {
            bVar1 = true;
          }
        }
        iVar7 = *(int *)(iVar7 + 0x170);
      } while (iVar7 != 0);
      if (!bVar1) goto LAB_4100687e;
    }
LAB_410065a8:
    iVar4 = FUN_4100578c(param_2,iVar9,param_5,&DAT_41028ac8,&local_234,auStack_22c,param_1,2,
                         &local_235);
    if (param_1 == 0 || iVar4 != -1) {
LAB_41006614:
      if (iVar4 != -1) goto LAB_41006618;
    }
    else if ((*(int *)(param_1 + 0x1f0) != -1) &&
            ((*(int *)(param_1 + 0x1f0) != 0 ||
             (iVar7 = FUN_41006094(param_1,param_1 + 0x1f0,0x1d,"RUNPATH"), iVar7 != 0)))) {
      iVar4 = FUN_4100578c(param_2,iVar9,param_5,param_1 + 0x1f0,&local_234,auStack_22c,param_1,4,
                           &local_235);
      goto LAB_41006614;
    }
    local_234 = (void *)0x0;
    if ((((-1 < (int)(param_5 << 5)) || (__libc_enable_secure == 0)) && (_DAT_41028914 == 0)) &&
       (pvVar5 = (void *)FUN_4100f6f8(param_2), pvVar5 != (void *)0x0)) {
      if (param_1 == 0) {
        iVar7 = _rtld_global._0_4_;
        if (_rtld_global._0_4_ == 0) {
          iVar7 = 0x41029578;
        }
        if (*(int *)(iVar7 + 0x20c) << 0x14 < 0) {
          bVar1 = false;
          goto LAB_4100675a;
        }
LAB_41006786:
        iVar7 = *(int *)(_rtld_global + param_6 * 0x4c);
      }
      else {
        if (*(int *)(param_1 + 0x20c) << 0x14 < 0) {
          bVar1 = false;
LAB_4100675a:
          while (iVar7 = FUN_41012bb8(pvVar5), iVar7 != 0) {
            if (bVar1) {
              if (param_1 != 0) goto LAB_41006714;
              goto LAB_41006786;
            }
            bVar1 = true;
          }
          free(pvVar5);
          goto LAB_410067fa;
        }
LAB_41006714:
        iVar7 = param_1;
      }
      iVar4 = FUN_410052d8(pvVar5,auStack_22c,iVar7,8,param_5,&local_235,0);
      if (iVar4 != -1) {
        local_234 = pvVar5;
        goto LAB_41006618;
      }
      free(pvVar5);
    }
LAB_410067fa:
    iVar7 = param_1;
    if (((param_1 == 0) && (iVar7 = *(int *)(_rtld_global + param_6 * 0x4c), iVar7 == 0)) ||
       (-1 < *(int *)(iVar7 + 0x20c) << 0x14)) {
      iVar4 = FUN_4100578c(param_2,iVar9,param_5,&DAT_41028ad0,&local_234,auStack_22c,iVar7,0x40,
                           &local_235);
    }
    else {
      iVar4 = -1;
    }
  }
LAB_41006618:
  if ((int)(_rtld_global_ro << 0x1f) < 0) {
    FUN_4100bea0("\n");
  }
  local_24c = param_5 & 0x10000000;
  if (local_24c != 0) {
    param_1 = 0;
  }
  if (iVar4 != -1) {
LAB_41006486:
    local_230 = __libc_stack_end;
    iVar9 = FUN_41004548(param_2,local_250,iVar4,auStack_22c,local_234,param_1,param_3,param_5,
                         &local_230,param_6);
    return iVar9;
  }
LAB_41006512:
  if ((param_4 == 0) || ((int)(_rtld_global_ro << 0x14) < 0)) {
    if (local_235 == '\0') {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(DAT_41029954,param_2,0,"cannot open shared object file");
    }
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0,param_2,0,"wrong ELF class: ELFCLASS64");
  }
  pvVar5 = (void *)FUN_41012938(param_2);
  if ((pvVar5 == (void *)0x0) ||
     (iVar9 = FUN_41008290(pvVar5,param_2,param_3,param_1,param_5,param_6), iVar9 == 0)) {
    free(pvVar5);
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,param_2,0,"cannot create shared object descriptor");
  }
  *(undefined4 *)(iVar9 + 0x17c) = 1;
  *(ushort *)(iVar9 + 0x198) = *(ushort *)(iVar9 + 0x198) | 0x204;
  *(undefined **)(iVar9 + 400) = &DAT_41017fc0;
  FUN_41008224(iVar9,param_6);
  return iVar9;
}
