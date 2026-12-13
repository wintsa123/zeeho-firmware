// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：lib_avbp_ct_change_path
// 地址：0x65e44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avbp_ct_change_path(undefined4 param_1,undefined1 param_2,undefined8 *param_3)

{
  if ((DAT_0015b090 != 4) || (DAT_0015b09e == 0)) {
    return 0xc;
  }
  DAT_0015b0c4 = 1;
  DAT_0015b0a4 = 0;
  if (param_3 != (undefined8 *)0x0) {
    DAT_0015b0a4 = *param_3;
  }
  DAT_0015b0c5 = param_2;
  l2cap_request_can_send_now_event(DAT_0015b096);
  return 0;
}
