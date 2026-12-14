// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_object_get、FUN_0000a738、FUN_0000e3c4、g_signal_emit_by_name、gst_tag_list_get_string，使用字符串 "get-video-tags"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c9b4
// 地址：0xc9b4
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c9b4(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_20 = -1;
  local_24 = -1;
  if (param_2 == 2) {
    local_14 = "get-video-tags";
    local_c = "current-video";
    local_10 = "n-video";
    local_18 = "video";
  }
  else if (param_2 == 3) {
    local_14 = "get-text-tags";
    local_c = "current-text";
    local_10 = "n-text";
    local_18 = "subtitle";
  }
  else {
    if (param_2 != 1) {
      return;
    }
    local_14 = "get-audio-tags";
    local_c = "current-audio";
    local_10 = "n-audio";
    local_18 = "audio";
  }
  g_object_get(*(undefined4 *)(param_1 + 0xc),local_c,&local_20,local_10,&local_24,0);
  if (local_24 < 1) {
    FUN_0000a738("No %s tracks.\n",local_18);
  }
  else if (local_24 == 1) {
    FUN_0000a738("No other %s tracks to switch to.\n",local_18);
  }
  else {
    local_28 = 0;
    local_2c = 0;
    local_1c = 0;
    local_30 = 0;
    FUN_0000e3c4(local_20 + 1,local_24);
    local_20 = extraout_r1;
    g_signal_emit_by_name(*(undefined4 *)(param_1 + 0xc),local_14,extraout_r1,&local_30);
    if (local_30 != 0) {
      iVar1 = gst_tag_list_get_string(local_30,"language-code",&local_28);
      if (iVar1 == 0) {
        iVar1 = gst_tag_list_get_string(local_30,"language-name",&local_2c);
        if (iVar1 != 0) {
          local_1c = local_2c;
        }
      }
      else {
        local_1c = gst_tag_get_language_name(local_28);
      }
      FUN_0000a690(local_30);
    }
    if (local_1c == 0) {
      FUN_0000a738("Switching to %s track %d of %d.\n",local_18,local_20 + 1,local_24);
    }
    else {
      FUN_0000a738("Switching to %s track %d of %d (%s).\n",local_18,local_20 + 1,local_24,local_1c)
      ;
    }
    g_object_set(*(undefined4 *)(param_1 + 0xc),local_c,local_20,0);
    g_free(local_28);
    g_free(local_2c);
  }
  return;
}
