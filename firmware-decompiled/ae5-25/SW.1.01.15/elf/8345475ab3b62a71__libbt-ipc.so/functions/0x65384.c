// 功能：功能未能确认；可见对 avrcp_request_can_send_now 的调用。
// 名称：lib_avctp_controller_volume_down
// 地址：0x65384
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_volume_down(void)

{
  if (DAT_0015ac84 == 4) {
    DAT_0015ac8e = DAT_0015ac8e + '\x01';
    DAT_0015ac9c = 0x7c;
    DAT_0015aca4 = 9;
    DAT_0015ac84 = 5;
    DAT_0015adb0 = 2;
    DAT_0015acb0 = 0x42;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
