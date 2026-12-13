// 功能：功能未能确认；可见对 gst_message_parse_device_added、gst_message_parse_device_removed 的调用。
// 名称：FUN_00009a84
// 地址：0x9a84
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00009a84(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_c;

  if (*(int *)(param_2 + 0x24) == -0x7fffffff) {
    gst_message_parse_device_added(param_2,&local_c);
    FUN_000098b8(local_c);
  }
  else if (*(int *)(param_2 + 0x24) == -0x7ffffffe) {
    gst_message_parse_device_removed(param_2,&local_c);
    FUN_00009a3c(local_c);
  }
  else {
    uVar1 = gst_message_type_get_name(*(undefined4 *)(param_2 + 0x24));
    g_print("%s message\n",uVar1);
  }
  return 1;
}
