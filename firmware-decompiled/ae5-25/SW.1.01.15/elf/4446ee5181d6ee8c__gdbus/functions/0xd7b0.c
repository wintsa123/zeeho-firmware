// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a320、g_option_context_new、g_option_context_set_ignore_unknown_options、g_option_context_set_help_enabled、gettext，使用字符串 "introspect"，并访问全局量 DAT_0000f84c，根据条件分支处理。
// 名称：FUN_0000d7b0
// 地址：0xd7b0
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d7b0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  FUN_0000a320(param_1,param_2,"introspect",0,param_4);
  local_20 = g_option_context_new(0);
  if (param_3 != 0) {
    g_option_context_set_ignore_unknown_options(local_20,1);
  }
  g_option_context_set_help_enabled(local_20,0);
  uVar1 = gettext("Introspect a remote object.");
  g_option_context_set_summary(local_20,uVar1);
  g_option_context_add_main_entries(local_20,&DAT_0000f84c,"glib20");
  uVar1 = FUN_0000abbc();
  g_option_context_add_group(local_20,uVar1);
  local_14 = 0;
  if (((param_3 != 0) && (1 < *param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--dest"),
     iVar2 == 0)) {
    local_14 = 1;
    FUN_0000a11c(*param_1 + -1,param_1,param_2);
  }
  local_18 = 0;
  if (((param_3 != 0) && (1 < *param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--object-path"),
     iVar2 == 0)) {
    local_18 = 1;
    FUN_0000a11c(*param_1 + -1,param_1,param_2);
  }
  iVar2 = g_option_context_parse(local_20,param_1,param_2,0);
  if ((iVar2 == 0) && (param_3 == 0)) {
    local_24 = (char *)g_option_context_get_help(local_20,0,0);
    g_printerr(&DAT_0000ed2c,local_24);
    g_free(local_24);
  }
  else {
    local_28 = 0;
    local_10 = FUN_0000ac44(&local_28);
    if (local_10 == 0) {
      if (param_3 == 0) {
        uVar1 = gettext("Error connecting: %s\n");
        g_printerr(uVar1,*(undefined4 *)(local_28 + 8));
        g_error_free(local_28);
      }
      else {
        iVar2 = g_strcmp0(param_5,"--address");
        if (iVar2 == 0) {
          g_print("unix:\ntcp:\nnonce-tcp:\n");
        }
        else {
          g_print("--system \n--session \n--address \n");
        }
      }
    }
    else {
      iVar2 = g_dbus_connection_get_unique_name(local_10);
      if (iVar2 != 0) {
        if (local_14 != 0) {
          FUN_0000a8a8(local_10,0);
          goto LAB_0000dcfc;
        }
        if (DAT_0001031c == 0) {
          if (param_3 == 0) {
            uVar1 = gettext("Error: Destination is not specified\n");
            g_printerr(uVar1);
          }
          else {
            g_print("--dest \n");
          }
          goto LAB_0000dcfc;
        }
        if ((param_3 != 0) && (iVar2 = g_strcmp0("--dest",param_5), iVar2 == 0)) {
          uVar1 = g_str_has_prefix(DAT_0001031c,&DAT_0000ee50);
          FUN_0000a8a8(local_10,uVar1);
          goto LAB_0000dcfc;
        }
      }
      if (local_18 == 0) {
        if (DAT_00010320 == 0) {
          if (param_3 == 0) {
            uVar1 = gettext("Error: Object path is not specified\n");
            g_printerr(uVar1);
          }
          else {
            g_print("--object-path \n");
          }
        }
        else if ((param_3 == 0) || (iVar2 = g_strcmp0("--object-path",param_5), iVar2 != 0)) {
          if ((param_3 == 0) && (iVar2 = g_variant_is_object_path(DAT_00010320), iVar2 == 0)) {
            uVar1 = gettext("Error: %s is not a valid object path\n");
            g_printerr(uVar1,DAT_00010320);
          }
          else {
            if (((param_3 != 0) && (DAT_00010320 != 0)) && (DAT_00010328 == 0)) {
              g_print("--recurse \n");
            }
            if (((param_3 != 0) && (DAT_00010320 != 0)) && (DAT_0001032c == 0)) {
              g_print("--only-properties \n");
            }
            if ((param_3 == 0) && (iVar2 = FUN_0000d5ac(local_10,DAT_00010320,0), iVar2 != 0)) {
              local_c = 1;
            }
          }
        }
        else {
          local_24 = (char *)g_strdup(DAT_00010320);
          local_1c = strrchr(local_24,0x2f);
          if (local_1c != (char *)0x0) {
            if (local_1c == local_24) {
              local_1c = local_1c + 1;
            }
            *local_1c = '\0';
          }
          FUN_0000a644(local_10,DAT_0001031c,local_24);
          g_free(local_24);
        }
      }
      else {
        FUN_0000a644(local_10,DAT_0001031c,&DAT_0000ede0);
      }
    }
  }
LAB_0000dcfc:
  if (local_10 != 0) {
    g_object_unref(local_10);
  }
  g_option_context_free(local_20);
  return local_c;
}
