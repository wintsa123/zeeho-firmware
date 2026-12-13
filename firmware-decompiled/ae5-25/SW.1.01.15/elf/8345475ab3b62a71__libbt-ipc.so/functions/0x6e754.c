// 功能：功能未能确认；可见对 goep_client_request_can_send_now 的调用。
// 名称：lib_bip_client_abort
// 地址：0x6e754
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_bip_client_abort(void)

{
  DAT_00162f00 = 9;
  goep_client_request_can_send_now(DAT_00162f04);
  return;
}
