// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0000c394、g_print、FUN_0000cbe4、g_variant_is_object_path、g_strcmp0，使用字符串 "(not set)"，并访问全局量 DAT_0000f654，根据条件分支处理。
// 名称：FUN_0000d174
// 地址：0xd174
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000d174(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5,
                 int param_6)

{
  int iVar1;
  undefined4 local_14;
  char *local_10;
  int local_c;

  local_10 = param_5;
  if (*(int *)(param_3 + 4) != 0) {
    local_10 = *(char **)(param_3 + 4);
  }
  for (local_c = 0;
      (*(int *)(param_3 + 0x10) != 0 && (*(int *)(*(int *)(param_3 + 0x10) + local_c * 4) != 0));
      local_c = local_c + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_3 + 0x10) + local_c * 4),param_4,0);
  }
  if (local_10 == (char *)0x0) {
    local_10 = "(not set)";
  }
  g_print("%*snode %s",param_4,&DAT_0000f654,local_10);
  if ((*(int *)(param_3 + 8) == 0) && (*(int *)(param_3 + 0xc) == 0)) {
    g_print(&DAT_0000f7b8);
  }
  else {
    g_print(&DAT_0000f780);
    for (local_c = 0;
        (*(int *)(param_3 + 8) != 0 && (*(int *)(*(int *)(param_3 + 8) + local_c * 4) != 0));
        local_c = local_c + 1) {
      if (DAT_0001032c == 0) {
        FUN_0000cbe4(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 8) + local_c * 4),
                     param_4 + 2,param_5);
      }
      else if ((*(int *)(*(int *)(*(int *)(param_3 + 8) + local_c * 4) + 0x10) != 0) &&
              (**(int **)(*(int *)(*(int *)(param_3 + 8) + local_c * 4) + 0x10) != 0)) {
        FUN_0000cbe4(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 8) + local_c * 4),
                     param_4 + 2,param_5);
      }
    }
    for (local_c = 0;
        (*(int *)(param_3 + 0xc) != 0 && (*(int *)(*(int *)(param_3 + 0xc) + local_c * 4) != 0));
        local_c = local_c + 1) {
      if (param_6 == 0) {
        FUN_0000d174(0,0,*(undefined4 *)(*(int *)(param_3 + 0xc) + local_c * 4),param_4 + 2,0,0);
      }
      else {
        iVar1 = g_variant_is_object_path
                          (*(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + local_c * 4) + 4));
        if (iVar1 == 0) {
          iVar1 = g_strcmp0(param_5,&DAT_0000ede0);
          if (iVar1 == 0) {
            local_14 = g_strdup_printf(&DAT_0000ede4,
                                       *(undefined4 *)
                                        (*(int *)(*(int *)(param_3 + 0xc) + local_c * 4) + 4));
          }
          else {
            local_14 = g_strdup_printf("%s/%s",param_5,
                                       *(undefined4 *)
                                        (*(int *)(*(int *)(param_3 + 0xc) + local_c * 4) + 4));
          }
          FUN_0000d5ac(param_1,local_14,param_4 + 2);
        }
        else {
          local_14 = g_strdup(*(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + local_c * 4) + 4));
          iVar1 = g_str_has_prefix(local_14,param_5);
          if (iVar1 == 0) {
            g_print("Skipping path %s that is not enclosed by parent %s\n",local_14,param_5);
          }
          else {
            FUN_0000d5ac(param_1,local_14,param_4 + 2);
          }
        }
        g_free(local_14);
      }
    }
    g_print("%*s};\n",param_4,&DAT_0000f654);
  }
  return;
}
