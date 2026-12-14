// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strncmp、g_strdup、FUN_0000c278、exit，使用字符串 "--header"，并访问全局量 DAT_00016eec，根据条件分支处理。
// 名称：FUN_0000bbbc
// 地址：0xbbbc
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void FUN_0000bbbc(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_10;
  uint local_c;

  uVar3 = *param_1;
  iVar4 = *param_2;
  local_c = 1;
  do {
    if (uVar3 <= local_c) {
      local_10 = 0;
      for (local_c = 1; local_c < uVar3; local_c = local_c + 1) {
        if (local_10 == 0) {
          if (*(int *)(iVar4 + local_c * 4) == 0) {
            local_10 = local_c;
          }
        }
        else if (*(int *)(iVar4 + local_c * 4) != 0) {
          *(undefined4 *)(iVar4 + local_10 * 4) = *(undefined4 *)(iVar4 + local_c * 4);
          *(undefined4 *)(iVar4 + local_c * 4) = 0;
          local_10 = local_10 + 1;
        }
      }
      if (local_10 != 0) {
        *param_1 = local_10;
      }
      return;
    }
    iVar1 = strcmp("--header",*(char **)(iVar4 + local_c * 4));
    if (iVar1 == 0) {
      DAT_00016eec = 1;
      *(undefined4 *)(iVar4 + local_c * 4) = 0;
    }
    else {
      iVar1 = strcmp("--body",*(char **)(iVar4 + local_c * 4));
      if (iVar1 == 0) {
        DAT_00016ef0 = 1;
        *(undefined4 *)(iVar4 + local_c * 4) = 0;
      }
      else {
        iVar1 = strcmp("--skip-source",*(char **)(iVar4 + local_c * 4));
        if (iVar1 == 0) {
          DAT_00016efc = 1;
          *(undefined4 *)(iVar4 + local_c * 4) = 0;
        }
        else {
          iVar1 = strcmp("--nostdinc",*(char **)(iVar4 + local_c * 4));
          if (iVar1 == 0) {
            DAT_00016ed4 = 0;
            *(undefined4 *)(iVar4 + local_c * 4) = 0;
          }
          else {
            iVar1 = strcmp("--stdinc",*(char **)(iVar4 + local_c * 4));
            if (iVar1 == 0) {
              DAT_00016ed4 = 1;
              *(undefined4 *)(iVar4 + local_c * 4) = 0;
            }
            else {
              iVar1 = strcmp("--internal",*(char **)(iVar4 + local_c * 4));
              if (iVar1 == 0) {
                DAT_00016ef4 = 1;
                *(undefined4 *)(iVar4 + local_c * 4) = 0;
              }
              else {
                iVar1 = strcmp("--valist-marshallers",*(char **)(iVar4 + local_c * 4));
                if (iVar1 == 0) {
                  DAT_00016ef8 = 1;
                  *(undefined4 *)(iVar4 + local_c * 4) = 0;
                }
                else {
                  iVar1 = strcmp("--prefix",*(char **)(iVar4 + local_c * 4));
                  if ((iVar1 == 0) ||
                     (iVar1 = strncmp("--prefix=",*(char **)(iVar4 + local_c * 4),9), iVar1 == 0)) {
                    iVar1 = *(int *)(iVar4 + local_c * 4);
                    if (*(char *)(iVar1 + 8) == '=') {
                      DAT_00016ed0 = g_strdup(iVar1 + 9);
                    }
                    else if (local_c + 1 < uVar3) {
                      DAT_00016ed0 = g_strdup(*(undefined4 *)(iVar4 + (local_c + 1) * 4));
                      *(undefined4 *)(iVar4 + local_c * 4) = 0;
                      local_c = local_c + 1;
                    }
                    *(undefined4 *)(iVar4 + local_c * 4) = 0;
                  }
                  else {
                    iVar1 = strcmp("-h",*(char **)(iVar4 + local_c * 4));
                    if ((iVar1 == 0) ||
                       ((iVar1 = strcmp("-?",*(char **)(iVar4 + local_c * 4)), iVar1 == 0 ||
                        (iVar1 = strcmp("--help",*(char **)(iVar4 + local_c * 4)), iVar1 == 0)))) {
                      FUN_0000c278(stderr,1);
                      *(undefined4 *)(iVar4 + local_c * 4) = 0;
                    /* WARNING: Subroutine does not return */
                      exit(0);
                    }
                    iVar1 = strcmp("-v",*(char **)(iVar4 + local_c * 4));
                    if ((iVar1 == 0) ||
                       (iVar1 = strcmp("--version",*(char **)(iVar4 + local_c * 4)), iVar1 == 0)) {
                      FUN_0000c278(stderr,0);
                      *(undefined4 *)(iVar4 + local_c * 4) = 0;
                    /* WARNING: Subroutine does not return */
                      exit(0);
                    }
                    iVar1 = strcmp(*(char **)(iVar4 + local_c * 4),"--g-fatal-warnings");
                    if (iVar1 == 0) {
                      uVar2 = g_log_set_always_fatal(5);
                      g_log_set_always_fatal(uVar2 | 0x18);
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
    local_c = local_c + 1;
  } while( true );
}
