// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：lib_avbp_ct_browse_now_playing_list
// 地址：0x65de8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_avbp_ct_browse_now_playing_list
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0015b090 == 4) {
    DAT_0015b0b4 = 1;
    DAT_0015b0a0 = 3;
    DAT_0015b0b8 = param_2;
    DAT_0015b0bc = param_3;
    DAT_0015b0c0 = param_4;
    l2cap_request_can_send_now_event(DAT_0015b096);
    return 0;
  }
  return 0xc;
}
