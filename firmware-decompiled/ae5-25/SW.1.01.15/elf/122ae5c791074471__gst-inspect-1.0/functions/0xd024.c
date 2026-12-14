// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_uri_handler_get_type、g_type_check_instance_is_a、FUN_0000b0e0、gst_uri_handler_get_uri_type、gst_uri_handler_get_protocols，使用字符串 "Element has no URI handling capabilities. "，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000d024
// 地址：0xd024
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d024(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *local_14;
  int *local_10;
  int local_c;

  iVar1 = gst_uri_handler_get_type();
  if (param_1 == (int *)0x0) {
    local_c = 0;
  }
  else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
    local_c = g_type_check_instance_is_a(param_1,iVar1);
  }
  else {
    local_c = 1;
  }
  if (local_c == 0) {
    uVar2 = FUN_0000b0e0("Element has no URI handling capabilities.\n");
  }
  else {
    iVar1 = gst_uri_handler_get_uri_type(param_1);
    if (iVar1 == 2) {
      local_14 = "source";
    }
    else {
      iVar1 = gst_uri_handler_get_uri_type(param_1);
      if (iVar1 == 1) {
        local_14 = "sink";
      }
      else {
        local_14 = "unknown";
      }
    }
    local_10 = (int *)gst_uri_handler_get_protocols(param_1);
    FUN_0000b0e0(&DAT_0000fb64);
    FUN_0000b0e0("URI handling capabilities:\n");
    FUN_0000b0e0("  Element can act as %s.\n",local_14);
    if ((local_10 == (int *)0x0) || (*local_10 == 0)) {
      uVar2 = FUN_0000b0e0("  No supported URI protocols\n");
    }
    else {
      uVar2 = FUN_0000b0e0("  Supported URI protocols:\n");
      for (; *local_10 != 0; local_10 = local_10 + 1) {
        uVar2 = FUN_0000b0e0("    %s\n",*local_10);
      }
    }
  }
  return uVar2;
}
