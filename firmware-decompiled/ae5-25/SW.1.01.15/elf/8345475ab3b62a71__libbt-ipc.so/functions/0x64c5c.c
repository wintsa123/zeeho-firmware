// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avrcp_controller_set_addressed_player
// 地址：0x64c5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_avrcp_controller_set_addressed_player
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (DAT_0015ac84 == 4) {
    uVar1 = (uint)DAT_0015ac8e;
    DAT_0015ac9c = 0;
    DAT_0015aca4 = 9;
    DAT_0015ac84 = 8;
    DAT_0015ac8e = (byte)(uVar1 + 1);
    big_endian_store_24(&DAT_0015acb0,0,0x1958,uVar1 + 1,param_4);
    DAT_0015acb3 = 0x60;
    DAT_0015acb4 = 0;
    big_endian_store_16(&DAT_0015acb0,5,2);
    big_endian_store_16(&DAT_0015acb0,7,param_2);
    DAT_0015adb0 = 9;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
