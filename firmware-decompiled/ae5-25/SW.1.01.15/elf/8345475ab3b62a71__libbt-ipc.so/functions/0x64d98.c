// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avrcp_controller_query_shuffle_and_repeat_modes
// 地址：0x64d98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avrcp_controller_query_shuffle_and_repeat_modes(void)

{
  if (DAT_0015ac84 == 4) {
    DAT_0015ac9c = 0x100000000;
    DAT_0015aca4 = 9;
    DAT_0015ac8e = DAT_0015ac8e + '\x01';
    DAT_0015ac84 = 8;
    big_endian_store_24(&DAT_0015acb0,0,0x1958);
    DAT_0015acb3 = 0x13;
    DAT_0015acb4 = 0;
    big_endian_store_16(&DAT_0015acb0,5);
    DAT_0015acb7 = 4;
    DAT_0015adb0 = 0xc;
    DAT_0015acb8._0_4_ = 0x4030201;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
