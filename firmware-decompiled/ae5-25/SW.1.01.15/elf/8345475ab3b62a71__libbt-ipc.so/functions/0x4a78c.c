// 功能：功能未能确认；可见对 hfp_sink_get_state、bd_addr_to_str 的调用。
// 名称：hfp_sink_user_conn_timeout
// 地址：0x4a78c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_user_conn_timeout(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = hfp_sink_get_state();
  uVar2 = bd_addr_to_str(&DAT_00126e70);
  bw_debug(0,"%s,state[%u][%s]","hfp_sink_user_conn_timeout",uVar1,uVar2);
  iVar3 = hfp_sink_get_state();
  if (iVar3 == 1) {
    app_stop_connector(0);
    uVar4 = hfp_sink_get_state();
  }
  else {
    iVar3 = hfp_sink_get_state();
    if (iVar3 == 2) {
      hfp_sink_abort_connecting(&DAT_00126e70);
      hfp_sink_local_conn_timeout();
    }
    uVar4 = hfp_sink_get_state();
  }
  if (uVar4 < 3) {
    app_disconnect_all_profiles();
    return;
  }
  return;
}
