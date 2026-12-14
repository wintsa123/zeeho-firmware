// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_registry_get、gst_registry_get_plugin_list、gst_plugin_get_name、gst_registry_get_feature_list_by_plugin、gst_element_factory_get_type，使用字符串 "%s: %s (%s) "，并访问全局量 DAT_0000fbe0，根据条件分支处理。
// 名称：FUN_0000dd2c
// 地址：0xdd2c
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000dd2c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  uVar1 = gst_registry_get();
  piVar2 = (int *)gst_registry_get_plugin_list(uVar1);
  local_20 = piVar2;
  while (local_20 != (int *)0x0) {
    iVar6 = *local_20;
    if (local_20 == (int *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)local_20[1];
    }
    local_14 = local_14 + 1;
    if ((*(uint *)(iVar6 + 0x1c) & 0x20) == 0) {
      uVar1 = gst_registry_get();
      uVar3 = gst_plugin_get_name(iVar6);
      piVar4 = (int *)gst_registry_get_feature_list_by_plugin(uVar1,uVar3);
      local_24 = piVar4;
      while (local_24 != (int *)0x0) {
        if (*local_24 != 0) {
          piVar7 = (int *)*local_24;
          local_18 = local_18 + 1;
          iVar5 = gst_element_factory_get_type();
          if (piVar7 == (int *)0x0) {
            local_28 = 0;
          }
          else if ((*piVar7 == 0) || (*(int *)*piVar7 != iVar5)) {
            local_28 = g_type_check_instance_is_a(piVar7,iVar5);
          }
          else {
            local_28 = 1;
          }
          if (local_28 == 0) {
            iVar5 = gst_type_find_factory_get_type();
            if (piVar7 == (int *)0x0) {
              local_2c = 0;
            }
            else if ((*piVar7 == 0) || (*(int *)*piVar7 != iVar5)) {
              local_2c = g_type_check_instance_is_a(piVar7,iVar5);
            }
            else {
              local_2c = 1;
            }
            if (local_2c == 0) {
              if (param_1 == 0) {
                uVar1 = gst_plugin_get_name(iVar6);
                iVar5 = piVar7[5];
                uVar3 = g_type_name(*(undefined4 *)*piVar7);
                FUN_0000b0e0("%s:  %s (%s)\n",uVar1,iVar5,uVar3);
              }
            }
            else {
              if (param_1 == 0) {
                uVar1 = gst_plugin_get_name(iVar6);
                g_print("%s: %s: ",uVar1,piVar7[5]);
              }
              iVar5 = gst_type_find_factory_get_extensions(piVar7);
              if (iVar5 == 0) {
                if (param_1 == 0) {
                  g_print("no extensions\n");
                }
              }
              else {
                for (local_30 = 0; *(int *)(iVar5 + local_30 * 4) != 0; local_30 = local_30 + 1) {
                  if (param_1 == 0) {
                    if (local_30 == 0) {
                      puVar8 = &DAT_0000fbe0;
                    }
                    else {
                      puVar8 = &DAT_0000fbe4;
                    }
                    g_print(&DAT_0000fbf4,puVar8,*(undefined4 *)(iVar5 + local_30 * 4));
                  }
                }
                if (param_1 == 0) {
                  g_print(&DAT_0000fb64);
                }
              }
            }
          }
          else if (param_1 == 0) {
            uVar1 = gst_plugin_get_name(iVar6);
            iVar5 = piVar7[5];
            uVar3 = gst_element_factory_get_metadata(piVar7,"long-name");
            g_print("%s:  %s: %s\n",uVar1,iVar5,uVar3);
          }
          else {
            FUN_0000ed20(piVar7,1);
          }
        }
        if (local_24 == (int *)0x0) {
          local_24 = (int *)0x0;
        }
        else {
          local_24 = (int *)local_24[1];
        }
      }
      gst_plugin_feature_list_free(piVar4);
    }
    else {
      local_1c = local_1c + 1;
    }
  }
  gst_plugin_list_free(piVar2);
  g_print(&DAT_0000fb64);
  uVar1 = gettext("Total count: ");
  g_print(uVar1);
  uVar1 = ngettext("%d plugin","%d plugins",local_14);
  g_print(uVar1,local_14);
  if (local_1c != 0) {
    g_print(&DAT_00010674);
    uVar1 = ngettext("%d blacklist entry","%d blacklist entries",local_1c);
    g_print(uVar1,local_1c);
    g_print(" not shown)");
  }
  g_print(&DAT_0000fbe4);
  uVar1 = ngettext("%d feature","%d features",local_18);
  g_print(uVar1,local_18);
  g_print(&DAT_0000fb64);
  return;
}
