// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_log_set_always_fatal、g_malloc_n、memcpy、FUN_00008a60、g_type_name，使用字符串 "-s"，并访问全局量 DAT_00009460，根据条件分支处理。
// 名称：FUN_00008dfc
// 地址：0x8dfc
// 组件：gobject-query
// 反编译器：Ghidra 12.2

undefined4 FUN_00008dfc(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  char *local_1c;
  undefined *local_18;
  int local_14;

  bVar1 = false;
  bVar2 = false;
  local_18 = &DAT_00009460;
  DAT_00011874 = stdout;
  uVar3 = g_log_set_always_fatal(5);
  g_log_set_always_fatal(uVar3 | 0x18);
  DAT_00011878 = 0x50;
  local_14 = 1;
  do {
    if (param_1 <= local_14) {
      if ((bVar1) || (bVar2)) {
        if (DAT_00011870 == (undefined1 *)0x0) {
          DAT_00011870 = (undefined1 *)g_malloc_n(2,1);
          *DAT_00011870 = 0;
          memcpy(DAT_00011870,&DAT_0000944c,2);
        }
        if (bVar2) {
          FUN_00008a60(DAT_00011878,0,local_18);
        }
        if (bVar1) {
          DAT_00011878 = 0xffffffff;
          for (local_14 = 0; local_14 < 0x3fd; local_14 = local_14 + 4) {
            iVar5 = g_type_name(local_14);
            if (iVar5 != 0) {
              FUN_00008a60(local_14,0,local_18);
            }
          }
        }
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00008cd8(*(undefined4 *)(param_2 + (local_14 + 0x3fffffff) * 4));
      }
      return uVar4;
    }
    iVar5 = strcmp("-s",*(char **)(param_2 + local_14 * 4));
    if (iVar5 == 0) {
      local_14 = local_14 + 1;
      if (local_14 < param_1) {
        DAT_00011858 = atoi(*(char **)(param_2 + local_14 * 4));
      }
    }
    else {
      iVar5 = strcmp("-i",*(char **)(param_2 + local_14 * 4));
      if (iVar5 == 0) {
        local_14 = local_14 + 1;
        if (local_14 < param_1) {
          for (local_1c = *(char **)(param_2 + local_14 * 4); *local_1c != '\0';
              local_1c = local_1c + 1) {
          }
          local_20 = (int)local_1c - *(int *)(param_2 + local_14 * 4);
          DAT_00011870 = (undefined1 *)g_malloc_n(local_20 + 1,1);
          *DAT_00011870 = 0;
          while (local_20 != 0) {
            local_20 = local_20 + -1;
            memcpy(DAT_00011870,&DAT_0000944c,2);
          }
        }
      }
      else {
        iVar5 = strcmp("-b",*(char **)(param_2 + local_14 * 4));
        if (iVar5 == 0) {
          local_14 = local_14 + 1;
          if (local_14 < param_1) {
            local_18 = *(undefined **)(param_2 + local_14 * 4);
          }
        }
        else {
          iVar5 = strcmp("-r",*(char **)(param_2 + local_14 * 4));
          if (iVar5 == 0) {
            local_14 = local_14 + 1;
            if (local_14 < param_1) {
              DAT_00011878 = g_type_from_name(*(undefined4 *)(param_2 + local_14 * 4));
            }
          }
          else {
            iVar5 = strcmp("-n",*(char **)(param_2 + local_14 * 4));
            if (iVar5 == 0) {
              DAT_0001185c = 0;
            }
            else {
              iVar5 = strcmp("froots",*(char **)(param_2 + local_14 * 4));
              if (iVar5 == 0) {
                bVar1 = true;
              }
              else {
                iVar5 = strcmp("tree",*(char **)(param_2 + local_14 * 4));
                if (iVar5 != 0) {
                  iVar5 = strcmp("-h",*(char **)(param_2 + local_14 * 4));
                  if (iVar5 == 0) {
                    uVar4 = FUN_00008cd8(0);
                    return uVar4;
                  }
                  iVar5 = strcmp("--help",*(char **)(param_2 + local_14 * 4));
                  if (iVar5 == 0) {
                    uVar4 = FUN_00008cd8(0);
                    return uVar4;
                  }
                  uVar4 = FUN_00008cd8(*(undefined4 *)(param_2 + local_14 * 4));
                  return uVar4;
                }
                bVar2 = true;
              }
            }
          }
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}
