// 功能：功能未能确认；可见对 big_endian_store_16、obex_message_builder_header_add_word 的调用。
// 名称：obex_message_builder_request_create_disconnect
// 地址：0x6f804
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_request_create_disconnect(undefined1 *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 < 3) {
    return 7;
  }
  *param_1 = 0x81;
  big_endian_store_16(param_1,1,3);
  if (param_3 == -1) {
    return 0x30;
  }
  uVar1 = obex_message_builder_header_add_word(param_1,param_2,0xcb,param_3);
  return uVar1;
}
