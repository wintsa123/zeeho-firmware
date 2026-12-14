// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gst_tag_list_get_tag_size、gst_tag_get_type、gst_tag_list_get_string_index、g_log、g_assertion_message_expr，使用字符串 "Couldn\'t fetch string for %s tag"，并访问全局量 LAB_0000adfc，根据条件分支处理。
// 名称：FUN_0000ad58
// 地址：0xad58
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ad58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined1 auStack_6c [32];
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  double local_40;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  local_28 = gst_tag_list_get_tag_size(param_1,param_2);
  local_24 = 0;
  do {
    if (local_28 <= local_24) {
      return;
    }
    local_44 = 0;
    iVar1 = gst_tag_get_type(param_2);
    if (iVar1 == 0x40) {
      iVar1 = gst_tag_list_get_string_index(param_1,param_2,local_24,&local_44);
      if (iVar1 == 0) {
        g_log(0,0x10,"Couldn\'t fetch string for %s tag",param_2);
        g_assertion_message_expr(0,"gst-launch.c",0x15a,"print_tag",0);
        goto LAB_0000adfc;
      }
    }
    else {
LAB_0000adfc:
      iVar1 = gst_tag_get_type(param_2);
      if (iVar1 == _gst_sample_type) {
        local_48 = 0;
        iVar1 = gst_tag_list_get_sample_index(param_1,param_2,local_24,&local_48);
        if (iVar1 == 0) {
          g_log(0,0x10,"Couldn\'t fetch sample for %s tag",param_2);
          g_assertion_message_expr(0,"gst-launch.c",0x174,"print_tag",0);
        }
        else {
          local_2c = gst_sample_get_buffer(local_48);
          local_30 = gst_sample_get_caps(local_48);
          if (local_2c == 0) {
            local_44 = g_strdup("NULL buffer");
          }
          else if (local_30 == 0) {
            uVar2 = gst_buffer_get_size(local_2c);
            local_44 = g_strdup_printf("buffer of %u bytes",uVar2);
          }
          else {
            local_34 = gst_caps_to_string(local_30);
            uVar2 = gst_buffer_get_size(local_2c);
            local_44 = g_strdup_printf("buffer of %u bytes, type: %s",uVar2,local_34);
            g_free(local_34);
          }
        }
        FUN_0000a908(local_48);
      }
      else {
        iVar1 = gst_tag_get_type(param_2);
        if (iVar1 == _gst_date_time_type) {
          local_4c = 0;
          gst_tag_list_get_date_time_index(param_1,param_2,local_24,&local_4c);
          iVar1 = gst_date_time_has_time(local_4c);
          if (iVar1 == 0) {
            local_44 = gst_date_time_to_iso8601_string(local_4c);
          }
          else {
            fVar3 = (float)gst_date_time_get_time_zone_offset(local_4c);
            local_40 = (double)fVar3;
            if (local_40 == 0.0) {
              g_snprintf(auStack_6c,0x20,"(UTC)");
            }
            else {
              if (local_40 <= 0.0) {
                puVar9 = &DAT_0000e830;
              }
              else {
                puVar9 = &DAT_0000e82c;
              }
              g_snprintf(auStack_6c,0x20,"(UTC %s%gh)",puVar9,local_40);
            }
            uVar2 = gst_date_time_get_year(local_4c);
            uVar4 = gst_date_time_get_month(local_4c);
            uVar5 = gst_date_time_get_day(local_4c);
            uVar6 = gst_date_time_get_hour(local_4c);
            uVar7 = gst_date_time_get_minute(local_4c);
            uVar8 = gst_date_time_get_second(local_4c);
            local_44 = g_strdup_printf("%04u-%02u-%02u %02u:%02u:%02u %s",uVar2,uVar4,uVar5,uVar6,
                                       uVar7,uVar8,auStack_6c);
          }
          gst_date_time_unref(local_4c);
        }
        else {
          uVar2 = gst_tag_list_get_value_index(param_1,param_2,local_24);
          local_44 = g_strdup_value_contents(uVar2);
        }
      }
    }
    if (local_44 != 0) {
      if (DAT_00017964 == 0) {
        if (local_24 == 0) {
          puVar9 = (undefined *)gst_tag_get_nick(param_2);
        }
        else {
          puVar9 = &DAT_0000e830;
        }
        g_print("%16s: %s\n",puVar9,local_44);
      }
      g_free(local_44);
    }
    local_24 = local_24 + 1;
  } while( true );
}
