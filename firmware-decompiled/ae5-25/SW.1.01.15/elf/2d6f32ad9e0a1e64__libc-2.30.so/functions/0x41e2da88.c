// 功能：实现 glob64：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、malloc、strchr、__libc_alloca_cutoff，使用字符串 "next != NULL"，并访问全局量 LAB_41e2dc2c，按多分支选择处理路径。
// 名称：glob64
// 地址：0x41e2da88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int glob64(char *__pattern,int __flags,__errfunc *__errfunc,glob64_t *__pglob)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  void *pvVar8;
  passwd *ppVar9;
  undefined1 *puVar10;
  passwd *ppVar11;
  char **ppcVar12;
  char *pcVar13;
  int iVar14;
  passwd *__dest;
  uint uVar15;
  passwd *__n;
  char cVar16;
  passwd *ppVar17;
  char **ppcVar18;
  undefined1 *puVar19;
  glob64_t *__pglob_00;
  uint uVar20;
  passwd *ppVar21;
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
  passwd *local_470;
  char **local_46c;
  passwd *local_468;
  undefined1 *local_464;
  passwd *local_460;
  passwd *local_45c;
  passwd *local_458;
  passwd *local_454;
  undefined1 local_450 [32];
  undefined1 local_430 [16];
  _func_5031 *local_420;
  _func_5032 *local_41c;
  _func_5033 *local_418;
  _func_5034 *local_414;
  _func_5035 *p_Stack_410;

  puVar19 = auStack_490;
  puVar22 = auStack_490;
  puVar23 = (undefined4 *)auStack_490;
  if ((__pglob == (glob64_t *)0x0 || __pattern == (char *)0x0) ||
     (local_454 = (passwd *)(__flags & 0xffff8100), local_454 != (passwd *)0x0)) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
    return -1;
  }
  local_460 = (passwd *)__errfunc;
  if ((*__pattern != '\0') && (sVar3 = strlen(__pattern), __pattern[sVar3 - 1] == '/')) {
    __flags = __flags | 0x2000;
  }
  if ((__flags & 8U) == 0) {
    __pglob->gl_offs = 0;
    local_458 = (passwd *)(__flags & 0x20);
    if (local_458 == (passwd *)0x0) {
      __pglob->gl_pathc = 0;
      __pglob->gl_pathv = (char **)0x0;
    }
  }
  else {
    local_458 = (passwd *)(__flags & 0x20);
    if (local_458 == (passwd *)0x0) {
      uVar20 = __pglob->gl_offs;
      __pglob->gl_pathc = 0;
      if (0x3ffffffe < uVar20) {
        return 1;
      }
      ppcVar12 = malloc((uVar20 + 1) * 4);
      __pglob->gl_pathv = ppcVar12;
      if (ppcVar12 == (char **)0x0) {
        return 1;
      }
      ppcVar18 = ppcVar12 + -1;
      do {
        ppcVar18 = ppcVar18 + 1;
        *ppcVar18 = (char *)local_458;
      } while (ppcVar12 + uVar20 != ppcVar18);
    }
  }
  if ((__flags & 0x400U) == 0) {
LAB_41e2dc2c:
    local_45c = (passwd *)0x0;
    ppVar17 = (passwd *)__pglob->gl_pathc;
    puVar23 = (undefined4 *)auStack_490;
  }
  else if ((__flags & 0x40U) == 0) {
    cVar16 = *__pattern;
    pcVar4 = __pattern;
    if (cVar16 == '\0') goto LAB_41e2dc2c;
    do {
      if (cVar16 == '\\') {
        if (pcVar4[1] == '\0') break;
        cVar16 = pcVar4[2];
        pcVar4 = pcVar4 + 1;
      }
      else {
        if (cVar16 == '{') goto LAB_41e2db02;
        cVar16 = pcVar4[1];
      }
      pcVar4 = pcVar4 + 1;
    } while (cVar16 != '\0');
    ppVar17 = (passwd *)__pglob->gl_pathc;
    local_45c = (passwd *)0x0;
  }
  else {
    pcVar4 = strchr(__pattern,0x7b);
    if (pcVar4 != (char *)0x0) {
LAB_41e2db02:
      sVar3 = strlen(__pattern);
      ppVar17 = (passwd *)(sVar3 - 1);
      local_45c = ppVar17;
      iVar5 = __libc_alloca_cutoff(ppVar17);
      if (iVar5 == 0 && (passwd *)0x1000 < ppVar17) {
        pcVar13 = malloc((size_t)ppVar17);
        if (pcVar13 == (char *)0x0) {
          return 1;
        }
        local_470 = mempcpy(pcVar13,__pattern,(int)pcVar4 - (int)__pattern);
        pcVar6 = (char *)FUN_41df5c48(pcVar4 + 1,__flags);
        if (pcVar6 != (char *)0x0) {
          local_46c = (char **)0x0;
          local_45c = (passwd *)0x0;
          goto LAB_41e2db66;
        }
        local_45c = (passwd *)0x0;
        goto LAB_41e2e118;
      }
      iVar5 = -(sVar3 + 6 & 0xfffffff8);
      puVar19 = auStack_490 + iVar5;
      puVar22 = auStack_490 + iVar5;
      pcVar13 = acStack_488 + iVar5;
      local_470 = mempcpy(pcVar13,__pattern,(int)pcVar4 - (int)__pattern);
      pcVar6 = (char *)FUN_41df5c48(pcVar4 + 1,__flags);
      if (pcVar6 != (char *)0x0) {
        local_46c = (char **)0x1;
LAB_41e2db66:
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar6;
LAB_41e2db78:
        puVar23 = (undefined4 *)puVar22;
        if (*pcVar7 != '}') goto LAB_41e2db6a;
        sVar3 = strlen(pcVar7 + 1);
        ppVar17 = local_470;
        local_474 = (passwd *)__pglob->gl_pathc;
        local_468 = (passwd *)(__flags & 0xfffff7cfU | 0x20);
        local_464 = (undefined1 *)(sVar3 + 1);
        local_478 = (passwd *)__pattern;
        while( true ) {
          pvVar8 = mempcpy(ppVar17,pcVar4,(int)pcVar6 - (int)pcVar4);
          memcpy(pvVar8,pcVar7 + 1,(size_t)local_464);
          iVar5 = glob64(pcVar13,(int)local_468,(__errfunc *)local_460,__pglob);
          __pattern = (char *)local_478;
          if (iVar5 != 0 && iVar5 != 3) {
            if (local_46c == (char **)0x0) {
              free(pcVar13);
            }
            if (local_458 == (passwd *)0x0) {
              local_454 = (passwd *)iVar5;
              globfree64(__pglob);
              __pglob->gl_pathc = (size_t)local_458;
              return (int)local_454;
            }
            return iVar5;
          }
          if (*pcVar6 == '}') break;
          pcVar4 = pcVar6 + 1;
          pcVar6 = (char *)FUN_41df5c48(pcVar4,__flags);
          if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("next != NULL","../posix/glob.c",0x1c8,"__glob64_lstat_compat");
          }
        }
        if (local_46c == (char **)0x0) {
          free(pcVar13);
        }
        ppVar17 = (passwd *)__pglob->gl_pathc;
        if (ppVar17 != local_474) {
          return (int)local_454;
        }
        if ((__flags & 0x810U) == 0) {
          return 3;
        }
        goto LAB_41e2dc30;
      }
      goto LAB_41e2e11e;
    }
    ppVar17 = (passwd *)__pglob->gl_pathc;
    local_45c = (passwd *)0x0;
    puVar23 = (undefined4 *)auStack_490;
  }
