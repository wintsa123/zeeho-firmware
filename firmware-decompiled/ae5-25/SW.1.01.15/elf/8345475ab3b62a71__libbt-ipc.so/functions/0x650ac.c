// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avctp_controller_get_now_playing_info
// 地址：0x650ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lib_avctp_controller_get_now_playing_info(void)

{
  undefined4 uVar1;

  if (DAT_0015ac84 == 4) {
    DAT_0015ac9c = 0x100000000;
    DAT_0015aca4 = 9;
    DAT_0015ac8e = DAT_0015ac8e + '\x01';
    DAT_0015ac84 = 8;
    big_endian_store_24(&DAT_0015acb0,0,0x1958);
    DAT_0015acb3 = 0x20;
    DAT_0015acb4 = 0;
    big_endian_store_16(&DAT_0015acb0,5,0x1d);
    _DAT_0015acb7 = 0;
    DAT_0015acb8._7_1_ = 5;
    big_endian_store_32(&DAT_0015acb0,0x10,1);
    big_endian_store_32(&DAT_0015acb0,0x14,2);
    big_endian_store_32(&DAT_0015acb0,0x18,3);
    big_endian_store_32(&DAT_0015acb0,0x1c,7);
    big_endian_store_32(&DAT_0015acb0,0x20,8);
    DAT_0015adb0 = 0x24;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xc;
  }
  return uVar1;
}
