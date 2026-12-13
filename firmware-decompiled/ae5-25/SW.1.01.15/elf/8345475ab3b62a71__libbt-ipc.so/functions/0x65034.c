// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avctp_controller_get_play_status
// 地址：0x65034
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_get_play_status(void)

{
  if (DAT_0015ac84 == 4) {
    DAT_0015ac9c = 0x100000000;
    DAT_0015aca4 = 9;
    DAT_0015ac8e = DAT_0015ac8e + '\x01';
    DAT_0015ac84 = 8;
    big_endian_store_24(&DAT_0015acb0,0,0x1958);
    DAT_0015acb3 = 0x30;
    DAT_0015acb4 = 0;
    big_endian_store_16(&DAT_0015acb0,5,0);
    DAT_0015adb0 = 7;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
