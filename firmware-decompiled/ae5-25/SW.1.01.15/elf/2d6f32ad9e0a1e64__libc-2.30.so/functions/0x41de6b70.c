// 功能：实现 glob：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、malloc、strchr、__libc_alloca_cutoff，使用字符串 "next != NULL"，并访问全局量 LAB_41de6d10，按多分支选择处理路径。
// 名称：glob
// 地址：0x41de6b70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int glob(char *__pattern,int __flags,__errfunc *__errfunc,glob_t *__pglob)

{
  __errfunc *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  passwd *ppVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  void *__dest;
  passwd *ppVar9;
  undefined1 *puVar10;
  char **ppcVar11;
  passwd *ppVar12;
  int iVar13;
  char *pcVar14;
  passwd *__dest_00;
  uint uVar15;
  passwd *__n;
  char cVar16;
  passwd *ppVar17;
  char **ppcVar18;
  glob_t *__pglob_00;
  uint uVar19;
  passwd *ppVar20;
  char *__src;
  char *pcVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_490 [8];
  char acStack_488 [4];
  passwd *local_484;
  passwd *local_480;
  passwd *local_47c;
  passwd *local_478;
  passwd *local_474;
  char **local_470;
  passwd *local_46c;
  passwd *local_468;
  passwd *local_464;
  passwd *local_460;
  passwd *local_45c;
  __errfunc *local_458;
  passwd *local_454;
  undefined1 local_450 [32];
  undefined1 local_430 [16];
  _func_5026 *local_420;
  _func_5027 *local_41c;
  _func_5028 *local_418;
  _func_5029 *local_414;
  _func_5030 *p_Stack_410;

  puVar10 = auStack_490;
  puVar22 = auStack_490;
  puVar23 = (undefined4 *)auStack_490;
  if ((__pglob == (glob_t *)0x0 || __pattern == (char *)0x0) ||
     (local_45c = (passwd *)(__flags & 0xffff8100), local_45c != (passwd *)0x0)) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
    return -1;
  }
  local_458 = __errfunc;
  local_454 = (passwd *)__pattern;
  if ((*__pattern != '\0') && (sVar4 = strlen(__pattern), __pattern[sVar4 - 1] == '/')) {
    __flags = __flags | 0x2000;
  }
  if ((__flags & 8U) == 0) {
    __pglob->gl_offs = 0;
    local_46c = (passwd *)(__flags & 0x20);
    if (local_46c == (passwd *)0x0) {
      __pglob->gl_pathc = 0;
      __pglob->gl_pathv = (char **)0x0;
    }
  }
  else {
    local_46c = (passwd *)(__flags & 0x20);
    if (local_46c == (passwd *)0x0) {
      uVar19 = __pglob->gl_offs;
      __pglob->gl_pathc = 0;
      if (0x3ffffffe < uVar19) {
        return 1;
      }
      ppcVar11 = malloc((uVar19 + 1) * 4);
      __pglob->gl_pathv = ppcVar11;
      if (ppcVar11 == (char **)0x0) {
        return 1;
      }
      ppcVar18 = ppcVar11 + -1;
      do {
        ppcVar18 = ppcVar18 + 1;
        *ppcVar18 = (char *)local_46c;
      } while (ppcVar11 + uVar19 != ppcVar18);
    }
  }
  if ((__flags & 0x400U) == 0) {
LAB_41de6d10:
    local_464 = (passwd *)0x0;
    ppVar5 = (passwd *)__pglob->gl_pathc;
    puVar23 = (undefined4 *)auStack_490;
  }
  else if ((__flags & 0x40U) == 0) {
    cVar16 = *(char *)&local_454->pw_name;
    ppVar5 = local_454;
    if (cVar16 == '\0') goto LAB_41de6d10;
    do {
      if (cVar16 == '\\') {
        if (*(char *)((int)&ppVar5->pw_name + 1) == '\0') break;
        cVar16 = *(char *)((int)&ppVar5->pw_name + 2);
        ppVar5 = (passwd *)((int)&ppVar5->pw_name + 1);
      }
      else {
        if (cVar16 == '{') goto LAB_41de6bec;
        cVar16 = *(char *)((int)&ppVar5->pw_name + 1);
      }
      ppVar5 = (passwd *)((int)&ppVar5->pw_name + 1);
    } while (cVar16 != '\0');
    ppVar5 = (passwd *)__pglob->gl_pathc;
    local_464 = (passwd *)0x0;
  }
  else {
    ppVar5 = (passwd *)strchr((char *)local_454,0x7b);
    if (ppVar5 != (passwd *)0x0) {
LAB_41de6bec:
      sVar4 = strlen((char *)local_454);
      ppVar17 = (passwd *)(sVar4 - 1);
      local_464 = ppVar17;
      iVar6 = __libc_alloca_cutoff(ppVar17);
      if (iVar6 == 0 && (passwd *)0x1000 < ppVar17) {
        pcVar21 = malloc((size_t)ppVar17);
        if (pcVar21 == (char *)0x0) {
          return 1;
        }
        pvVar7 = mempcpy(pcVar21,local_454,(int)ppVar5 - (int)local_454);
        pcVar8 = (char *)FUN_41de6534((char *)((int)&ppVar5->pw_name + 1),__flags);
        if (pcVar8 != (char *)0x0) {
          local_470 = (char **)0x0;
          local_464 = (passwd *)0x0;
          goto LAB_41de6c4e;
        }
        local_464 = (passwd *)0x0;
        goto LAB_41de71f6;
      }
      iVar6 = -(sVar4 + 6 & 0xfffffff8);
      puVar10 = auStack_490 + iVar6;
      puVar22 = auStack_490 + iVar6;
      pcVar21 = acStack_488 + iVar6;
      pvVar7 = mempcpy(pcVar21,local_454,(int)ppVar5 - (int)local_454);
      pcVar8 = (char *)FUN_41de6534((char *)((int)&ppVar5->pw_name + 1),__flags);
      if (pcVar8 != (char *)0x0) {
        local_470 = (char **)0x1;
LAB_41de6c4e:
        __src = (char *)((int)&ppVar5->pw_name + 1);
        pcVar14 = pcVar8;
LAB_41de6c60:
        puVar23 = (undefined4 *)puVar22;
        if (*pcVar14 != '}') goto LAB_41de6c52;
        sVar4 = strlen(pcVar14 + 1);
        local_474 = (passwd *)__pglob->gl_pathc;
        local_468 = (passwd *)(__flags & 0xfffff7cfU | 0x20);
        local_460 = (passwd *)(sVar4 + 1);
        while( true ) {
          __dest = mempcpy(pvVar7,__src,(int)pcVar8 - (int)__src);
          memcpy(__dest,pcVar14 + 1,(size_t)local_460);
          iVar6 = glob(pcVar21,(int)local_468,local_458,__pglob);
          if (iVar6 != 0 && iVar6 != 3) {
            if (local_470 == (char **)0x0) {
              free(pcVar21);
            }
            if (local_46c == (passwd *)0x0) {
              local_45c = (passwd *)iVar6;
              globfree(__pglob);
              __pglob->gl_pathc = (size_t)local_46c;
              return (int)local_45c;
            }
            return iVar6;
          }
          if (*pcVar8 == '}') break;
          __src = pcVar8 + 1;
          pcVar8 = (char *)FUN_41de6534(__src,__flags);
          if (pcVar8 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("next != NULL","../posix/glob.c",0x1c8,"__glob");
          }
        }
        if (local_470 == (char **)0x0) {
          free(pcVar21);
        }
        ppVar5 = (passwd *)__pglob->gl_pathc;
        if (ppVar5 != local_474) {
          return (int)local_45c;
        }
        if ((__flags & 0x810U) == 0) {
          return 3;
        }
        goto LAB_41de6d14;
      }
      goto LAB_41de71fc;
    }
    ppVar5 = (passwd *)__pglob->gl_pathc;
    local_464 = (passwd *)0x0;
    puVar23 = (undefined4 *)auStack_490;
  }
