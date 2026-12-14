// 功能：PBAP 按号码查询联系人：在空闲状态保存号码/回调/过滤参数，清空缓存、置状态 0x10 并触发发送；非空闲时打印状态并拒绝。
// 名称：lib_pbap_lookup_by_number
// 地址：0x6fae4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_pbap_lookup_by_number
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_001722a0 == 6) {
    DAT_001722a0 = 0x10;
    DAT_001722a8 = param_1;
    DAT_001722ac = param_2;
    DAT_001722c4 = param_3;
    memset(&DAT_001722d0,0,0x2808);
    goep_client_request_can_send_now(DAT_001722a4);
    return 1;
  }
  bw_debug(0,"lib_pbap_lookup_by_number state %d",DAT_001722a0,param_4,param_4);
  return 0;
}
