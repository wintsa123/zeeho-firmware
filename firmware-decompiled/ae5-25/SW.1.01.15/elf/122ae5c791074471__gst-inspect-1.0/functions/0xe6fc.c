// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_registry_get、gst_plugin_get_name、gst_registry_get_feature_list_by_plugin、gst_element_factory_get_type、g_type_check_instance_is_a，使用字符串 "%s (%s) "，并访问全局量 DAT_0000fbe0，根据条件分支处理。
// 名称：FUN_0000e6fc
// 地址：0xe6fc
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000e6fc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;

  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  uVar1 = gst_registry_get();
  uVar2 = gst_plugin_get_name(param_1);
  puVar3 = (undefined4 *)gst_registry_get_feature_list_by_plugin(uVar1,uVar2);
  local_14 = puVar3;
  while (local_14 != (undefined4 *)0x0) {
    piVar5 = (int *)*local_14;
    iVar4 = gst_element_factory_get_type();
    if (piVar5 == (int *)0x0) {
      local_30 = 0;
    }
    else if ((*piVar5 == 0) || (*(int *)*piVar5 != iVar4)) {
      local_30 = g_type_check_instance_is_a(piVar5,iVar4);
    }
    else {
      local_30 = 1;
    }
    if (local_30 == 0) {
      iVar4 = gst_type_find_factory_get_type();
      if (piVar5 == (int *)0x0) {
        local_34 = 0;
      }
      else if ((*piVar5 == 0) || (*(int *)*piVar5 != iVar4)) {
        local_34 = g_type_check_instance_is_a(piVar5,iVar4);
      }
      else {
        local_34 = 1;
      }
      if (local_34 == 0) {
        iVar4 = gst_device_provider_factory_get_type();
        if (piVar5 == (int *)0x0) {
          local_3c = 0;
        }
        else if ((*piVar5 == 0) || (*(int *)*piVar5 != iVar4)) {
          local_3c = g_type_check_instance_is_a(piVar5,iVar4);
        }
        else {
          local_3c = 1;
        }
        if (local_3c == 0) {
          iVar4 = gst_tracer_factory_get_type();
          if (piVar5 == (int *)0x0) {
            local_40 = 0;
          }
          else if ((*piVar5 == 0) || (*(int *)*piVar5 != iVar4)) {
            local_40 = g_type_check_instance_is_a(piVar5,iVar4);
          }
          else {
            local_40 = 1;
          }
          if (local_40 == 0) {
            if (piVar5 != (int *)0x0) {
              uVar1 = gst_object_get_name(piVar5);
              uVar2 = g_type_name(*(undefined4 *)*piVar5);
              FUN_0000b0e0("  %s (%s)\n",uVar1,uVar2);
              local_2c = local_2c + 1;
            }
          }
          else {
            uVar1 = gst_object_get_name(piVar5);
            uVar2 = g_type_name(*(undefined4 *)*piVar5);
            FUN_0000b0e0("  %s (%s)\n",uVar1,uVar2);
            local_20 = local_20 + 1;
          }
        }
        else {
          iVar4 = piVar5[5];
          uVar1 = gst_device_provider_factory_get_metadata(piVar5,"long-name");
          FUN_0000b0e0("  %s: %s\n",iVar4,uVar1);
          local_28 = local_28 + 1;
        }
      }
      else {
        iVar4 = gst_type_find_factory_get_extensions(piVar5);
        if (iVar4 == 0) {
          uVar1 = gst_plugin_get_name(param_1);
          g_print("  %s: %s: no extensions\n",uVar1,piVar5[5]);
        }
        else {
          local_38 = 0;
          uVar1 = gst_plugin_get_name(param_1);
          g_print("  %s: %s: ",uVar1,piVar5[5]);
          for (; *(int *)(iVar4 + local_38 * 4) != 0; local_38 = local_38 + 1) {
            if (local_38 == 0) {
              puVar6 = &DAT_0000fbe0;
            }
            else {
              puVar6 = &DAT_0000fbe4;
            }
            g_print(&DAT_0000fbf4,puVar6,*(undefined4 *)(iVar4 + local_38 * 4));
          }
          g_print(&DAT_0000fb64);
        }
        local_24 = local_24 + 1;
      }
    }
    else {
      iVar4 = piVar5[5];
      uVar1 = gst_element_factory_get_metadata(piVar5,"long-name");
      FUN_0000b0e0("  %s: %s\n",iVar4,uVar1);
      local_1c = local_1c + 1;
    }
    local_18 = local_18 + 1;
    if (local_14 == (undefined4 *)0x0) {
      local_14 = (undefined4 *)0x0;
    }
    else {
      local_14 = (undefined4 *)local_14[1];
    }
  }
  gst_plugin_feature_list_free(puVar3);
  FUN_0000b0e0(&DAT_0000fb64);
  FUN_0000b0e0("  %d features:\n",local_18);
  if (0 < local_1c) {
    FUN_0000b0e0("  +-- %d elements\n",local_1c);
  }
  if (0 < local_24) {
    FUN_0000b0e0("  +-- %d typefinders\n",local_24);
  }
  if (0 < local_28) {
    FUN_0000b0e0("  +-- %d device providers\n",local_28);
  }
  if (0 < local_20) {
    FUN_0000b0e0("  +-- %d tracers\n",local_20);
  }
  if (0 < local_2c) {
    FUN_0000b0e0("  +-- %d other objects\n",local_2c);
  }
  FUN_0000b0e0(&DAT_0000fb64);
  return;
}
