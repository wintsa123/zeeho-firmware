// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avctp_controller_get_supported_events
// 地址：0x64fb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_get_supported_events(void)

{
  undefined4 in_r3;
  uint uVar1;

  if (DAT_0015ac84 == 4) {
    uVar1 = (uint)DAT_0015ac8e;
    DAT_0015ac9c = 0x100000000;
    DAT_0015aca4 = 9;
    DAT_0015ac8e = (byte)(uVar1 + 1);
    DAT_0015ac84 = 8;
    big_endian_store_24(&DAT_0015acb0,0,0x1958,uVar1 + 1,in_r3);
    DAT_0015acb3 = 0x10;
    DAT_0015acb4 = 0;
    big_endian_store_16(&DAT_0015acb0,5,1);
    DAT_0015adb0 = 8;
    DAT_0015acb7 = 3;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
