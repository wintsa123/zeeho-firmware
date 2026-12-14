// 功能：PBAP 请求拉取电话簿大小：在已连接空闲状态保存目标电话簿对象与回调，置状态 7 并触发 GOEP 发送流程。
// 名称：lib_pbap_pull_phonebook_size
// 地址：0x6fa68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_pbap_pull_phonebook_size(undefined4 param_1,undefined4 param_2)

{
  if (DAT_001722a0 == 6) {
    DAT_001722a0 = 7;
    DAT_001722a8 = param_1;
    DAT_001722ac = param_2;
    goep_client_request_can_send_now(DAT_001722a4);
    return 1;
  }
  return 0;
}
