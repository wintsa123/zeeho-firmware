// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a320、g_option_context_new、g_option_context_set_help_enabled、gettext、g_option_context_set_summary，使用字符串 "Emit a signal."，并访问全局量 DAT_0000f184，根据条件分支处理。
// 名称：FUN_0000b160
// 地址：0xb160
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4
FUN_0000b160(uint *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_74 [64];
  int local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  FUN_0000a320(param_1,param_2,&DAT_0000f184);
  local_28 = g_option_context_new(0);
  g_option_context_set_help_enabled(local_28,0);
  uVar1 = gettext("Emit a signal.");
  g_option_context_set_summary(local_28,uVar1);
  g_option_context_add_main_entries(local_28,&DAT_0000f114,"glib20");
  uVar1 = FUN_0000abbc();
  g_option_context_add_group(local_28,uVar1);
  iVar2 = g_option_context_parse(local_28,param_1,param_2,0);
  if ((iVar2 == 0) && (param_3 == 0)) {
    local_2c = (char *)g_option_context_get_help(local_28,0,0);
    g_printerr(&DAT_0000ed2c,local_2c);
    g_free(local_2c);
  }
  else {
    local_34 = 0;
    local_10 = FUN_0000ac44(&local_34);
    if (local_10 == 0) {
      if (param_3 == 0) {
        uVar1 = gettext("Error connecting: %s\n");
        g_printerr(uVar1,*(undefined4 *)(local_34 + 8));
        g_error_free(local_34);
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
    else if (param_3 == 0) {
      if (DAT_00010308 == 0) {
        uVar1 = gettext("Error: object path not specified.\n");
        g_printerr(uVar1);
      }
      else {
        iVar2 = g_variant_is_object_path(DAT_00010308);
        if (iVar2 == 0) {
          uVar1 = gettext("Error: %s is not a valid object path\n");
          g_printerr(uVar1,DAT_00010308);
        }
        else if (DAT_0001030c == (char *)0x0) {
          uVar1 = gettext("Error: signal not specified.\n");
          g_printerr(uVar1);
        }
        else {
          local_2c = strrchr(DAT_0001030c,0x2e);
          if (local_2c == (char *)0x0) {
            uVar1 = gettext("Error: signal must be the fully-qualified name.\n");
            g_printerr(uVar1);
          }
          else {
            local_1c = g_strdup(local_2c + 1);
            local_18 = g_strndup(DAT_0001030c,(int)local_2c - (int)DAT_0001030c);
            iVar2 = g_dbus_is_interface_name(local_18);
            if (iVar2 == 0) {
              uVar1 = gettext("Error: %s is not a valid interface name\n");
              g_printerr(uVar1,local_18);
            }
            else {
              iVar2 = g_dbus_is_member_name(local_1c);
              if (iVar2 == 0) {
                uVar1 = gettext("Error: %s is not a valid member name\n");
                g_printerr(uVar1,local_1c);
              }
              else if ((DAT_00010304 == 0) ||
                      (iVar2 = g_dbus_is_unique_name(DAT_00010304), iVar2 != 0)) {
                g_variant_builder_init(auStack_74,&DAT_0000f31c);
                for (local_20 = 1; local_20 < *param_1; local_20 = local_20 + 1) {
                  local_34 = 0;
                  local_24 = g_variant_parse(0,*(undefined4 *)(*param_2 + local_20 * 4),0,0,
                                             &local_34);
                  if (local_24 == 0) {
                    local_30 = g_variant_parse_error_print_context
                                         (local_34,*(undefined4 *)(*param_2 + local_20 * 4));
                    g_error_free(local_34);
                    local_34 = 0;
                    local_24 = FUN_0000b06c(0,*(undefined4 *)(*param_2 + local_20 * 4),&local_34);
                    if (local_24 == 0) {
                      uVar1 = gettext("Error parsing parameter %d: %s\n");
                      g_printerr(uVar1,local_20,local_30);
                      g_error_free(local_34);
                      g_free(local_30);
                      g_variant_builder_clear(auStack_74);
                      goto LAB_0000b718;
                    }
                    g_free(local_30);
                  }
                  g_variant_builder_add_value(auStack_74,local_24);
                }
                local_14 = g_variant_builder_end(auStack_74);
                if (local_14 != 0) {
                  local_14 = g_variant_ref_sink(local_14);
                }
                iVar2 = g_dbus_connection_emit_signal
                                  (local_10,DAT_00010304,DAT_00010308,local_18,local_1c,local_14,
                                   &local_34);
                if (iVar2 == 0) {
                  uVar1 = gettext("Error: %s\n");
                  g_printerr(uVar1,*(undefined4 *)(local_34 + 8));
                  g_error_free(local_34);
                }
                else {
                  iVar2 = g_dbus_connection_flush_sync(local_10,0,&local_34);
                  if (iVar2 == 0) {
                    uVar1 = gettext("Error flushing connection: %s\n");
                    g_printerr(uVar1,*(undefined4 *)(local_34 + 8));
                    g_error_free(local_34);
                  }
                  else {
                    local_c = 1;
                  }
                }
              }
              else {
                uVar1 = gettext("Error: %s is not a valid unique bus name.\n");
                g_printerr(uVar1,DAT_00010304);
              }
            }
          }
        }
      }
    }
  }
LAB_0000b718:
  if (local_10 != 0) {
    g_object_unref(local_10);
  }
  if (local_14 != 0) {
    g_variant_unref(local_14);
  }
  g_free(local_18);
  g_free(local_1c);
  g_option_context_free(local_28);
  return local_c;
}
