// 功能：功能未能确认；可见对 goep_client_request_can_send_now 的调用。
// 名称：lib_pbap_client_abort
// 地址：0x70774
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_pbap_client_abort(void)

{
  DAT_001722a0 = 0x13;
  goep_client_request_can_send_now(DAT_001722a4);
  return;
}
