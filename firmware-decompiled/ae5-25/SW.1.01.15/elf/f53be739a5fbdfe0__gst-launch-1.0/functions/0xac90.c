// 功能：功能未能确认；可见对 gst_object_get_path_string、gst_message_parse_error 的调用。
// 名称：FUN_0000ac90
// 地址：0xac90
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ac90(int param_1)

{
  undefined4 uVar1;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_10 = 0;
  local_14 = 0;
  local_c = gst_object_get_path_string(*(undefined4 *)(param_1 + 0x30));
  gst_message_parse_error(param_1,&local_10,&local_14);
  uVar1 = gettext("ERROR: from element %s: %s\n");
  g_printerr(uVar1,local_c,*(undefined4 *)(local_10 + 8));
  if (local_14 != 0) {
    uVar1 = gettext("Additional debug info:\n%s\n");
    g_printerr(uVar1,local_14);
  }
  g_clear_error(&local_10);
  g_free(local_14);
  g_free(local_c);
  return;
}
