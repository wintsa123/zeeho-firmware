// 功能：功能未能确认；可见对 g_print、gst_structure_new 的调用。
// 名称：FUN_0000b750
// 地址：0xb750
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b750(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_00017964 == 0) {
    g_print("handling interrupt.\n");
  }
  uVar1 = gst_structure_new("GstLaunchInterrupt","message",0x40,"Pipeline interrupted",0);
  uVar1 = gst_message_new_application(param_1,uVar1);
  gst_element_post_message(param_1,uVar1);
  DAT_0001797c = 0;
  return 0;
}
