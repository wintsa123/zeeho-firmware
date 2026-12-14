// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_registry_get、gst_registry_get_plugin_list、gst_plugin_get_name、gst_registry_get_feature_list_by_plugin、gst_element_factory_get_type，使用字符串 "element plugin %s couldn\'t be loaded "，并访问全局量 DAT_0000fbe4，根据条件分支处理。
// 名称：FUN_0000e20c
// 地址：0xe20c
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000e20c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  char *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  uVar1 = gst_registry_get();
  puVar2 = (undefined4 *)gst_registry_get_plugin_list(uVar1);
  for (local_14 = puVar2; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[1]) {
    uVar7 = *local_14;
    uVar1 = gst_registry_get();
    uVar3 = gst_plugin_get_name(uVar7);
    puVar4 = (undefined4 *)gst_registry_get_feature_list_by_plugin(uVar1,uVar3);
    for (local_18 = puVar4; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[1]) {
      piVar8 = (int *)*local_18;
      iVar5 = gst_element_factory_get_type();
      if (piVar8 == (int *)0x0) {
        local_1c = 0;
      }
      else if ((*piVar8 == 0) || (*(int *)*piVar8 != iVar5)) {
        local_1c = g_type_check_instance_is_a(piVar8,iVar5);
      }
      else {
        local_1c = 1;
      }
      if (local_1c != 0) {
        iVar5 = gst_plugin_feature_load(piVar8);
        if (iVar5 == 0) {
          uVar1 = gst_plugin_get_name(uVar7);
          g_print("element plugin %s couldn\'t be loaded\n",uVar1);
        }
        else {
          piVar8 = (int *)gst_element_factory_create(iVar5,0);
          if (piVar8 == (int *)0x0) {
            g_print("couldn\'t construct element for %s for some reason\n",
                    *(undefined4 *)(iVar5 + 0x14));
            gst_object_unref(iVar5);
          }
          else {
            iVar6 = gst_uri_handler_get_type();
            if (piVar8 == (int *)0x0) {
              local_20 = 0;
            }
            else if ((*piVar8 == 0) || (*(int *)*piVar8 != iVar6)) {
              local_20 = g_type_check_instance_is_a(piVar8,iVar6);
            }
            else {
              local_20 = 1;
            }
            if (local_20 != 0) {
              iVar6 = gst_uri_handler_get_uri_type(piVar8);
              if (iVar6 == 1) {
                local_24 = "write";
              }
              else if (iVar6 == 2) {
                local_24 = "read";
              }
              else {
                local_24 = "unknown";
              }
              uVar1 = gst_uri_handler_get_protocols(piVar8);
              uVar1 = g_strjoinv(&DAT_0000fbe4,uVar1);
              uVar9 = *(undefined4 *)(iVar5 + 0x14);
              uVar3 = gst_plugin_feature_get_rank(iVar5);
              g_print("%s (%s, rank %u): %s\n",uVar9,local_24,uVar3,uVar1);
              g_free(uVar1);
            }
            gst_object_unref(piVar8);
            gst_object_unref(iVar5);
          }
        }
      }
    }
    gst_plugin_feature_list_free(puVar4);
  }
  gst_plugin_list_free(puVar2);
  return;
}
