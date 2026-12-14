// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_tag_list_copy_value、g_type_check_value_holds、gst_value_serialize、g_value_dup_string、gst_tag_get_nick，使用字符串 "%*s%s: %s "，并访问全局量 DAT_0000e884，根据条件分支处理。
// 名称：FUN_0000b19c
// 地址：0xb19c
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0000b19c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_40 [7];
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_1c = param_3;
  iVar1 = gst_tag_list_copy_value(local_40,param_1,param_2);
  if (iVar1 != 0) {
    local_20 = local_40;
    local_24 = 0x40;
    if (local_20 == (int *)0x0) {
      local_18 = 0;
    }
    else if (local_40[0] == 0x40) {
      local_18 = 1;
    }
    else {
      local_18 = g_type_check_value_holds(local_20,0x40);
    }
    if (local_18 == 0) {
      local_14 = gst_value_serialize(local_40);
    }
    else {
      local_14 = g_value_dup_string(local_40);
    }
    iVar1 = local_1c << 1;
    uVar2 = gst_tag_get_nick(param_2);
    g_print("%*s%s: %s\n",iVar1,&DAT_0000e884,uVar2,local_14);
    g_free(local_14);
    g_value_unset(local_40);
  }
  return;
}
