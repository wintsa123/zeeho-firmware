// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gst_tag_list_copy_value、g_type_check_value_holds、g_value_get_boxed、gst_sample_get_buffer、gst_sample_get_caps，使用字符串 "NULL buffer"，并访问全局量 DAT_0000ce20，根据条件分支处理。
// 名称：FUN_0000a6f8
// 地址：0xa6f8
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0000a6f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_50 [7];
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_1c = param_3;
  iVar1 = gst_tag_list_copy_value(local_50,param_1,param_2);
  if (iVar1 != 0) {
    local_20 = local_50;
    local_24 = 0x40;
    if (local_20 == (int *)0x0) {
      local_18 = 0;
    }
    else if (local_50[0] == 0x40) {
      local_18 = 1;
    }
    else {
      local_18 = g_type_check_value_holds(local_20,0x40);
    }
    if (local_18 == 0) {
      if (local_50[0] == _gst_sample_type) {
        local_28 = g_value_get_boxed(local_50);
        local_2c = gst_sample_get_buffer(local_28);
        local_30 = gst_sample_get_caps(local_28);
        if (local_2c == 0) {
          local_14 = g_strdup("NULL buffer");
        }
        else if (local_30 == 0) {
          uVar2 = gst_buffer_get_size(local_2c);
          local_14 = g_strdup_printf("buffer of %u bytes",uVar2);
        }
        else {
          local_34 = gst_caps_to_string(local_30);
          uVar2 = gst_buffer_get_size(local_2c);
          local_14 = g_strdup_printf("buffer of %u bytes, type: %s",uVar2,local_34);
          g_free(local_34);
        }
      }
      else {
        local_14 = gst_value_serialize(local_50);
      }
    }
    else {
      local_14 = g_value_dup_string(local_50);
    }
    iVar1 = local_1c << 1;
    uVar2 = gst_tag_get_nick(param_2);
    g_print("%*s%s: %s\n",iVar1,&DAT_0000ce20,uVar2,local_14);
    g_free(local_14);
    g_value_unset(local_50);
  }
  return;
}
