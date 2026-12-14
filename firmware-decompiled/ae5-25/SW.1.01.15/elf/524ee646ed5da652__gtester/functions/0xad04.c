// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、g_log_set_always_fatal、FUN_0000abf8、exit、strncmp，使用字符串 "--g-fatal-warnings"，并访问全局量 LAB_0000b864，根据条件分支处理。
// 名称：FUN_0000ad04
// 地址：0xad04
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000ad04(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *local_14;
  uint local_10;
  uint local_c;

  uVar3 = *param_1;
  iVar4 = *param_2;
  local_c = 1;
  do {
    if (uVar3 <= local_c) {
LAB_0000b864:
      local_10 = 1;
      for (local_c = 1; local_c < uVar3; local_c = local_c + 1) {
        if (*(int *)(iVar4 + local_c * 4) != 0) {
          uVar2 = local_10 + 1;
          *(undefined4 *)(iVar4 + local_10 * 4) = *(undefined4 *)(iVar4 + local_c * 4);
          local_10 = uVar2;
          if (uVar2 <= local_c) {
            *(undefined4 *)(iVar4 + local_c * 4) = 0;
          }
        }
      }
      *param_1 = local_10;
      return;
    }
    iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"--g-fatal-warnings");
    if (iVar1 == 0) {
      uVar2 = g_log_set_always_fatal(5);
      g_log_set_always_fatal(uVar2 | 0x18);
      *(undefined4 *)(iVar4 + local_c * 4) = 0;
    }
    else {
      iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"--gtester-selftest");
      if (iVar1 == 0) {
        DAT_00015250 = 1;
        *(undefined4 *)(iVar4 + local_c * 4) = 0;
        goto LAB_0000b864;
      }
      iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"-h");
      if ((iVar1 == 0) || (iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"--help"), iVar1 == 0)) {
        FUN_0000abf8(0);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"-v");
      if ((iVar1 == 0) || (iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"--version"), iVar1 == 0))
      {
        FUN_0000abf8(1);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"--keep-going");
      if ((iVar1 == 0) || (iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"-k"), iVar1 == 0)) {
        DAT_0001522c = 0;
        *(undefined4 *)(iVar4 + local_c * 4) = 0;
      }
      else {
        iVar1 = strcmp("-p",*(char **)(iVar4 + local_c * 4));
        if ((iVar1 == 0) || (iVar1 = strncmp("-p=",*(char **)(iVar4 + local_c * 4),3), iVar1 == 0))
        {
          iVar1 = *(int *)(iVar4 + local_c * 4);
          if (*(char *)(iVar1 + 2) == '=') {
            DAT_00015270 = g_slist_prepend(DAT_00015270,iVar1 + 3);
          }
          else if (local_c + 1 < uVar3) {
            *(undefined4 *)(iVar4 + local_c * 4) = 0;
            DAT_00015270 = g_slist_prepend(DAT_00015270,*(undefined4 *)(iVar4 + (local_c + 1) * 4));
            local_c = local_c + 1;
          }
          *(undefined4 *)(iVar4 + local_c * 4) = 0;
        }
        else {
          iVar1 = strcmp("-s",*(char **)(iVar4 + local_c * 4));
          if ((iVar1 == 0) || (iVar1 = strncmp("-s=",*(char **)(iVar4 + local_c * 4),3), iVar1 == 0)
             ) {
            iVar1 = *(int *)(iVar4 + local_c * 4);
            if (*(char *)(iVar1 + 2) == '=') {
              DAT_00015274 = g_slist_prepend(DAT_00015274,iVar1 + 3);
            }
            else if (local_c + 1 < uVar3) {
              *(undefined4 *)(iVar4 + local_c * 4) = 0;
              DAT_00015274 = g_slist_prepend(DAT_00015274,*(undefined4 *)(iVar4 + (local_c + 1) * 4)
                                            );
              local_c = local_c + 1;
            }
            *(undefined4 *)(iVar4 + local_c * 4) = 0;
          }
          else {
            iVar1 = strcmp("--test-arg",*(char **)(iVar4 + local_c * 4));
            if ((iVar1 == 0) ||
               (iVar1 = strncmp("--test-arg=",*(char **)(iVar4 + local_c * 4),0xb), iVar1 == 0)) {
              iVar1 = *(int *)(iVar4 + local_c * 4);
              if (*(char *)(iVar1 + 10) == '=') {
                DAT_00015278 = g_slist_prepend(DAT_00015278,iVar1 + 0xb);
              }
              else if (local_c + 1 < uVar3) {
                *(undefined4 *)(iVar4 + local_c * 4) = 0;
                DAT_00015278 = g_slist_prepend(DAT_00015278,
                                               *(undefined4 *)(iVar4 + (local_c + 1) * 4));
                local_c = local_c + 1;
              }
              *(undefined4 *)(iVar4 + local_c * 4) = 0;
            }
            else {
              iVar1 = strcmp("-o",*(char **)(iVar4 + local_c * 4));
              if ((iVar1 == 0) ||
                 (iVar1 = strncmp("-o=",*(char **)(iVar4 + local_c * 4),3), iVar1 == 0)) {
                iVar1 = *(int *)(iVar4 + local_c * 4);
                if (*(char *)(iVar1 + 2) == '=') {
                  DAT_00015288 = iVar1 + 3;
                }
                else if (local_c + 1 < uVar3) {
                  *(undefined4 *)(iVar4 + local_c * 4) = 0;
                  DAT_00015288 = *(int *)(iVar4 + (local_c + 1) * 4);
                  local_c = local_c + 1;
                }
                *(undefined4 *)(iVar4 + local_c * 4) = 0;
              }
              else {
                iVar1 = strcmp("-m",*(char **)(iVar4 + local_c * 4));
                if ((iVar1 == 0) ||
                   (iVar1 = strncmp("-m=",*(char **)(iVar4 + local_c * 4),3), iVar1 == 0)) {
                  iVar1 = *(int *)(iVar4 + local_c * 4);
                  local_14 = "";
                  if (*(char *)(iVar1 + 2) == '=') {
                    local_14 = (char *)(iVar1 + 3);
                  }
                  else if (local_c + 1 < uVar3) {
                    *(undefined4 *)(iVar4 + local_c * 4) = 0;
                    local_14 = *(char **)(iVar4 + (local_c + 1) * 4);
                    local_c = local_c + 1;
                  }
                  iVar1 = strcmp(local_14,"perf");
                  if (iVar1 == 0) {
                    DAT_00015264 = 1;
                  }
                  else {
                    iVar1 = strcmp(local_14,"slow");
                    if ((iVar1 == 0) || (iVar1 = strcmp(local_14,"thorough"), iVar1 == 0)) {
                      DAT_00015230 = 0;
                    }
                    else {
                      iVar1 = strcmp(local_14,"quick");
                      if (iVar1 == 0) {
                        DAT_00015230 = 1;
                        DAT_00015264 = 0;
                      }
                      else {
                        iVar1 = strcmp(local_14,"undefined");
                        if (iVar1 == 0) {
                          DAT_00015234 = 1;
                        }
                        else {
                          iVar1 = strcmp(local_14,"no-undefined");
                          if (iVar1 != 0) {
                            g_log(&DAT_0000c388,4,"unknown test mode: -m %s",local_14);
                            do {
                    /* WARNING: Do nothing block with infinite loop */
                            } while( true );
                          }
                          DAT_00015234 = 0;
                        }
                      }
                    }
                  }
                  *(undefined4 *)(iVar4 + local_c * 4) = 0;
                }
                else {
                  iVar1 = strcmp("-q",*(char **)(iVar4 + local_c * 4));
                  if ((iVar1 == 0) ||
                     (iVar1 = strcmp("--quiet",*(char **)(iVar4 + local_c * 4)), iVar1 == 0)) {
                    DAT_00015244 = 1;
                    DAT_00015248 = 0;
                    *(undefined4 *)(iVar4 + local_c * 4) = 0;
                  }
                  else {
                    iVar1 = strcmp("--verbose",*(char **)(iVar4 + local_c * 4));
                    if (iVar1 == 0) {
                      DAT_00015244 = 0;
                      DAT_00015248 = 1;
                      *(undefined4 *)(iVar4 + local_c * 4) = 0;
                    }
                    else {
                      iVar1 = strcmp("-l",*(char **)(iVar4 + local_c * 4));
                      if (iVar1 == 0) {
                        DAT_0001524c = 1;
                        *(undefined4 *)(iVar4 + local_c * 4) = 0;
                      }
                      else {
                        iVar1 = strcmp("--seed",*(char **)(iVar4 + local_c * 4));
                        if ((iVar1 == 0) ||
                           (iVar1 = strncmp("--seed=",*(char **)(iVar4 + local_c * 4),7), iVar1 == 0
                           )) {
                          iVar1 = *(int *)(iVar4 + local_c * 4);
                          if (*(char *)(iVar1 + 6) == '=') {
                            DAT_00015268 = iVar1 + 7;
                          }
                          else if (local_c + 1 < uVar3) {
                            *(undefined4 *)(iVar4 + local_c * 4) = 0;
                            DAT_00015268 = *(int *)(iVar4 + (local_c + 1) * 4);
                            local_c = local_c + 1;
                          }
                          *(undefined4 *)(iVar4 + local_c * 4) = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_c = local_c + 1;
  } while( true );
}