LAB_41de6d14:
  ppVar9 = (passwd *)rindex((char *)local_454,0x2f);
  ppVar17 = local_454;
  sVar4 = __pglob->gl_offs;
  local_470 = (char **)((int)&ppVar5->pw_name + sVar4);
  if (ppVar9 != (passwd *)0x0) {
    if ((local_454 == ppVar9) ||
       (((ppVar9 == (passwd *)((int)&local_454->pw_name + 1) &&
         (*(char *)&local_454->pw_name == '\\')) && ((__flags & 0x40U) == 0)))) {
      uVar19 = 0x2f;
      ppVar5 = (passwd *)0x1;
      local_460 = (passwd *)&DAT_41e41f28;
      ppVar17 = (passwd *)((int)&ppVar9->pw_name + 1);
LAB_41de6ee4:
      ppVar9 = (passwd *)0x0;
      local_468 = (passwd *)0x0;
LAB_41de6eea:
      uVar15 = 0;
      ppVar12 = local_460;
      if (uVar19 != 0x2a) {
LAB_41de6ef2:
        if (0x1e < (uVar19 - 0x3f & 0xff)) goto switchD_41de6efe_caseD_1;
        switch(uVar19 - 0x3f) {
        case 0:
          goto switchD_41de6efe_caseD_0;
        case 0x1c:
          uVar19 = (uint)*(byte *)((int)&ppVar12->pw_name + 1);
          uVar15 = uVar15 | 4;
          goto LAB_41de6f96;
        case 0x1d:
          uVar19 = (uint)*(byte *)((int)&ppVar12->pw_name + 1);
          if ((__flags & 0x40U) != 0) goto LAB_41de6f96;
          uVar15 = uVar15 | 2;
          if (uVar19 != 0) {
            uVar19 = (uint)*(byte *)((int)&ppVar12->pw_name + 2);
            ppVar12 = (passwd *)((int)&ppVar12->pw_name + 1);
            goto LAB_41de6f96;
          }
          goto LAB_41de707e;
        case 0x1e:
          if ((int)(uVar15 << 0x1d) < 0) goto switchD_41de6efe_caseD_0;
        }
switchD_41de6efe_caseD_1:
        uVar19 = (uint)*(byte *)((int)&ppVar12->pw_name + 1);
LAB_41de6f96:
        ppVar12 = (passwd *)((int)&ppVar12->pw_name + 1);
        if (uVar19 != 0) goto code_r0x41de6f9c;
LAB_41de707e:
        if ((uVar15 & 5) == 0) {
          __pglob_00 = (glob_t *)__pglob->gl_pathc;
          if ((int)(uVar15 << 0x1e) < 0) {
            pcVar8 = strchr((char *)local_460,0x5c);
            pcVar21 = pcVar8;
            do {
              cVar16 = *pcVar8;
              if (cVar16 == '\\') {
                ppVar5 = (passwd *)((int)&ppVar5[-1].pw_shell + 3);
                cVar16 = pcVar8[1];
                pcVar14 = pcVar8 + 1;
              }
              else {
                pcVar14 = pcVar8;
              }
              *pcVar21 = cVar16;
              pcVar8 = pcVar14 + 1;
              pcVar21 = pcVar21 + 1;
            } while (*pcVar14 != '\0');
            goto LAB_41de70b2;
          }
          goto LAB_41de713a;
        }
      }
switchD_41de6efe_caseD_0:
      if (((__flags & 0x40U) == 0 && ppVar5 != (passwd *)0x0) &&
         (puVar10 = (undefined1 *)((int)&ppVar5[-1].pw_shell + 3),
         ppVar9 = (passwd *)(puVar10 + (int)&local_460->pw_name),
         puVar10[(int)&local_460->pw_name] == '\\')) {
        ppVar12 = ppVar9;
        if (local_460 < ppVar9) {
          do {
            ppVar20 = (passwd *)((int)&ppVar12[-1].pw_shell + 3);
            if (*(char *)((int)&ppVar12[-1].pw_shell + 3) != '\\') goto LAB_41de74ee;
            ppVar12 = ppVar20;
          } while (local_460 != ppVar20);
          ppVar12 = local_460;
        }
LAB_41de74ee:
        if (((int)local_460 + ((int)ppVar5 - (int)ppVar12)) * -0x80000000 < 0) {
          *(undefined1 *)&ppVar9->pw_name = 0;
        }
      }
      if ((__flags & 0x200U) != 0) {
        local_420 = __pglob->gl_closedir;
        local_41c = __pglob->gl_readdir;
        local_418 = __pglob->gl_opendir;
        local_414 = __pglob->gl_lstat;
        p_Stack_410 = __pglob->gl_stat;
      }
      __pglob_00 = (glob_t *)local_430;
      ppVar9 = (passwd *)glob((char *)local_460,__flags & 0x241U | 0x2004,local_458,__pglob_00);
      if (ppVar9 != (passwd *)0x0) {
        uVar19 = ((__flags ^ 0x10U) & 0x1f) >> 4;
        if (ppVar9 != (passwd *)0x3) {
          uVar19 = 1;
        }
        if (uVar19 != 0) goto LAB_41de7228;
        ppVar5 = (passwd *)__pglob->gl_pathc;
        sVar4 = __pglob->gl_offs;
        goto LAB_41de734a;
      }
      if ((passwd *)local_430._0_4_ != (passwd *)0x0) {
        ppVar5 = (passwd *)0x0;
        local_474 = (passwd *)__flags;
        do {
          p_Var1 = local_458;
          ppVar9 = local_464;
          sVar4 = __pglob->gl_pathc;
          pcVar21 = *(char **)(local_430._4_4_ + ppVar5 * 4);
          *puVar23 = __pglob;
          puVar23[1] = ppVar9;
          ppVar9 = (passwd *)FUN_41de6698(ppVar17,pcVar21,__flags & 0xfffff7cfU | 0x20,p_Var1);
          if (ppVar9 != (passwd *)0x3) {
            if (ppVar9 != (passwd *)0x0) {
              local_45c = ppVar9;
              globfree(__pglob_00);
              globfree(__pglob);
              __pglob->gl_pathc = 0;
              goto LAB_41de6ddc;
            }
            local_46c = ppVar9;
            iVar6 = FUN_41de65a0(*(char **)(local_430._4_4_ + ppVar5 * 4),
                                 __pglob->gl_pathv + __pglob->gl_offs + sVar4,
                                 __pglob->gl_pathc - sVar4);
            if (iVar6 != 0) {
              local_454 = local_46c;
              local_45c = (passwd *)0x1;
              globfree(__pglob_00);
              globfree(__pglob);
              __pglob->gl_pathc = (size_t)local_454;
              goto LAB_41de6ddc;
            }
          }
          ppVar5 = (passwd *)((int)&ppVar5->pw_name + 1);
        } while (ppVar5 < (uint)local_430._0_4_);
        __flags = (int)local_474;
      }
      ppVar5 = (passwd *)__pglob->gl_pathc;
      __flags = __flags | 0x100;
      sVar4 = __pglob->gl_offs;
      if ((char **)((int)&ppVar5->pw_name + sVar4) == local_470) goto LAB_41de7332;
LAB_41de7066:
      globfree(__pglob_00);
      ppVar20 = (passwd *)__flags;
LAB_41de715c:
      if ((((uint)ppVar20 & 2) != 0) &&
         (local_470 < (char **)(__pglob->gl_offs + __pglob->gl_pathc))) {
        local_454 = (passwd *)&DAT_41e41f28;
        ppcVar11 = local_470;
        do {
          iVar6 = FUN_41de6658(__pglob->gl_pathv[(int)ppcVar11],ppVar20,&__pglob->gl_stat);
          if (iVar6 != 0) {
            pcVar21 = __pglob->gl_pathv[(int)ppcVar11];
            sVar4 = strlen(pcVar21);
            ppVar5 = realloc(pcVar21,sVar4 + 2);
            if (ppVar5 == (passwd *)0x0) {
              local_45c = (passwd *)0x1;
              local_454 = ppVar5;
              globfree(__pglob);
              __pglob->gl_pathc = (size_t)local_454;
              goto LAB_41de6ddc;
            }
            *(undefined2 *)((int)&ppVar5->pw_name + sVar4) = *(undefined2 *)&local_454->pw_name;
            __pglob->gl_pathv[(int)ppcVar11] = (char *)ppVar5;
          }
          ppcVar11 = (char **)((int)ppcVar11 + 1);
        } while (ppcVar11 < (char **)(__pglob->gl_pathc + __pglob->gl_offs));
      }
      if ((passwd *)((uint)ppVar20 & 4) == (passwd *)0x0) {
        local_45c = (passwd *)((uint)ppVar20 & 4);
        qsort(__pglob->gl_pathv + (int)local_470,
              (__pglob->gl_offs + __pglob->gl_pathc) - (int)local_470,4,
              (__compar_fn_t)&LAB_41de6638_1);
      }
      goto LAB_41de6ddc;
    }
    ppVar5 = (passwd *)((int)ppVar9 - (int)local_454);
    pcVar21 = (char *)((int)&ppVar5->pw_name + 1);
    ppVar17 = (passwd *)(pcVar21 + (int)&local_464->pw_name);
    if ((CARRY4((uint)local_464,(uint)pcVar21)) ||
       (iVar6 = __libc_alloca_cutoff(ppVar17), (passwd *)0x1000 < ppVar17 && iVar6 == 0)) {
      local_460 = malloc((size_t)pcVar21);
      if (local_460 == (passwd *)0x0) {
        return 1;
      }
      local_468 = (passwd *)0x1;
    }
    else {
      iVar6 = -((uint)&ppVar5->pw_uid & 0xfffffff8);
      local_468 = (passwd *)0x0;
      local_460 = (passwd *)((int)puVar23 + iVar6 + 8);
      puVar23 = (undefined4 *)((int)puVar23 + iVar6);
      local_464 = ppVar17;
    }
    ppVar17 = local_460;
    puVar10 = mempcpy(local_460,local_454,(size_t)ppVar5);
    cVar16 = *(char *)((int)&ppVar9->pw_name + 1);
    *puVar10 = 0;
    if ((cVar16 == '\0') && (ppVar5 != (passwd *)0x1)) {
      if (((__flags & 0x40U) == 0) &&
         (puVar10 = (undefined1 *)((int)&ppVar5[-1].pw_shell + 3),
         ppVar9 = (passwd *)(puVar10 + (int)&ppVar17->pw_name),
         puVar10[(int)&ppVar17->pw_name] == '\\')) {
        ppVar17 = ppVar9;
        if (local_460 < ppVar9) {
          do {
            ppVar12 = (passwd *)((int)&ppVar17[-1].pw_shell + 3);
            if (*(char *)((int)&ppVar17[-1].pw_shell + 3) != '\\') goto LAB_41de72da;
            ppVar17 = ppVar12;
          } while (local_460 != ppVar12);
          ppVar17 = local_460;
        }
LAB_41de72da:
        if (-1 < ((int)local_460 + ((int)ppVar5 - (int)ppVar17)) * -0x80000000) goto LAB_41de6dba;
        ppVar5 = (passwd *)(__flags & 0xfffff7ef);
        *(undefined1 *)&ppVar9->pw_name = 0;
        ppVar9 = (passwd *)glob((char *)local_460,(uint)ppVar5 | 2,local_458,__pglob);
        if (ppVar9 != (passwd *)0x0) {
          if ((passwd *)__flags != ppVar5 && ppVar9 == (passwd *)0x3) {
            ppVar5 = (passwd *)__pglob->gl_pathc;
            __pglob_00 = (glob_t *)local_430;
            sVar4 = __pglob->gl_offs;
            local_430._4_4_ = (char **)0x0;
            local_470 = (char **)((int)&ppVar5->pw_name + sVar4);
            goto LAB_41de7332;
          }
          goto LAB_41de7228;
        }
      }
      else {
LAB_41de6dba:
        ppVar9 = (passwd *)glob((char *)local_460,__flags | 2,local_458,__pglob);
        ppVar5 = (passwd *)__flags;
        if (ppVar9 != (passwd *)0x0) goto LAB_41de7228;
      }
      __pglob->gl_flags = __pglob->gl_flags & 0xfffffffdU | (uint)ppVar5 & 2;
    }
    else {
      ppVar17 = (passwd *)((int)&ppVar9->pw_name + 1);
      ppVar9 = (passwd *)0x0;
      if ((__flags & 0x5000U) != 0) {
        if (*(char *)&local_460->pw_name == '~') goto LAB_41de6e00;
        ppVar9 = (passwd *)0x0;
      }
LAB_41de712a:
      uVar19 = (uint)*(byte *)&local_460->pw_name;
      if (uVar19 != 0) goto LAB_41de6eea;
      __pglob_00 = (glob_t *)__pglob->gl_pathc;
LAB_41de713a:
      ppVar20 = local_460;
      ppVar12 = local_464;
      if (ppVar9 == (passwd *)0x0) {
        *puVar23 = __pglob;
        puVar23[1] = ppVar12;
        ppVar9 = (passwd *)FUN_41de6698(ppVar17,ppVar20,__flags,local_458);
        ppVar20 = (passwd *)__flags;
        if (ppVar9 == (passwd *)0x0) goto LAB_41de7154;
      }
      else {
LAB_41de70b2:
        ppVar12 = local_460;
        ppVar9 = local_464;
        ppVar20 = (passwd *)(__flags & 0xfffff7ef);
        *puVar23 = __pglob;
        puVar23[1] = ppVar9;
        ppVar9 = (passwd *)FUN_41de6698(ppVar17,ppVar12,ppVar20,local_458);
        if (ppVar9 == (passwd *)0x0) {
LAB_41de7154:
          if ((ppVar5 != (passwd *)0x0) &&
             (iVar6 = FUN_41de65a0(local_460,
                                   __pglob->gl_pathv + (int)&__pglob_00->gl_pathc + __pglob->gl_offs
                                   ,__pglob->gl_pathc - (int)__pglob_00), iVar6 != 0)) {
            local_45c = (passwd *)0x1;
            globfree(__pglob);
            __pglob->gl_pathc = 0;
            goto LAB_41de6ddc;
          }
          goto LAB_41de715c;
        }
        if ((passwd *)__flags != ppVar20 && ppVar9 == (passwd *)0x3) {
          ppVar5 = (passwd *)__pglob->gl_pathc;
          sVar4 = __pglob->gl_offs;
          ppcVar11 = (char **)((int)&ppVar5->pw_name + sVar4);
          bVar24 = ppcVar11 == local_470;
          if (bVar24) {
            __pglob_00 = (glob_t *)local_430;
            ppcVar11 = (char **)0x0;
          }
          if (!bVar24) {
LAB_41de7102:
            local_45c = (passwd *)0x3;
            goto LAB_41de6ddc;
          }
          __pglob_00->gl_pathv = ppcVar11;
          goto LAB_41de7332;
        }
      }
LAB_41de7228:
      local_45c = ppVar9;
    }
    goto LAB_41de6ddc;
  }
  if (((__flags & 0x5000U) == 0) || (*(char *)&local_454->pw_name != '~')) {
    if (*(char *)&local_454->pw_name != '\0') {
      uVar19 = 0x2e;
      local_460 = (passwd *)0x41e47e84;
      ppVar5 = (passwd *)0x0;
      goto LAB_41de6ee4;
    }
    __pglob_00 = (glob_t *)local_430;
    local_468 = (passwd *)0x0;
    local_460 = (passwd *)0x0;
    local_430._4_4_ = (char **)0x0;
LAB_41de7332:
    if ((__flags & 0x10U) == 0) {
      local_45c = (passwd *)0x3;
      globfree(__pglob_00);
      goto LAB_41de6ddc;
    }
LAB_41de734a:
    pcVar21 = (char *)((int)&ppVar5->pw_name + sVar4);
    if (pcVar21 < (char *)0x3ffffffe) {
      pcVar21 = pcVar21 + 2;
      ppcVar11 = realloc(__pglob->gl_pathv,(int)pcVar21 * 4);
      if (ppcVar11 != (char **)0x0) {
        __pglob->gl_pathv = ppcVar11;
        pcVar8 = strdup((char *)local_454);
        ppcVar18 = __pglob->gl_pathv;
        ppcVar11[(int)(pcVar21 + -2)] = pcVar8;
        if (ppcVar18[(int)(pcVar21 + -2)] == (char *)0x0) {
          local_45c = (passwd *)0x1;
          globfree(__pglob_00);
          globfree(__pglob);
          __pglob->gl_pathc = 0;
          goto LAB_41de6ddc;
        }
        __pglob->gl_pathc = __pglob->gl_pathc + 1;
        ppcVar18[(int)(pcVar21 + -1)] = (char *)0x0;
        __pglob->gl_flags = __flags;
        goto LAB_41de7066;
      }
    }
    local_45c = (passwd *)0x1;
    globfree(__pglob_00);
    goto LAB_41de6ddc;
  }
  local_468 = ppVar9;
  ppVar5 = (passwd *)strlen((char *)local_454);
  local_460 = ppVar17;
  ppVar17 = (passwd *)0x0;
