// 功能：实现 wordexp：中止执行流程或报告断言失败；调用 wordfree、calloc、free、getenv、FUN_41df97c4，使用字符串 "IFS"，并访问全局量 LAB_41dfb89c，按多分支选择处理路径。
// 名称：wordexp
// 地址：0x41dfb7ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int wordexp(char *__words,wordexp_t *__pwordexp,int __flags)

{
  byte bVar1;
  char **ppcVar2;
  byte *__s;
  char *pcVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  undefined4 *local_9c;
  wordexp_t *local_98;
  char **local_7c;
  int local_78;
  int local_74;
  undefined4 uStack_70;
  void *local_6c;
  undefined4 local_68;
  size_t local_64;
  char **local_60;
  size_t sStack_5c;
  wordexp_t local_58;
  glob_t local_4c;

  local_64 = __pwordexp->we_wordc;
  local_60 = __pwordexp->we_wordv;
  sStack_5c = __pwordexp->we_offs;
  local_74 = 0;
  uStack_70 = 0;
  local_6c = (void *)0x0;
  if (__flags << 0x1c < 0) {
    local_7c = (char **)0x0;
    wordfree(__pwordexp);
  }
  else {
    local_7c = local_60;
  }
  if ((__flags & 2U) == 0) {
    __pwordexp->we_wordc = 0;
    if ((__flags & 1U) == 0) {
      ppcVar2 = calloc(1,4);
      __pwordexp->we_wordv = ppcVar2;
      if (ppcVar2 == (char **)0x0) {
        free(local_6c);
        return 1;
      }
      __pwordexp->we_offs = 0;
    }
    else {
      ppcVar2 = calloc(__pwordexp->we_offs + 1,4);
      __pwordexp->we_wordv = ppcVar2;
      if (ppcVar2 == (char **)0x0) {
        free(local_6c);
        return __flags & 1U;
      }
    }
  }
  __s = (byte *)getenv("IFS");
  if (__s == (byte *)0x0) {
    __s = (byte *)&local_68;
    local_68 = 0xa0920;
  }
  else {
    bVar1 = *__s;
    pbVar8 = (byte *)&local_68;
    if (bVar1 != 0) {
      pbVar12 = __s;
      do {
        while( true ) {
          bVar13 = 0x1f < bVar1;
          if (bVar1 != 0x20) {
            bVar13 = bVar1 != 9;
          }
          if (bVar13 && (bVar1 != 0x20 && bVar1 != 10)) break;
          pbVar7 = (byte *)&local_68;
          if (&local_68 < pbVar8) {
            do {
              pbVar6 = pbVar7 + 1;
              if (*pbVar7 == bVar1) goto joined_r0x41dfbe18;
              pbVar7 = pbVar6;
            } while (pbVar6 != pbVar8);
          }
          else {
joined_r0x41dfbe18:
            if (pbVar7 != pbVar8) break;
          }
          pbVar7 = pbVar8 + 1;
          *pbVar8 = bVar1;
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
          pbVar8 = pbVar7;
          if (bVar1 == 0) goto LAB_41dfb89c;
        }
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
      } while (bVar1 != 0);
    }
LAB_41dfb89c:
    *pbVar8 = 0;
  }
  local_9c = &local_68;
  uVar11 = (uint)(byte)*__words;
  local_78 = 0;
  if (uVar11 != 0) {
    do {
      if (uVar11 < 0x61) {
        if (uVar11 < 0x22) goto switchD_41dfb8d8_caseD_23;
        switch(uVar11) {
        case 0x22:
          local_78 = local_78 + 1;
          bVar1 = __words[local_78];
          if (bVar1 != 0) {
            do {
              if (bVar1 == 0x5c) {
                iVar4 = FUN_41df97c4(&local_6c,&local_74,&uStack_70,__words,&local_78);
                if (iVar4 != 0) goto LAB_41dfba4c;
              }
              else {
                if (bVar1 < 0x5d) {
                  if (bVar1 == 0x22) goto LAB_41dfba8c;
                  if (bVar1 != 0x24) goto LAB_41dfbc2c;
                  iVar4 = FUN_41dfa618(&local_6c,&local_74,&uStack_70,__words,&local_78,__flags,
                                       __pwordexp,__s,local_9c,1);
                }
                else {
                  if (bVar1 != 0x60) {
LAB_41dfbc2c:
                    local_6c = (void *)FUN_41df9720(local_6c,&local_74,&uStack_70);
                    if (local_6c == (void *)0x0) {
                      local_6c = (void *)0x0;
LAB_41dfbc0c:
                      free(local_6c);
                      return 1;
                    }
                    goto LAB_41dfbb40;
                  }
                  local_78 = local_78 + 1;
                  iVar4 = FUN_41df9d78(&local_6c,&local_74,&uStack_70,__words,&local_78,__flags,0,0,
                                       0);
                }
                if (iVar4 != 0) goto LAB_41dfba4c;
              }
LAB_41dfbb40:
              local_78 = local_78 + 1;
              bVar1 = __words[local_78];
              if (bVar1 == 0) break;
            } while( true );
          }
LAB_41dfbb4e:
          iVar4 = 5;
          free(local_6c);
          goto LAB_41dfbb54;
        default:
          goto switchD_41dfb8d8_caseD_23;
        case 0x24:
          iVar4 = FUN_41dfa618(&local_6c,&local_74,&uStack_70,__words,&local_78,__flags,__pwordexp,
                               __s,local_9c,0);
          break;
        case 0x27:
          local_78 = local_78 + 1;
          cVar5 = __words[local_78];
          if (cVar5 == '\0') goto LAB_41dfbb4e;
          while (cVar5 != '\'') {
            local_6c = (void *)FUN_41df9720(local_6c,&local_74,&uStack_70);
            if (local_6c == (void *)0x0) goto LAB_41dfbc0c;
            local_78 = local_78 + 1;
            cVar5 = __words[local_78];
            if (cVar5 == '\0') goto LAB_41dfbb4e;
          }
LAB_41dfba8c:
          if ((local_74 == 0) && (iVar4 = FUN_41df96b4(__pwordexp), iVar4 != 0)) {
            return iVar4;
          }
          goto LAB_41dfb980;
        case 0x2a:
        case 0x3f:
        case 0x5b:
          local_58.we_wordc = 0;
          local_58.we_wordv = (char **)0x0;
          local_58.we_offs = 0;
          uVar11 = (uint)(byte)__words[local_78];
          if (uVar11 == 0) {
            iVar4 = local_78 + -1;
          }
          else {
            bVar13 = true;
            iVar10 = 0;
            do {
              iVar4 = local_78;
              pcVar3 = strchr((char *)__s,uVar11);
              if (pcVar3 != (char *)0x0) {
                iVar4 = iVar4 + -1;
                break;
              }
              if (uVar11 == 0x27) {
                if (iVar10 == 0) {
                  iVar10 = 1;
                }
                else {
                  if (iVar10 != 1) goto LAB_41dfbbca;
LAB_41dfbc46:
                  iVar10 = 0;
                }
              }
              else {
                if (uVar11 == 0x22) {
                  if (iVar10 == 0) {
                    iVar10 = 2;
                    goto LAB_41dfbbde;
                  }
                  if (iVar10 == 2) goto LAB_41dfbc46;
LAB_41dfbbca:
                  local_6c = (void *)FUN_41df9720(local_6c,&local_74,&uStack_70,uVar11);
                  if (local_6c == (void *)0x0) {
                    wordfree(&local_58);
                    if (bVar13) goto LAB_41dfbc0c;
                    goto LAB_41dfb980;
                  }
                }
                else if (uVar11 == 0x24 && iVar10 != 1) {
                  iVar4 = FUN_41dfa618(&local_6c,&local_74,&uStack_70,__words,&local_78,__flags,
                                       &local_58,__s,local_9c,iVar10 == 2);
                  if (iVar4 != 0) goto LAB_41dfba46;
                  bVar13 = false;
                }
                else {
                  if (uVar11 != 0x5c) goto LAB_41dfbbca;
                  if (iVar10 == 0) {
                    iVar4 = FUN_41df9790(&local_6c,&local_74,&uStack_70,__words,&local_78);
                  }
                  else {
                    iVar4 = FUN_41df97c4();
                  }
                  bVar13 = false;
                  if (iVar4 != 0) goto LAB_41dfba46;
                }
                iVar4 = local_78;
              }
LAB_41dfbbde:
              local_78 = iVar4 + 1;
              uVar11 = (uint)(byte)__words[local_78];
            } while (uVar11 != 0);
          }
          local_98 = &local_58;
          local_78 = iVar4;
          iVar4 = FUN_41df96b4(local_98,local_6c);
          local_74 = 0;
          uStack_70 = 0;
          local_6c = (void *)0x0;
          if (iVar4 == 0) {
            uVar11 = 0;
LAB_41dfbd16:
            local_98 = &local_58;
            if (uVar11 < local_58.we_wordc) {
              do {
                iVar4 = glob(local_58.we_wordv[uVar11],0x10,(__errfunc *)0x0,&local_4c);
                if (iVar4 != 0) {
                  if (iVar4 != 1) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("error == GLOB_NOSPACE","wordexp.c",0x18e,"do_parse_glob");
                  }
LAB_41dfbda4:
                  wordfree(local_98);
                  free(local_6c);
                  return 1;
                }
                if (*__s == 0) goto code_r0x41dfbd3a;
                if (local_6c != (void *)0x0) {
                  free(local_6c);
                  local_74 = 0;
                  uStack_70 = 0;
                  local_6c = (void *)0x0;
                }
                uVar9 = 0;
                if (local_4c.gl_pathc != 0) {
                  do {
                    pcVar3 = strdup(local_4c.gl_pathv[uVar9]);
                    if ((pcVar3 == (char *)0x0) ||
                       (iVar4 = FUN_41df96b4(__pwordexp,pcVar3), iVar4 != 0)) {
                      globfree(&local_4c);
                      goto LAB_41dfbda4;
                    }
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < local_4c.gl_pathc);
                }
                uVar11 = uVar11 + 1;
                globfree(&local_4c);
                if (local_58.we_wordc <= uVar11) break;
              } while( true );
            }
            wordfree(local_98);
            goto LAB_41dfb980;
          }
LAB_41dfba46:
          local_98 = &local_58;
          wordfree(local_98);
          goto LAB_41dfba4c;
        case 0x5c:
          iVar4 = FUN_41df9790(&local_6c,&local_74,&uStack_70,__words,&local_78);
          break;
        case 0x60:
          local_78 = local_78 + 1;
          iVar4 = FUN_41df9d78(&local_6c,&local_74,&uStack_70,__words,&local_78,__flags,__pwordexp,
                               __s,local_9c);
        }
joined_r0x41dfb97e:
        if (iVar4 != 0) {
LAB_41dfba4c:
          free(local_6c);
          if (iVar4 == 1) {
            return 1;
          }
LAB_41dfbb54:
          if ((__flags & 2U) == 0) {
            wordfree(__pwordexp);
          }
          __pwordexp->we_wordc = local_64;
          __pwordexp->we_wordv = local_7c;
          __pwordexp->we_offs = sStack_5c;
          return iVar4;
        }
      }
      else {
        if (uVar11 == 0x7e) {
          iVar4 = FUN_41dfa07c(&local_6c,&local_74,&uStack_70,__words,&local_78,__pwordexp->we_wordc
                              );
          goto joined_r0x41dfb97e;
        }
switchD_41dfb8d8_caseD_23:
        pcVar3 = strchr(" \t",uVar11);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strchr("\n|&;<>(){}",uVar11);
          if (pcVar3 != (char *)0x0) {
            iVar4 = 2;
            free(local_6c);
            goto LAB_41dfbb54;
          }
          local_6c = (void *)FUN_41df9720(local_6c,&local_74,&uStack_70,uVar11);
          if (local_6c == (void *)0x0) {
            return 1;
          }
        }
        else {
          if ((local_6c != (void *)0x0) && (iVar4 = FUN_41df96b4(__pwordexp), iVar4 != 0))
          goto LAB_41dfba4c;
          local_74 = 0;
          uStack_70 = 0;
          local_6c = (void *)0x0;
        }
      }
LAB_41dfb980:
      local_78 = local_78 + 1;
      uVar11 = (uint)(byte)__words[local_78];
    } while (uVar11 != 0);
  }
  if (local_6c == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_41df96b4(__pwordexp);
  }
  return iVar4;
code_r0x41dfbd3a:
  if (*local_4c.gl_pathv == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("globbuf.gl_pathv[0] != NULL","wordexp.c",0x195,"do_parse_glob");
  }
  local_6c = (void *)FUN_41dfa038(local_6c,&local_74,&uStack_70);
  uVar9 = (uint)(1 < local_4c.gl_pathc);
  if (1 < local_4c.gl_pathc) {
    do {
      if (local_6c == (void *)0x0) break;
      local_6c = (void *)FUN_41df9720(local_6c,&local_74,&uStack_70,0x20);
      if (local_6c != (void *)0x0) {
        local_6c = (void *)FUN_41dfa038(local_6c,&local_74,&uStack_70,local_4c.gl_pathv[uVar9]);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_4c.gl_pathc);
  }
  uVar11 = uVar11 + 1;
  globfree(&local_4c);
  if (local_6c == (void *)0x0) {
    iVar4 = 1;
    goto LAB_41dfba46;
  }
  goto LAB_41dfbd16;
}
