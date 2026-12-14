// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a320、g_option_context_new、g_option_context_set_help_enabled、gettext、g_option_context_set_summary，使用字符串 "Invoke a method on a remote object."，并访问全局量 DAT_0000f474，根据条件分支处理。
// 名称：FUN_0000b7c4
// 地址：0xb7c4
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4
FUN_0000b7c4(uint *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a0 [64];
  int local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  char *local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  char *local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = (int *)0x0;
  FUN_0000a320(param_1,param_2,&DAT_0000f474);
  local_4c = g_option_context_new(0);
  g_option_context_set_help_enabled(local_4c,0);
  uVar1 = gettext("Invoke a method on a remote object.");
  g_option_context_set_summary(local_4c,uVar1);
  g_option_context_add_main_entries(local_4c,&DAT_0000f3e8,"glib20");
  uVar1 = FUN_0000abbc();
  g_option_context_add_group(local_4c,uVar1);
  local_30 = 0;
  if (((param_3 != 0) && (1 < (int)*param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--dest"),
     iVar2 == 0)) {
    local_30 = 1;
    FUN_0000a11c(*param_1 - 1,param_1,param_2);
  }
  local_34 = 0;
  if (((param_3 != 0) && (1 < (int)*param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--object-path"),
     iVar2 == 0)) {
    local_34 = 1;
    FUN_0000a11c(*param_1 - 1,param_1,param_2);
  }
  local_38 = 0;
  if (((param_3 != 0) && (1 < (int)*param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--method"),
     iVar2 == 0)) {
    local_38 = 1;
    FUN_0000a11c(*param_1 - 1,param_1,param_2);
  }
  iVar2 = g_option_context_parse(local_4c,param_1,param_2,0);
  if ((iVar2 == 0) && (param_3 == 0)) {
    local_50 = (char *)g_option_context_get_help(local_4c,0,0);
    g_printerr(&DAT_0000ed2c,local_50);
    g_free(local_50);
  }
  else {
    local_60 = 0;
    local_18 = FUN_0000ac44(&local_60);
    if (local_18 == 0) {
      if (param_3 == 0) {
        uVar1 = gettext("Error connecting: %s\n");
        g_printerr(uVar1,*(undefined4 *)(local_60 + 8));
        g_error_free(local_60);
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
      iVar2 = g_dbus_connection_get_unique_name(local_18);
      if (iVar2 != 0) {
        if (local_30 != 0) {
          FUN_0000a8a8(local_18,0);
          goto LAB_0000c298;
        }
        if (DAT_00010310 == 0) {
          if (param_3 == 0) {
            uVar1 = gettext("Error: Destination is not specified\n");
            g_printerr(uVar1);
          }
          else {
            g_print("--dest \n");
          }
          goto LAB_0000c298;
        }
        if ((param_3 != 0) && (iVar2 = g_strcmp0("--dest",param_5), iVar2 == 0)) {
          uVar1 = g_str_has_prefix(DAT_00010310,&DAT_0000ee50);
          FUN_0000a8a8(local_18,uVar1);
          goto LAB_0000c298;
        }
      }
      if (local_34 == 0) {
        if (DAT_00010314 == 0) {
          if (param_3 == 0) {
            uVar1 = gettext("Error: Object path is not specified\n");
            g_printerr(uVar1);
          }
          else {
            g_print("--object-path \n");
          }
        }
        else if ((param_3 == 0) || (iVar2 = g_strcmp0("--object-path",param_5), iVar2 != 0)) {
          if ((param_3 == 0) && (iVar2 = g_variant_is_object_path(DAT_00010314), iVar2 == 0)) {
            uVar1 = gettext("Error: %s is not a valid object path\n");
            g_printerr(uVar1,DAT_00010314);
          }
          else if (local_38 == 0) {
            if (DAT_00010318 == (char *)0x0) {
              if (param_3 == 0) {
                uVar1 = gettext("Error: Method name is not specified\n");
                g_printerr(uVar1);
              }
              else {
                g_print("--method \n");
              }
            }
            else if ((param_3 == 0) || (iVar2 = g_strcmp0("--method",param_5), iVar2 != 0)) {
              local_50 = strrchr(DAT_00010318,0x2e);
              if ((param_3 == 0) && (local_50 == (char *)0x0)) {
                uVar1 = gettext("Error: Method name \'%s\' is invalid\n");
                g_printerr(uVar1,DAT_00010318);
              }
              else {
                local_24 = g_strdup(local_50 + 1);
                local_20 = g_strndup(DAT_00010318,(int)local_50 - (int)DAT_00010318);
                if (param_3 == 0) {
                  local_2c = (int *)FUN_0000ae18(local_18,DAT_00010310,DAT_00010314,local_20,
                                                 local_24,&local_60);
                  if (local_2c == (int *)0x0) {
                    g_error_free(local_60);
                    local_60 = 0;
                  }
                  g_variant_builder_init(auStack_a0,&DAT_0000f31c);
                  for (local_3c = 1; local_3c < *param_1; local_3c = local_3c + 1) {
                    local_48 = 0;
                    if (local_2c != (int *)0x0) {
                      if (local_3c - 1 < (uint)local_2c[1]) {
                        local_48 = *(int *)(*local_2c + (local_3c + 0x3fffffff) * 4);
                      }
                      else if (local_3c - 1 == local_2c[1]) {
                        g_printerr("Warning: Introspection data indicates %d parameters but more was passed\n"
                                   ,local_2c[1]);
                      }
                    }
                    local_60 = 0;
                    local_44 = g_variant_parse(local_48,*(undefined4 *)(*param_2 + local_3c * 4),0,0
                                               ,&local_60);
                    if (local_44 == 0) {
                      local_54 = g_variant_parse_error_print_context
                                           (local_60,*(undefined4 *)(*param_2 + local_3c * 4));
                      g_error_free(local_60);
                      local_60 = 0;
                      local_44 = FUN_0000b06c(local_48,*(undefined4 *)(*param_2 + local_3c * 4),
                                              &local_60);
                      if (local_44 == 0) {
                        if (local_48 == 0) {
                          uVar1 = gettext("Error parsing parameter %d: %s\n");
                          g_printerr(uVar1,local_3c,local_54);
                        }
                        else {
                          local_50 = (char *)g_variant_type_dup_string(local_48);
                          uVar1 = gettext("Error parsing parameter %d of type \'%s\': %s\n");
                          g_printerr(uVar1,local_3c,local_50,local_54);
                          g_free(local_50);
                        }
                        g_error_free(local_60);
                        g_variant_builder_clear(auStack_a0);
                        g_free(local_54);
                        goto LAB_0000c298;
                      }
                      g_free(local_54);
                    }
                    g_variant_builder_add_value(auStack_a0,local_44);
                  }
                  local_1c = g_variant_builder_end(auStack_a0);
                  if (local_1c != 0) {
                    local_1c = g_variant_ref_sink(local_1c);
                  }
                  if (DAT_000102ec < 1) {
                    iVar2 = DAT_000102ec;
                  }
                  else {
                    iVar2 = DAT_000102ec * 1000;
                  }
                  local_28 = g_dbus_connection_call_sync
                                       (local_18,DAT_00010310,DAT_00010314,local_20,local_24,
                                        local_1c,0,0,iVar2,0,&local_60);
                  if (local_28 == 0) {
                    if (local_60 != 0) {
                      uVar1 = gettext("Error: %s\n");
                      g_printerr(uVar1,*(undefined4 *)(local_60 + 8));
                      g_error_free(local_60);
                    }
                    if (local_2c != (int *)0x0) {
                      local_58 = (undefined4 *)g_string_new(0);
                      for (local_3c = 0; local_3c < (uint)local_2c[1]; local_3c = local_3c + 1) {
                        local_5c = *(undefined4 *)(*local_2c + local_3c * 4);
                        uVar1 = g_variant_type_peek_string(local_5c);
                        uVar3 = g_variant_type_get_string_length(local_5c);
                        g_string_append_len(local_58,uVar1,uVar3);
                      }
                      g_printerr("(According to introspection data, you need to pass \'%s\')\n",
                                 *local_58);
                      g_string_free(local_58,1);
                    }
                  }
                  else {
                    local_50 = (char *)g_variant_print(local_28,1);
                    g_print(&DAT_0000f640,local_50);
                    g_free(local_50);
                    local_14 = 1;
                  }
                }
              }
            }
            else {
              FUN_0000a400(local_18,DAT_00010310,DAT_00010314);
            }
          }
          else {
            FUN_0000a400(local_18,DAT_00010310,DAT_00010314);
          }
        }
        else {
          local_50 = (char *)g_strdup(DAT_00010314);
          local_40 = strrchr(local_50,0x2f);
          if (local_40 != (char *)0x0) {
            if (local_40 == local_50) {
              local_40 = local_40 + 1;
            }
            *local_40 = '\0';
          }
          FUN_0000a644(local_18,DAT_00010310,local_50);
          g_free(local_50);
        }
      }
      else {
        FUN_0000a644(local_18,DAT_00010310,&DAT_0000ede0);
      }
    }
  }
LAB_0000c298:
  if (local_2c != (int *)0x0) {
    g_ptr_array_unref(local_2c);
  }
  if (local_28 != 0) {
    g_variant_unref(local_28);
  }
  if (local_18 != 0) {
    g_object_unref(local_18);
  }
  if (local_1c != 0) {
    g_variant_unref(local_1c);
  }
  g_free(local_20);
  g_free(local_24);
  g_option_context_free(local_4c);
  return local_14;
}
