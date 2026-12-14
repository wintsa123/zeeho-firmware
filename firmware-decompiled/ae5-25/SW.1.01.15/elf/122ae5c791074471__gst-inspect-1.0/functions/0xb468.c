// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_plugin_feature_get_rank、FUN_0000b0e0、FUN_0000b33c、s、gst_element_factory_get_metadata_keys，使用字符串 "Factory Details: "，并访问全局量 DAT_0000fb50，根据条件分支处理。
// 名称：FUN_0000b468
// 地址：0xb468
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b468(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [20];
  undefined4 local_1c;
  undefined1 *local_18;
  int *local_14;
  undefined4 local_10;
  int *local_c;

  local_10 = gst_plugin_feature_get_rank(param_1);
  FUN_0000b0e0("Factory Details:\n");
  uVar2 = FUN_0000b33c(auStack_30,local_10);
  FUN_0000b0e0("  %-25s%s (%d)\n",&DAT_0000fb50,uVar2,local_10);
  local_14 = (int *)gst_element_factory_get_metadata_keys(param_1);
  if (local_14 != (int *)0x0) {
    for (local_c = local_14; *local_c != 0; local_c = local_c + 1) {
      local_18 = (undefined1 *)*local_c;
      local_1c = gst_element_factory_get_metadata(param_1,local_18);
      uVar1 = g_ascii_toupper(*local_18);
      *local_18 = uVar1;
      FUN_0000b0e0("  %-25s%s\n",local_18,local_1c);
    }
    g_strfreev(local_14);
  }
  FUN_0000b0e0(&DAT_0000fb64);
  return;
}
