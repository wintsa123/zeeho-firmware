// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_type_check_value_holds、gst_value_serialize、g_value_get_uint、g_strdup_printf、u，使用字符串 "%u (0x%08x)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00009778
// 地址：0x9778
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00009778(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  if (param_2 == (int *)0x0) {
    local_18 = 0;
  }
  else if (*param_2 == 0x1c) {
    local_18 = 1;
  }
  else {
    local_18 = g_type_check_value_holds(param_2,0x1c);
  }
  if (local_18 == 0) {
    local_14 = gst_value_serialize(param_2);
  }
  else {
    uVar1 = g_value_get_uint(param_2);
    uVar2 = g_value_get_uint(param_2);
    local_14 = g_strdup_printf("%u (0x%08x)",uVar1,uVar2);
  }
  if (local_14 == 0) {
    uVar1 = g_quark_to_string(param_1);
    uVar2 = g_type_name(*param_2);
    g_print("\n\t\t%s - could not serialise field of type %s",uVar1,uVar2);
  }
  else {
    uVar1 = g_quark_to_string(param_1);
    g_print("\n\t\t%s = %s",uVar1,local_14);
  }
  g_free(local_14);
  return 1;
}
