// 功能：BIP 客户端中止当前传输：请求 GOEP 发送 ABORT/断开流程并清状态。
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