LAB_41e2dc30:
  ppVar9 = (passwd *)rindex(__pattern,0x2f);
  sVar3 = __pglob->gl_offs;
  local_46c = (char **)((int)&ppVar17->pw_name + sVar3);
  if (ppVar9 != (passwd *)0x0) {
    if (((passwd *)__pattern == ppVar9) ||
       (((ppVar9 == (passwd *)((int)&((passwd *)__pattern)->pw_name + 1) &&
         (*(char *)&((passwd *)__pattern)->pw_name == '\\')) && ((__flags & 0x40U) == 0)))) {
      local_464 = (undefined1 *)0x1;
      uVar20 = 0x2f;
      local_458 = (passwd *)&DAT_41e41f28;
      ppVar17 = (passwd *)((int)&ppVar9->pw_name + 1);
LAB_41e2ddfa:
      ppVar9 = (passwd *)0x0;
      local_468 = (passwd *)0x0;
LAB_41e2de00:
      uVar15 = 0;
      ppVar11 = local_458;
      if (uVar20 != 0x2a) {
LAB_41e2de08:
        if (0x1e < (uVar20 - 0x3f & 0xff)) goto switchD_41e2de14_caseD_1;
        switch(uVar20 - 0x3f) {
        case 0:
          goto switchD_41e2de14_caseD_0;
        case 0x1c:
          uVar20 = (uint)*(byte *)((int)&ppVar11->pw_name + 1);
          uVar15 = uVar15 | 4;
          goto LAB_41e2deac;
        case 0x1d:
          uVar20 = (uint)*(byte *)((int)&ppVar11->pw_name + 1);
          if ((__flags & 0x40U) != 0) goto LAB_41e2deac;
          uVar15 = uVar15 | 2;
          if (uVar20 != 0) {
            uVar20 = (uint)*(byte *)((int)&ppVar11->pw_name + 2);
            ppVar11 = (passwd *)((int)&ppVar11->pw_name + 1);
            goto LAB_41e2deac;
          }
          goto LAB_41e2df9c;
        case 0x1e:
          if ((int)(uVar15 << 0x1d) < 0) goto switchD_41e2de14_caseD_0;
        }
switchD_41e2de14_caseD_1:
        uVar20 = (uint)*(byte *)((int)&ppVar11->pw_name + 1);
LAB_41e2deac:
        ppVar11 = (passwd *)((int)&ppVar11->pw_name + 1);
        if (uVar20 != 0) goto code_r0x41e2deb2;
LAB_41e2df9c:
        if ((uVar15 & 5) == 0) {
          __pglob_00 = (glob64_t *)__pglob->gl_pathc;
          if ((int)(uVar15 << 0x1e) < 0) {
            pcVar13 = strchr((char *)local_458,0x5c);
            pcVar4 = pcVar13;
            do {
              cVar16 = *pcVar13;
              if (cVar16 == '\\') {
                local_464 = local_464 + -1;
                cVar16 = pcVar13[1];
                pcVar6 = pcVar13 + 1;
              }
              else {
                pcVar6 = pcVar13;
              }
              *pcVar4 = cVar16;
              pcVar13 = pcVar6 + 1;
              pcVar4 = pcVar4 + 1;
            } while (*pcVar6 != '\0');
            goto LAB_41e2dfd4;
          }
          goto LAB_41e2e05c;
        }
      }
switchD_41e2de14_caseD_0:
      if (((__flags & 0x40U) == 0 && local_464 != (undefined1 *)0x0) &&
         (ppVar9 = (passwd *)(local_464 + -1 + (int)&local_458->pw_name),
         (local_464 + -1)[(int)&local_458->pw_name] == '\\')) {
        ppVar11 = ppVar9;
        if (local_458 < ppVar9) {
          do {
            ppVar21 = (passwd *)((int)&ppVar11[-1].pw_shell + 3);
            if (*(char *)((int)&ppVar11[-1].pw_shell + 3) != '\\') goto LAB_41e2e414;
            ppVar11 = ppVar21;
          } while (local_458 != ppVar21);
          ppVar11 = local_458;
        }
LAB_41e2e414:
        if (((int)(local_464 + (int)local_458) - (int)ppVar11) * -0x80000000 < 0) {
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
      __pglob_00 = (glob64_t *)local_430;
      ppVar11 = (passwd *)
                glob64((char *)local_458,__flags & 0x241U | 0x2004,(__errfunc *)local_460,__pglob_00
                      );
      ppVar9 = local_460;
      if (ppVar11 != (passwd *)0x0) {
        uVar20 = ((__flags ^ 0x10U) & 0x1f) >> 4;
        if (ppVar11 != (passwd *)0x3) {
          uVar20 = 1;
        }
        if (uVar20 != 0) goto LAB_41e2e14a;
        ppVar17 = (passwd *)__pglob->gl_pathc;
        sVar3 = __pglob->gl_offs;
        goto LAB_41e2e270;
      }
      if ((passwd *)local_430._0_4_ != (passwd *)0x0) {
        local_464 = (undefined1 *)(__flags & 0xfffff7cfU | 0x20);
        ppVar11 = (passwd *)0x0;
        local_474 = (passwd *)__flags;
        local_470 = (passwd *)__pattern;
        do {
          ppVar21 = local_45c;
          puVar19 = local_464;
          sVar3 = __pglob->gl_pathc;
          pcVar4 = *(char **)(local_430._4_4_ + ppVar11 * 4);
          *puVar23 = __pglob;
          puVar23[1] = ppVar21;
          ppVar21 = (passwd *)FUN_41df5dac(ppVar17,pcVar4,puVar19,ppVar9);
          if (ppVar21 != (passwd *)0x3) {
            if (ppVar21 != (passwd *)0x0) {
              local_454 = ppVar21;
              globfree64(__pglob_00);
              globfree64(__pglob);
              __pglob->gl_pathc = 0;
              goto LAB_41e2dcf2;
            }
            local_460 = ppVar21;
            iVar5 = FUN_41df5cb4(*(char **)(local_430._4_4_ + ppVar11 * 4),
                                 __pglob->gl_pathv + __pglob->gl_offs + sVar3,
                                 __pglob->gl_pathc - sVar3);
            if (iVar5 != 0) {
              local_45c = local_460;
              local_454 = (passwd *)0x1;
              globfree64(__pglob_00);
              globfree64(__pglob);
              __pglob->gl_pathc = (size_t)local_45c;
              goto LAB_41e2dcf2;
            }
          }
          ppVar11 = (passwd *)((int)&ppVar11->pw_name + 1);
        } while (ppVar11 < (uint)local_430._0_4_);
        __pattern = (char *)local_470;
        __flags = (int)local_474;
      }
      ppVar17 = (passwd *)__pglob->gl_pathc;
      __flags = __flags | 0x100;
      sVar3 = __pglob->gl_offs;
      if ((char **)((int)&ppVar17->pw_name + sVar3) == local_46c) goto LAB_41e2e258;
LAB_41e2df84:
      globfree64(__pglob_00);
      ppVar21 = (passwd *)__flags;
LAB_41e2e07e:
      if ((((uint)ppVar21 & 2) != 0) &&
         (local_46c < (char **)(__pglob->gl_offs + __pglob->gl_pathc))) {
        local_45c = (passwd *)&DAT_41e41f28;
        ppcVar12 = local_46c;
        do {
          iVar5 = FUN_41df5d6c(__pglob->gl_pathv[(int)ppcVar12],ppVar21,&__pglob->gl_stat);
          if (iVar5 != 0) {
            pcVar4 = __pglob->gl_pathv[(int)ppcVar12];
            sVar3 = strlen(pcVar4);
            ppVar17 = realloc(pcVar4,sVar3 + 2);
            if (ppVar17 == (passwd *)0x0) {
              local_454 = (passwd *)0x1;
              local_45c = ppVar17;
              globfree64(__pglob);
              __pglob->gl_pathc = (size_t)local_45c;
              goto LAB_41e2dcf2;
            }
            *(undefined2 *)((int)&ppVar17->pw_name + sVar3) = *(undefined2 *)&local_45c->pw_name;
            __pglob->gl_pathv[(int)ppcVar12] = (char *)ppVar17;
          }
          ppcVar12 = (char **)((int)ppcVar12 + 1);
        } while (ppcVar12 < (char **)(__pglob->gl_pathc + __pglob->gl_offs));
      }
      if ((passwd *)((uint)ppVar21 & 4) == (passwd *)0x0) {
        local_454 = (passwd *)((uint)ppVar21 & 4);
        qsort(__pglob->gl_pathv + (int)local_46c,
              (__pglob->gl_offs + __pglob->gl_pathc) - (int)local_46c,4,
              (__compar_fn_t)&LAB_41df5d4c_1);
      }
      goto LAB_41e2dcf2;
    }
    local_464 = (undefined1 *)((int)ppVar9 - (int)__pattern);
    puVar19 = local_464 + 1;
    ppVar17 = (passwd *)(puVar19 + (int)&local_45c->pw_name);
    if ((CARRY4((uint)local_45c,(uint)puVar19)) ||
       (iVar5 = __libc_alloca_cutoff(ppVar17), (passwd *)0x1000 < ppVar17 && iVar5 == 0)) {
      local_458 = malloc((size_t)puVar19);
      if (local_458 == (passwd *)0x0) {
        return 1;
      }
      local_468 = (passwd *)0x1;
    }
    else {
      local_468 = (passwd *)0x0;
      local_458 = (passwd *)((int)puVar23 + -((uint)(local_464 + 8) & 0xfffffff8) + 8);
      puVar23 = (undefined4 *)((int)puVar23 + -((uint)(local_464 + 8) & 0xfffffff8));
      local_45c = ppVar17;
    }
    ppVar17 = local_458;
    puVar19 = local_464;
    puVar10 = mempcpy(local_458,__pattern,(size_t)local_464);
    cVar16 = *(char *)((int)&ppVar9->pw_name + 1);
    *puVar10 = 0;
    if ((cVar16 == '\0') && (puVar19 != (undefined1 *)0x1)) {
      if (((__flags & 0x40U) == 0) &&
         (puVar19 = puVar19 + -1, ppVar9 = (passwd *)(puVar19 + (int)&ppVar17->pw_name),
         puVar19[(int)&ppVar17->pw_name] == '\\')) {
        ppVar17 = ppVar9;
        if (local_458 < ppVar9) {
          do {
            ppVar11 = (passwd *)((int)&ppVar17[-1].pw_shell + 3);
            if (*(char *)((int)&ppVar17[-1].pw_shell + 3) != '\\') goto LAB_41e2e200;
            ppVar17 = ppVar11;
          } while (local_458 != ppVar11);
          ppVar17 = local_458;
        }
LAB_41e2e200:
        if (-1 < ((int)(local_464 + (int)local_458) - (int)ppVar17) * -0x80000000)
        goto LAB_41e2dcd0;
        ppVar17 = (passwd *)(__flags & 0xfffff7ef);
        *(undefined1 *)&ppVar9->pw_name = 0;
        ppVar11 = (passwd *)
                  glob64((char *)local_458,(uint)ppVar17 | 2,(__errfunc *)local_460,__pglob);
        if (ppVar11 != (passwd *)0x0) {
          if ((passwd *)__flags != ppVar17 && ppVar11 == (passwd *)0x3) {
            ppVar17 = (passwd *)__pglob->gl_pathc;
            __pglob_00 = (glob64_t *)local_430;
            sVar3 = __pglob->gl_offs;
            local_430._4_4_ = (char **)0x0;
            local_46c = (char **)((int)&ppVar17->pw_name + sVar3);
            goto LAB_41e2e258;
          }
          goto LAB_41e2e14a;
        }
      }
      else {
LAB_41e2dcd0:
        ppVar11 = (passwd *)glob64((char *)local_458,__flags | 2,(__errfunc *)local_460,__pglob);
        ppVar17 = (passwd *)__flags;
        if (ppVar11 != (passwd *)0x0) goto LAB_41e2e14a;
      }
      __pglob->gl_flags = __pglob->gl_flags & 0xfffffffdU | (uint)ppVar17 & 2;
    }
    else {
      ppVar17 = (passwd *)((int)&ppVar9->pw_name + 1);
      ppVar9 = (passwd *)0x0;
      if ((__flags & 0x5000U) != 0) {
        if (*(char *)&local_458->pw_name == '~') goto LAB_41e2dd16;
        ppVar9 = (passwd *)0x0;
      }
LAB_41e2e04c:
      uVar20 = (uint)*(byte *)&local_458->pw_name;
      if (uVar20 != 0) goto LAB_41e2de00;
      __pglob_00 = (glob64_t *)__pglob->gl_pathc;
LAB_41e2e05c:
      ppVar21 = local_458;
      ppVar11 = local_45c;
      if (ppVar9 == (passwd *)0x0) {
        *puVar23 = __pglob;
        puVar23[1] = ppVar11;
        ppVar11 = (passwd *)FUN_41df5dac(ppVar17,ppVar21,__flags,local_460);
        ppVar21 = (passwd *)__flags;
        if (ppVar11 == (passwd *)0x0) goto LAB_41e2e076;
      }
      else {
LAB_41e2dfd4:
        ppVar11 = local_458;
        ppVar9 = local_45c;
        ppVar21 = (passwd *)(__flags & 0xfffff7ef);
        *puVar23 = __pglob;
        puVar23[1] = ppVar9;
        ppVar11 = (passwd *)FUN_41df5dac(ppVar17,ppVar11,ppVar21,local_460);
        if (ppVar11 == (passwd *)0x0) {
LAB_41e2e076:
          if ((local_464 != (undefined1 *)0x0) &&
             (iVar5 = FUN_41df5cb4(local_458,
                                   __pglob->gl_pathv + (int)&__pglob_00->gl_pathc + __pglob->gl_offs
                                   ,__pglob->gl_pathc - (int)__pglob_00), iVar5 != 0)) {
            local_454 = (passwd *)0x1;
            globfree64(__pglob);
            __pglob->gl_pathc = 0;
            goto LAB_41e2dcf2;
          }
          goto LAB_41e2e07e;
        }
        if ((passwd *)__flags != ppVar21 && ppVar11 == (passwd *)0x3) {
          ppVar17 = (passwd *)__pglob->gl_pathc;
          sVar3 = __pglob->gl_offs;
          ppcVar12 = (char **)((int)&ppVar17->pw_name + sVar3);
          bVar24 = ppcVar12 == local_46c;
          if (bVar24) {
            __pglob_00 = (glob64_t *)local_430;
            ppcVar12 = (char **)0x0;
          }
          if (!bVar24) {
LAB_41e2e024:
            local_454 = (passwd *)0x3;
            goto LAB_41e2dcf2;
          }
          __pglob_00->gl_pathv = ppcVar12;
          goto LAB_41e2e258;
        }
      }
LAB_41e2e14a:
      local_454 = ppVar11;
    }
    goto LAB_41e2dcf2;
  }
  if (((__flags & 0x5000U) == 0) || (*(char *)&((passwd *)__pattern)->pw_name != '~')) {
    if (*(char *)&((passwd *)__pattern)->pw_name != '\0') {
      uVar20 = 0x2e;
      local_458 = (passwd *)0x41e47e84;
      local_464 = (undefined1 *)0x0;
      ppVar17 = (passwd *)__pattern;
      goto LAB_41e2ddfa;
    }
    __pglob_00 = (glob64_t *)local_430;
    local_468 = (passwd *)0x0;
    local_458 = (passwd *)0x0;
    local_430._4_4_ = (char **)0x0;
LAB_41e2e258:
    if ((__flags & 0x10U) == 0) {
      local_454 = (passwd *)0x3;
      globfree64(__pglob_00);
      goto LAB_41e2dcf2;
    }
LAB_41e2e270:
    pcVar4 = (char *)((int)&ppVar17->pw_name + sVar3);
    if (pcVar4 < (char *)0x3ffffffe) {
      pcVar4 = pcVar4 + 2;
      ppcVar12 = realloc(__pglob->gl_pathv,(int)pcVar4 * 4);
      if (ppcVar12 != (char **)0x0) {
        __pglob->gl_pathv = ppcVar12;
        pcVar13 = strdup(__pattern);
        ppcVar18 = __pglob->gl_pathv;
        ppcVar12[(int)(pcVar4 + -2)] = pcVar13;
        if (ppcVar18[(int)(pcVar4 + -2)] == (char *)0x0) {
          local_454 = (passwd *)0x1;
          globfree64(__pglob_00);
          globfree64(__pglob);
          __pglob->gl_pathc = 0;
          goto LAB_41e2dcf2;
        }
        __pglob->gl_pathc = __pglob->gl_pathc + 1;
        ppcVar18[(int)(pcVar4 + -1)] = (char *)0x0;
        __pglob->gl_flags = __flags;
        goto LAB_41e2df84;
      }
    }
    local_454 = (passwd *)0x1;
    globfree64(__pglob_00);
    goto LAB_41e2dcf2;
  }
  local_468 = ppVar9;
  local_464 = (undefined1 *)strlen(__pattern);
  ppVar17 = (passwd *)0x0;
  local_458 = (passwd *)__pattern;
LAB_41e2dd16:
  cVar16 = *(char *)((int)&local_458->pw_name + 1);
  if (cVar16 == '\0' || cVar16 == '/') {
LAB_41e2e2d2:
    ppVar11 = (passwd *)getenv("HOME");
    if (ppVar11 == (passwd *)0x0) {
LAB_41e2e480:
      local_484 = (passwd *)(local_430 + 8);
      local_430._4_4_ = (char **)0x400;
      local_480 = (passwd *)__pattern;
      local_47c = ppVar11;
      local_478 = ppVar17;
      local_474 = (passwd *)local_450;
      local_470 = (passwd *)(local_450 + 4);
      local_430._0_4_ = local_484;
      do {
        local_450._0_4_ = (char *)0x0;
        ppVar21 = (passwd *)getlogin_r((char *)local_430._0_4_,local_430._4_4_);
        uVar1 = local_430._0_4_;
        if (ppVar21 == (passwd *)0x0) {
          sVar3 = strlen((char *)local_430._0_4_);
          uVar2 = local_430._4_4_;
          *puVar23 = (passwd *)local_450;
          ppVar21 = (passwd *)
                    getpwnam_r((char *)uVar1,(passwd *)(local_450 + 4),
                               (char *)((int)(char **)uVar1 + sVar3 + 1),uVar2 - (sVar3 + 1),
                               (passwd **)*puVar23);
        }
        ppVar17 = local_478;
        __pattern = (char *)local_480;
        if (ppVar21 != (passwd *)0x22) {
          if (ppVar21 == (passwd *)0x0) {
            local_470 = ppVar21;
            ppVar11 = (passwd *)strdup(*(char **)(local_474->pw_name + 0x14));
            ppVar9 = (passwd *)(uint)((passwd *)local_430._0_4_ != local_484);
            ppVar21 = local_470;
            if ((passwd *)local_430._0_4_ != local_484) goto LAB_41e2e6cc;
            if (ppVar11 == (passwd *)0x0) break;
            if (*(char *)&ppVar11->pw_name != '\0') {
              ppVar9 = (passwd *)0x1;
              goto LAB_41e2e2ee;
            }
LAB_41e2e874:
            free(ppVar11);
          }
          else {
            ppVar9 = (passwd *)0x0;
            ppVar11 = local_47c;
            if ((passwd *)local_430._0_4_ == local_484) {
              if ((local_47c != (passwd *)0x0) && (*(char *)&local_47c->pw_name != '\0'))
              goto LAB_41e2e2ec;
            }
            else {
LAB_41e2e6cc:
              local_470 = ppVar21;
              free((void *)local_430._0_4_);
              if (!(ppVar11 != (passwd *)0x0 || local_470 != (passwd *)0x0)) break;
              if ((ppVar11 != (passwd *)0x0) && (*(char *)&ppVar11->pw_name != '\0'))
              goto LAB_41e2e2ee;
              if (ppVar9 != (passwd *)0x0) goto LAB_41e2e874;
            }
          }
          if ((__flags & 0x4000U) != 0) goto LAB_41e2e024;
          ppVar11 = (passwd *)&DAT_41e46614;
          ppVar9 = (passwd *)0x0;
          goto LAB_41e2e2ee;
        }
        iVar5 = __libc_scratch_buffer_grow(local_430);
      } while (iVar5 != 0);
    }
    else {
      if (*(char *)&ppVar11->pw_name == '\0') goto LAB_41e2e480;
LAB_41e2e2ec:
      ppVar9 = (passwd *)0x0;
LAB_41e2e2ee:
      if (*(char *)((int)&local_458->pw_name + 1) == '\0') {
        if (local_468 != (passwd *)0x0) {
          free(local_458);
        }
        local_468 = ppVar9;
        local_464 = (undefined1 *)strlen((char *)ppVar11);
        ppVar9 = (passwd *)0x1;
        local_458 = ppVar11;
LAB_41e2e310:
        if (ppVar17 != (passwd *)0x0) goto LAB_41e2e04c;
        uVar20 = __pglob->gl_pathc + __pglob->gl_offs;
        if (uVar20 < 0x3ffffffe) {
          iVar5 = uVar20 + 2;
          ppcVar12 = realloc(__pglob->gl_pathv,iVar5 * 4);
          if (ppcVar12 == (char **)0x0) goto LAB_41e2e382;
          __pglob->gl_pathv = ppcVar12;
          if ((__flags & 2U) == 0) {
LAB_41e2e342:
            if (local_468 != (passwd *)0x0) {
              ppcVar18 = ppcVar12 + iVar5;
              ppcVar18[-2] = (char *)local_458;
LAB_41e2e366:
              sVar3 = __pglob->gl_pathc;
              ppcVar18[-1] = (char *)0x0;
              __pglob->gl_flags = __flags;
              __pglob->gl_pathc = sVar3 + 1;
              return (int)local_454;
            }
            pcVar4 = strdup((char *)local_458);
            ppcVar12[uVar20] = pcVar4;
            ppcVar12 = __pglob->gl_pathv;
            if (ppcVar12[uVar20] != (char *)0x0) {
              ppcVar18 = ppcVar12 + iVar5;
              goto LAB_41e2e366;
            }
          }
          else {
            iVar14 = FUN_41df5d6c(local_458,__flags,&__pglob->gl_stat);
            ppcVar12 = __pglob->gl_pathv;
            if (iVar14 == 0) goto LAB_41e2e342;
            ppcVar18 = ppcVar12 + iVar5;
            pcVar4 = malloc((size_t)(local_464 + 2));
            ppcVar18[-2] = pcVar4;
            if (pcVar4 != (char *)0x0) {
              puVar19 = mempcpy(pcVar4,local_458,(size_t)local_464);
              *puVar19 = 0x2f;
              puVar19[1] = 0;
              if (local_468 != (passwd *)0x0) {
                free(local_458);
                ppcVar18 = __pglob->gl_pathv + iVar5;
              }
              goto LAB_41e2e366;
            }
          }
        }
        else {
LAB_41e2e382:
          ppcVar12 = __pglob->gl_pathv;
        }
        local_454 = (passwd *)0x1;
        free(ppcVar12);
        __pglob->gl_pathc = 0;
        __pglob->gl_pathv = (char **)0x0;
        goto LAB_41e2dcf2;
      }
      local_474 = (passwd *)strlen((char *)ppVar11);
      local_470 = (passwd *)(local_464 + (int)&local_474->pw_name);
      ppVar21 = (passwd *)((int)&local_470->pw_name + (int)&local_45c->pw_name);
      if (!CARRY4((uint)local_45c,(uint)local_470)) {
        iVar5 = __libc_alloca_cutoff(ppVar21);
        __n = local_474;
        if ((passwd *)0x1000 < ppVar21 && iVar5 == 0) goto LAB_41e2e7d0;
        local_474 = (passwd *)0x0;
        iVar5 = -((uint)((int)&local_470->pw_passwd + 3) & 0xfffffff8);
        __dest = (passwd *)((int)puVar23 + iVar5 + 8);
        puVar23 = (undefined4 *)((int)puVar23 + iVar5);
        local_45c = ppVar21;
LAB_41e2e748:
        pvVar8 = mempcpy(__dest,ppVar11,(size_t)__n);
        memcpy(pvVar8,(char *)((int)&local_458->pw_name + 1),(size_t)local_464);
        if (local_468 != (passwd *)0x0) {
          free(local_458);
        }
        local_464 = (undefined1 *)((int)&local_470[-1].pw_shell + 3);
        if (ppVar9 == (passwd *)0x0) {
          ppVar9 = (passwd *)0x1;
          local_468 = local_474;
          local_458 = __dest;
        }
        else {
          local_468 = local_474;
          free(ppVar11);
          local_458 = __dest;
        }
        goto LAB_41e2e310;
      }
LAB_41e2e7d0:
      __dest = malloc((size_t)local_470);
      __n = local_474;
      if (__dest != (passwd *)0x0) {
        local_474 = (passwd *)0x1;
        goto LAB_41e2e748;
      }
      if (ppVar9 != (passwd *)0x0) {
        local_454 = ppVar9;
        free(ppVar11);
        goto LAB_41e2dcf2;
      }
    }
  }
  else {
    if ((__flags & 0x40U) == 0) {
      if ((cVar16 == '\\') &&
         (cVar16 = *(char *)((int)&local_458->pw_name + 2), cVar16 == '/' || cVar16 == '\0'))
      goto LAB_41e2e2d2;
      local_470 = (passwd *)strchr((char *)local_458,0x2f);
      ppVar11 = local_458;
      if (local_470 == (passwd *)0x0) {
        ppVar9 = (passwd *)strchr((char *)local_458,0x5c);
        if (ppVar9 == (passwd *)0x0) goto LAB_41e2e624;
        sVar3 = strlen((char *)ppVar9);
        local_470 = (passwd *)((int)&ppVar9->pw_name + sVar3);
        uVar20 = (int)local_470 - (int)ppVar11;
      }
      else {
        uVar20 = (int)local_470 - (int)local_458;
        ppVar9 = memchr(local_458,0x5c,uVar20);
      }
LAB_41e2dd5e:
      ppVar11 = (passwd *)((int)&local_45c->pw_name + uVar20);
      if ((CARRY4((uint)local_45c,uVar20)) ||
         (iVar5 = __libc_alloca_cutoff(ppVar11), (passwd *)0x1000 < ppVar11 && iVar5 == 0)) {
        pcVar4 = malloc(uVar20);
        if (pcVar4 == (char *)0x0) goto LAB_41e2e47a;
        local_480 = (passwd *)0x1;
      }
      else {
        iVar5 = -(uVar20 + 7 & 0xfffffff8);
        local_480 = (passwd *)0x0;
        pcVar4 = (char *)((int)puVar23 + iVar5 + 8);
        puVar23 = (undefined4 *)((int)puVar23 + iVar5);
        local_45c = ppVar11;
      }
      if (ppVar9 == (passwd *)0x0) {
        puVar19 = mempcpy(pcVar4,(char *)((int)&local_458->pw_name + 1),uVar20 - 1);
        *puVar19 = 0;
      }
      else {
        pcVar13 = mempcpy(pcVar4,(char *)((int)&local_458->pw_name + 1),
                          (size_t)((int)ppVar9 + (-1 - (int)local_458)));
        while (pcVar6 = pcVar13, local_470 != ppVar9) {
          cVar16 = *(char *)&ppVar9->pw_name;
          ppVar11 = ppVar9;
          if (cVar16 == '\\') {
            ppVar11 = (passwd *)((int)&ppVar9->pw_name + 1);
            if (ppVar11 == local_470) {
              if (ppVar17 == (passwd *)0x0) {
                pcVar6 = pcVar13 + 1;
                *pcVar13 = '\\';
              }
              break;
            }
            cVar16 = *(char *)((int)&ppVar9->pw_name + 1);
          }
          *pcVar13 = cVar16;
          pcVar13 = pcVar13 + 1;
          ppVar9 = (passwd *)((int)&ppVar11->pw_name + 1);
        }
        *pcVar6 = '\0';
      }
    }
    else {
      local_470 = (passwd *)strchr((char *)local_458,0x2f);
      if (local_470 != (passwd *)0x0) {
        uVar20 = (int)local_470 - (int)local_458;
        ppVar9 = (passwd *)0x0;
        goto LAB_41e2dd5e;
      }
LAB_41e2e624:
      local_480 = (passwd *)0x0;
      pcVar4 = (char *)((int)&local_458->pw_name + 1);
      local_470 = (passwd *)0x0;
    }
    local_47c = ppVar17;
    local_430._4_4_ = (char **)0x400;
    local_478 = (passwd *)(local_430 + 8);
    local_474 = (passwd *)local_450;
    local_430._0_4_ = (passwd *)(local_430 + 8);
    do {
      uVar2 = local_430._4_4_;
      uVar1 = local_430._0_4_;
      *puVar23 = (passwd *)local_450;
      iVar5 = getpwnam_r(pcVar4,(passwd *)(local_450 + 4),(char *)uVar1,uVar2,(passwd **)*puVar23);
      ppVar17 = local_47c;
      if (iVar5 != 0x22) {
        if (local_480 != (passwd *)0x0) {
          free(pcVar4);
        }
        pcVar4 = local_474->pw_name;
        if (pcVar4 == (char *)0x0) {
          ppVar9 = (passwd *)0x0;
          if ((__flags & 0x4000U) != 0) goto LAB_41e2e024;
        }
        else {
          puVar19 = (undefined1 *)strlen(*(char **)(pcVar4 + 0x14));
          if (local_470 == (passwd *)0x0) {
            local_474 = local_470;
            local_464 = puVar19;
          }
          else {
            local_474 = (passwd *)strlen((char *)local_470);
            local_464 = puVar19 + (int)local_474;
          }
          if (local_468 != (passwd *)0x0) {
            free(local_458);
          }
          ppVar9 = (passwd *)(local_464 + 1);
          ppVar11 = (passwd *)((int)&ppVar9->pw_name + (int)&local_45c->pw_name);
          if (CARRY4((uint)local_45c,(uint)ppVar9)) {
LAB_41e2e79c:
            local_458 = malloc((size_t)ppVar9);
            if (local_458 == (passwd *)0x0) {
              local_454 = (passwd *)0x1;
              ppVar17 = (passwd *)local_430._0_4_;
              if ((passwd *)local_430._0_4_ == local_478) {
                return 1;
              }
              goto LAB_41e2dcfa;
            }
            local_468 = (passwd *)0x1;
          }
          else {
            local_468 = ppVar9;
            local_458 = ppVar11;
            iVar5 = __libc_alloca_cutoff(ppVar11);
            ppVar9 = local_468;
            if ((passwd *)0x1000 < local_458 && iVar5 == 0) goto LAB_41e2e79c;
            local_45c = local_458;
            local_468 = (passwd *)0x0;
            local_458 = (passwd *)((int)puVar23 + -((uint)(local_464 + 8) & 0xfffffff8) + 8);
            puVar23 = (undefined4 *)((int)puVar23 + -((uint)(local_464 + 8) & 0xfffffff8));
          }
          puVar19 = mempcpy(local_458,*(void **)(pcVar4 + 0x14),(size_t)puVar19);
          if (local_470 != (passwd *)0x0) {
            puVar19 = mempcpy(puVar19,local_470,(size_t)local_474);
          }
          ppVar9 = (passwd *)0x1;
          *puVar19 = 0;
        }
        if ((passwd *)local_430._0_4_ != local_478) {
          free((void *)local_430._0_4_);
        }
        goto LAB_41e2e310;
      }
      iVar5 = __libc_scratch_buffer_grow(local_430);
    } while (iVar5 != 0);
  }
LAB_41e2e47a:
  local_454 = (passwd *)0x1;
LAB_41e2dcf2:
  if (local_468 != (passwd *)0x0) {
    ppVar17 = local_458;
LAB_41e2dcfa:
    free(ppVar17);
  }
  return (int)local_454;
LAB_41e2db6a:
  pcVar7 = (char *)FUN_41df5c48(pcVar7 + 1,__flags);
  if (pcVar7 == (char *)0x0) goto LAB_41e2e126;
  goto LAB_41e2db78;
LAB_41e2e126:
  puVar19 = puVar22;
  if (local_46c == (char **)0x0) {
LAB_41e2e118:
    free(pcVar13);
LAB_41e2e11e:
    ppVar17 = (passwd *)__pglob->gl_pathc;
    __flags = __flags & 0xfffffbff;
    puVar23 = (undefined4 *)puVar19;
  }
  else {
    ppVar17 = (passwd *)__pglob->gl_pathc;
    __flags = __flags & 0xfffffbff;
  }
  goto LAB_41e2dc30;
code_r0x41e2deb2:
  if (uVar20 == 0x2a) goto switchD_41e2de14_caseD_0;
  goto LAB_41e2de08;
}