LAB_41de6e00:
  cVar16 = *(char *)((int)&local_460->pw_name + 1);
  if (cVar16 == '\0' || cVar16 == '/') {
LAB_41de73ac:
    ppVar12 = (passwd *)getenv("HOME");
    if (ppVar12 == (passwd *)0x0) {
LAB_41de755a:
      local_484 = (passwd *)(local_430 + 8);
      local_430._4_4_ = (char **)0x400;
      local_480 = ppVar12;
      local_47c = ppVar5;
      local_478 = ppVar17;
      local_474 = (passwd *)local_450;
      local_46c = (passwd *)(local_450 + 4);
      local_430._0_4_ = local_484;
      do {
        local_450._0_4_ = (char *)0x0;
        ppVar20 = (passwd *)getlogin_r((char *)local_430._0_4_,local_430._4_4_);
        uVar2 = local_430._0_4_;
        if (ppVar20 == (passwd *)0x0) {
          sVar4 = strlen((char *)local_430._0_4_);
          uVar3 = local_430._4_4_;
          *puVar23 = (passwd *)local_450;
          ppVar20 = (passwd *)
                    getpwnam_r((char *)uVar2,(passwd *)(local_450 + 4),
                               (char *)((int)(char **)uVar2 + sVar4 + 1),uVar3 - (sVar4 + 1),
                               (passwd **)*puVar23);
        }
        ppVar17 = local_478;
        ppVar5 = local_47c;
        if (ppVar20 != (passwd *)0x22) {
          if (ppVar20 == (passwd *)0x0) {
            local_46c = ppVar20;
            ppVar12 = (passwd *)strdup(*(char **)(local_474->pw_name + 0x14));
            ppVar9 = (passwd *)(uint)((passwd *)local_430._0_4_ != local_484);
            ppVar20 = local_46c;
            if ((passwd *)local_430._0_4_ != local_484) goto LAB_41de77a0;
            if (ppVar12 == (passwd *)0x0) break;
            if (*(char *)&ppVar12->pw_name != '\0') {
              ppVar9 = (passwd *)0x1;
              goto LAB_41de73c8;
            }
LAB_41de7942:
            free(ppVar12);
          }
          else {
            ppVar9 = (passwd *)0x0;
            ppVar12 = local_480;
            if ((passwd *)local_430._0_4_ == local_484) {
              if ((local_480 != (passwd *)0x0) && (*(char *)&local_480->pw_name != '\0'))
              goto LAB_41de73c6;
            }
            else {
LAB_41de77a0:
              local_46c = ppVar20;
              free((void *)local_430._0_4_);
              if (!(ppVar12 != (passwd *)0x0 || local_46c != (passwd *)0x0)) break;
              if ((ppVar12 != (passwd *)0x0) && (*(char *)&ppVar12->pw_name != '\0'))
              goto LAB_41de73c8;
              if (ppVar9 != (passwd *)0x0) goto LAB_41de7942;
            }
          }
          if ((__flags & 0x4000U) != 0) goto LAB_41de7102;
          ppVar12 = (passwd *)&DAT_41e46614;
          ppVar9 = (passwd *)0x0;
          goto LAB_41de73c8;
        }
        iVar6 = __libc_scratch_buffer_grow(local_430);
      } while (iVar6 != 0);
    }
    else {
      if (*(char *)&ppVar12->pw_name == '\0') goto LAB_41de755a;
LAB_41de73c6:
      ppVar9 = (passwd *)0x0;
LAB_41de73c8:
      if (*(char *)((int)&local_460->pw_name + 1) == '\0') {
        if (local_468 != (passwd *)0x0) {
          free(local_460);
        }
        local_468 = ppVar9;
        ppVar5 = (passwd *)strlen((char *)ppVar12);
        ppVar9 = (passwd *)0x1;
        local_460 = ppVar12;
LAB_41de73ea:
        if (ppVar17 != (passwd *)0x0) goto LAB_41de712a;
        uVar19 = __pglob->gl_pathc + __pglob->gl_offs;
        if (uVar19 < 0x3ffffffe) {
          iVar6 = uVar19 + 2;
          ppcVar11 = realloc(__pglob->gl_pathv,iVar6 * 4);
          if (ppcVar11 == (char **)0x0) goto LAB_41de745c;
          __pglob->gl_pathv = ppcVar11;
          if ((__flags & 2U) == 0) {
LAB_41de741c:
            if (local_468 != (passwd *)0x0) {
              ppcVar18 = ppcVar11 + iVar6;
              ppcVar18[-2] = (char *)local_460;
LAB_41de7440:
              sVar4 = __pglob->gl_pathc;
              ppcVar18[-1] = (char *)0x0;
              __pglob->gl_flags = __flags;
              __pglob->gl_pathc = sVar4 + 1;
              return (int)local_45c;
            }
            pcVar21 = strdup((char *)local_460);
            ppcVar11[uVar19] = pcVar21;
            ppcVar11 = __pglob->gl_pathv;
            if (ppcVar11[uVar19] != (char *)0x0) {
              ppcVar18 = ppcVar11 + iVar6;
              goto LAB_41de7440;
            }
          }
          else {
            iVar13 = FUN_41de6658(local_460,__flags,&__pglob->gl_stat);
            ppcVar11 = __pglob->gl_pathv;
            if (iVar13 == 0) goto LAB_41de741c;
            ppcVar18 = ppcVar11 + iVar6;
            pcVar21 = malloc((size_t)((int)&ppVar5->pw_name + 2));
            ppcVar18[-2] = pcVar21;
            if (pcVar21 != (char *)0x0) {
              puVar10 = mempcpy(pcVar21,local_460,(size_t)ppVar5);
              *puVar10 = 0x2f;
              puVar10[1] = 0;
              if (local_468 != (passwd *)0x0) {
                free(local_460);
                ppcVar18 = __pglob->gl_pathv + iVar6;
              }
              goto LAB_41de7440;
            }
          }
        }
        else {
LAB_41de745c:
          ppcVar11 = __pglob->gl_pathv;
        }
        local_45c = (passwd *)0x1;
        free(ppcVar11);
        __pglob->gl_pathc = 0;
        __pglob->gl_pathv = (char **)0x0;
        goto LAB_41de6ddc;
      }
      local_474 = (passwd *)strlen((char *)ppVar12);
      local_46c = (passwd *)((int)&ppVar5->pw_name + (int)&local_474->pw_name);
      ppVar20 = (passwd *)((int)&local_46c->pw_name + (int)&local_464->pw_name);
      if (!CARRY4((uint)local_464,(uint)local_46c)) {
        iVar6 = __libc_alloca_cutoff(ppVar20);
        __n = local_474;
        if ((passwd *)0x1000 < ppVar20 && iVar6 == 0) goto LAB_41de78a2;
        local_474 = (passwd *)0x0;
        iVar6 = -((uint)((int)&local_46c->pw_passwd + 3) & 0xfffffff8);
        __dest_00 = (passwd *)((int)puVar23 + iVar6 + 8);
        puVar23 = (undefined4 *)((int)puVar23 + iVar6);
        local_464 = ppVar20;
LAB_41de781c:
        pvVar7 = mempcpy(__dest_00,ppVar12,(size_t)__n);
        memcpy(pvVar7,(char *)((int)&local_460->pw_name + 1),(size_t)ppVar5);
        if (local_468 != (passwd *)0x0) {
          free(local_460);
        }
        ppVar5 = (passwd *)((int)&local_46c[-1].pw_shell + 3);
        if (ppVar9 == (passwd *)0x0) {
          ppVar9 = (passwd *)0x1;
          local_468 = local_474;
          local_460 = __dest_00;
        }
        else {
          local_468 = local_474;
          free(ppVar12);
          local_460 = __dest_00;
        }
        goto LAB_41de73ea;
      }
LAB_41de78a2:
      __dest_00 = malloc((size_t)local_46c);
      __n = local_474;
      if (__dest_00 != (passwd *)0x0) {
        local_474 = (passwd *)0x1;
        goto LAB_41de781c;
      }
      if (ppVar9 != (passwd *)0x0) {
        local_45c = ppVar9;
        free(ppVar12);
        goto LAB_41de6ddc;
      }
    }
  }
  else {
    if ((__flags & 0x40U) == 0) {
      if ((cVar16 == '\\') &&
         (cVar16 = *(char *)((int)&local_460->pw_name + 2), cVar16 == '/' || cVar16 == '\0'))
      goto LAB_41de73ac;
      local_46c = (passwd *)strchr((char *)local_460,0x2f);
      ppVar12 = local_460;
      if (local_46c == (passwd *)0x0) {
        ppVar9 = (passwd *)strchr((char *)local_460,0x5c);
        if (ppVar9 == (passwd *)0x0) goto LAB_41de76fc;
        sVar4 = strlen((char *)ppVar9);
        local_46c = (passwd *)((int)&ppVar9->pw_name + sVar4);
        uVar19 = (int)local_46c - (int)ppVar12;
      }
      else {
        uVar19 = (int)local_46c - (int)local_460;
        ppVar9 = memchr(local_460,0x5c,uVar19);
      }
LAB_41de6e48:
      ppVar12 = (passwd *)((int)&local_464->pw_name + uVar19);
      if ((CARRY4((uint)local_464,uVar19)) ||
         (iVar6 = __libc_alloca_cutoff(ppVar12), (passwd *)0x1000 < ppVar12 && iVar6 == 0)) {
        pcVar21 = malloc(uVar19);
        if (pcVar21 == (char *)0x0) goto LAB_41de7554;
        local_480 = (passwd *)0x1;
      }
      else {
        iVar6 = -(uVar19 + 7 & 0xfffffff8);
        local_480 = (passwd *)0x0;
        pcVar21 = (char *)((int)puVar23 + iVar6 + 8);
        puVar23 = (undefined4 *)((int)puVar23 + iVar6);
        local_464 = ppVar12;
      }
      if (ppVar9 == (passwd *)0x0) {
        puVar10 = mempcpy(pcVar21,(char *)((int)&local_460->pw_name + 1),uVar19 - 1);
        *puVar10 = 0;
      }
      else {
        pcVar8 = mempcpy(pcVar21,(char *)((int)&local_460->pw_name + 1),
                         (size_t)((int)ppVar9 + (-1 - (int)local_460)));
        while (pcVar14 = pcVar8, local_46c != ppVar9) {
          cVar16 = *(char *)&ppVar9->pw_name;
          ppVar12 = ppVar9;
          if (cVar16 == '\\') {
            ppVar12 = (passwd *)((int)&ppVar9->pw_name + 1);
            if (ppVar12 == local_46c) {
              if (ppVar17 == (passwd *)0x0) {
                pcVar14 = pcVar8 + 1;
                *pcVar8 = '\\';
              }
              break;
            }
            cVar16 = *(char *)((int)&ppVar9->pw_name + 1);
          }
          *pcVar8 = cVar16;
          pcVar8 = pcVar8 + 1;
          ppVar9 = (passwd *)((int)&ppVar12->pw_name + 1);
        }
        *pcVar14 = '\0';
      }
    }
    else {
      local_46c = (passwd *)strchr((char *)local_460,0x2f);
      if (local_46c != (passwd *)0x0) {
        uVar19 = (int)local_46c - (int)local_460;
        ppVar9 = (passwd *)0x0;
        goto LAB_41de6e48;
      }
LAB_41de76fc:
      local_480 = (passwd *)0x0;
      pcVar21 = (char *)((int)&local_460->pw_name + 1);
      local_46c = (passwd *)0x0;
    }
    local_47c = ppVar17;
    local_430._4_4_ = (char **)0x400;
    local_478 = (passwd *)(local_430 + 8);
    local_474 = (passwd *)local_450;
    local_430._0_4_ = (passwd *)(local_430 + 8);
    do {
      uVar3 = local_430._4_4_;
      uVar2 = local_430._0_4_;
      *puVar23 = (passwd *)local_450;
      iVar6 = getpwnam_r(pcVar21,(passwd *)(local_450 + 4),(char *)uVar2,uVar3,(passwd **)*puVar23);
      ppVar17 = local_47c;
      if (iVar6 != 0x22) {
        if (local_480 != (passwd *)0x0) {
          free(pcVar21);
        }
        pcVar21 = local_474->pw_name;
        if (pcVar21 == (char *)0x0) {
          ppVar9 = (passwd *)0x0;
          if ((__flags & 0x4000U) != 0) goto LAB_41de7102;
        }
        else {
          ppVar9 = (passwd *)strlen(*(char **)(pcVar21 + 0x14));
          if (local_46c == (passwd *)0x0) {
            local_474 = local_46c;
            ppVar5 = ppVar9;
          }
          else {
            local_474 = (passwd *)strlen((char *)local_46c);
            ppVar5 = (passwd *)((int)&local_474->pw_name + (int)&ppVar9->pw_name);
          }
          if (local_468 != (passwd *)0x0) {
            free(local_460);
          }
          ppVar12 = (passwd *)((int)&ppVar5->pw_name + 1);
          ppVar20 = (passwd *)((int)&ppVar12->pw_name + (int)&local_464->pw_name);
          if (CARRY4((uint)local_464,(uint)ppVar12)) {
LAB_41de7870:
            local_460 = malloc((size_t)ppVar12);
            if (local_460 == (passwd *)0x0) {
              local_45c = (passwd *)0x1;
              ppVar5 = (passwd *)local_430._0_4_;
              if ((passwd *)local_430._0_4_ == local_478) {
                return 1;
              }
              goto LAB_41de6de4;
            }
            local_468 = (passwd *)0x1;
          }
          else {
            local_468 = ppVar12;
            local_460 = ppVar20;
            iVar6 = __libc_alloca_cutoff(ppVar20);
            ppVar12 = local_468;
            if ((passwd *)0x1000 < local_460 && iVar6 == 0) goto LAB_41de7870;
            local_464 = local_460;
            iVar6 = -((uint)&ppVar5->pw_uid & 0xfffffff8);
            local_468 = (passwd *)0x0;
            local_460 = (passwd *)((int)puVar23 + iVar6 + 8);
            puVar23 = (undefined4 *)((int)puVar23 + iVar6);
          }
          puVar10 = mempcpy(local_460,*(void **)(pcVar21 + 0x14),(size_t)ppVar9);
          if (local_46c != (passwd *)0x0) {
            puVar10 = mempcpy(puVar10,local_46c,(size_t)local_474);
          }
          ppVar9 = (passwd *)0x1;
          *puVar10 = 0;
        }
        if ((passwd *)local_430._0_4_ != local_478) {
          free((void *)local_430._0_4_);
        }
        goto LAB_41de73ea;
      }
      iVar6 = __libc_scratch_buffer_grow(local_430);
    } while (iVar6 != 0);
  }
LAB_41de7554:
  local_45c = (passwd *)0x1;
LAB_41de6ddc:
  if (local_468 != (passwd *)0x0) {
    ppVar5 = local_460;
LAB_41de6de4:
    free(ppVar5);
  }
  return (int)local_45c;
LAB_41de6c52:
  pcVar14 = (char *)FUN_41de6534(pcVar14 + 1,__flags);
  if (pcVar14 == (char *)0x0) goto LAB_41de7204;
  goto LAB_41de6c60;
LAB_41de7204:
  puVar10 = puVar22;
  if (local_470 == (char **)0x0) {
LAB_41de71f6:
    free(pcVar21);
LAB_41de71fc:
    ppVar5 = (passwd *)__pglob->gl_pathc;
    __flags = __flags & 0xfffffbff;
    puVar23 = (undefined4 *)puVar10;
  }
  else {
    ppVar5 = (passwd *)__pglob->gl_pathc;
    __flags = __flags & 0xfffffbff;
  }
  goto LAB_41de6d14;
code_r0x41de6f9c:
  if (uVar19 == 0x2a) goto switchD_41de6efe_caseD_0;
  goto LAB_41de6ef2;
}
