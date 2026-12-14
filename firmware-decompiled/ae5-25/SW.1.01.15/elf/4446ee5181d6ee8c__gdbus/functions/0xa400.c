// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_variant_type_checked_、g_dbus_connection_call_sync、gettext、g_printerr、g_error_free，使用字符串 "org.freedesktop.DBus.Introspectable"，并访问全局量 DAT_0000ed60，根据条件分支处理。
// 名称：FUN_0000a400
// 地址：0xa400
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000a400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_24 = 0;
  uVar1 = g_variant_type_checked_(&DAT_0000ed60);
  local_14 = g_dbus_connection_call_sync
                       (param_1,param_2,param_3,"org.freedesktop.DBus.Introspectable","Introspect",0
                        ,uVar1,0,3000,0,&local_24);
  if (local_14 == 0) {
    uVar1 = gettext("Error: %s\n");
    g_printerr(uVar1,*(undefined4 *)(local_24 + 8));
    g_error_free(local_24);
  }
  else {
    g_variant_get(local_14,&DAT_0000eda0,&local_28);
    local_24 = 0;
    local_18 = g_dbus_node_info_new_for_xml(local_28,&local_24);
    g_variant_unref(local_14);
    if (local_18 == 0) {
      uVar1 = gettext("Error parsing introspection XML: %s\n");
      g_printerr(uVar1,*(undefined4 *)(local_24 + 8));
      g_error_free(local_24);
    }
    else {
      for (local_c = 0;
          (*(int *)(local_18 + 8) != 0 && (*(int *)(*(int *)(local_18 + 8) + local_c * 4) != 0));
          local_c = local_c + 1) {
        local_1c = *(int *)(*(int *)(local_18 + 8) + local_c * 4);
        for (local_10 = 0;
            (*(int *)(local_1c + 8) != 0 && (*(int *)(*(int *)(local_1c + 8) + local_10 * 4) != 0));
            local_10 = local_10 + 1) {
          local_20 = *(int *)(*(int *)(local_1c + 8) + local_10 * 4);
          g_print("%s.%s \n",*(undefined4 *)(local_1c + 4),*(undefined4 *)(local_20 + 4));
        }
      }
      g_dbus_node_info_unref(local_18);
    }
  }
  return;
}
