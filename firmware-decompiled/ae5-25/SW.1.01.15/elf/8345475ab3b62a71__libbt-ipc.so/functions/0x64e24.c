// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avrcp_controller_set_shuffle_mode
// 地址：0x64e24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avrcp_controller_set_shuffle_mode(undefined4 param_1,int param_2)

{
  if (2 < param_2 - 1U) {
    return 0x11;
  }
  if (DAT_0015ac84 == 4) {
    DAT_0015ac8e = DAT_0015ac8e + '\x01';
    DAT_0015ac9c = 0;
    DAT_0015aca4 = 9;
    DAT_0015ac84 = 8;
    big_endian_store_24(&DAT_0015acb0,0,0x1958);
    DAT_0015acb3 = 0x14;
    DAT_0015acb4 = 0;
    big_endian_store_16(&DAT_0015acb0,5,3);
    DAT_0015acb8._1_1_ = (undefined1)param_2;
    DAT_0015acb7 = 2;
    DAT_0015acb8._0_1_ = 3;
    DAT_0015adb0 = 10;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
