// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：lib_avbp_ct_set_browsed_player
// 地址：0x65d90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avbp_ct_set_browsed_player(undefined4 param_1,undefined2 param_2)

{
  if (DAT_0015b090 == 4) {
    DAT_0015b09c = 1;
    DAT_0015b09e = param_2;
    l2cap_request_can_send_now_event(DAT_0015b096);
    return 0;
  }
  return 0xc;
}
