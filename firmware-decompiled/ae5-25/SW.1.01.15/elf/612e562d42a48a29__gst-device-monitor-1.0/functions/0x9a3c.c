// 功能：功能未能确认；可见对 gst_device_get_display_name、g_print 的调用。
// 名称：FUN_00009a3c
// 地址：0x9a3c
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void FUN_00009a3c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = gst_device_get_display_name(param_1);
  g_print("Device removed:\n");
  g_print("\tname  : %s\n",uVar1);
  g_free(uVar1);
  return;
}
