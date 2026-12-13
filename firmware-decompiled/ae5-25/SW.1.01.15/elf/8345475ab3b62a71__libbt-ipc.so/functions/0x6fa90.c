// 功能：功能未能确认；可见对 goep_client_request_can_send_now 的调用。
// 名称：lib_pbap_pull_phonebook_first
// 地址：0x6fa90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_pbap_pull_phonebook_first(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  if (DAT_001722a0 == 6) {
    DAT_001722a0 = 9;
    DAT_001722a8 = param_1;
    DAT_001722ac = param_2;
    DAT_001722b2 = param_3;
    memset(&DAT_001722d0,0,0x2808);
    goep_client_request_can_send_now(DAT_001722a4);
    return 1;
  }
  return 0;
}
