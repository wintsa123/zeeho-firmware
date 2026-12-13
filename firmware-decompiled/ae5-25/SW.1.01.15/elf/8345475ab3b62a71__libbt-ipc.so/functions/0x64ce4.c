// 功能：功能未能确认；可见对 big_endian_store_24、big_endian_store_16 的调用。
// 名称：lib_avrcp_controller_play_item_for_scope
// 地址：0x64ce4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_avrcp_controller_play_item_for_scope
          (undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;

  if (DAT_0015ac84 != 4) {
    return 0xc;
  }
  DAT_0015ac9c = 0;
  DAT_0015aca4 = 9;
  DAT_0015ac8e = DAT_0015ac8e + '\x01';
  DAT_0015ac84 = 8;
  big_endian_store_24(&DAT_0015acb0,0,0x1958);
  DAT_0015acb3 = 0x74;
  DAT_0015acb4 = 0;
  big_endian_store_16(&DAT_0015acb0,5,0xb);
  puVar1 = &DAT_0015acb8;
  DAT_0015acb8 = 0;
  if (param_2 != (undefined8 *)0x0) {
    DAT_0015acb8 = *param_2;
    puVar1 = (undefined8 *)&DAT_0015acc0;
  }
  DAT_0015acb7 = param_4;
  big_endian_store_16(&DAT_0015acb0,0x10,param_3,puVar1);
  DAT_0015adb0 = 0x12;
  avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
  return 0;
}
