// 功能：功能未能确认；可见对 bw_debug、lib_avctp_controller_enable_notification 的调用。
// 名称：avrcp_ct_notification_trackchanged
// 地址：0x47dac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_ct_notification_trackchanged(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  bw_debug(0,"avrcp_ct_notification_trackchanged");
  lib_avctp_controller_enable_notification(DAT_001265a4,2,extraout_r2,in_r3);
  return;
}
