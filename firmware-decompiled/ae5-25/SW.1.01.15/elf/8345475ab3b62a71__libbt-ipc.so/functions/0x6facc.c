// 功能：功能未能确认；可见对 goep_client_request_can_send_now 的调用。
// 名称：lib_pbap_pull_phonebook_continue
// 地址：0x6facc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_pbap_pull_phonebook_continue(void)

{
  DAT_001722d0 = 0;
  DAT_001722a0 = 10;
  goep_client_request_can_send_now(DAT_001722a4);
  return;
}
