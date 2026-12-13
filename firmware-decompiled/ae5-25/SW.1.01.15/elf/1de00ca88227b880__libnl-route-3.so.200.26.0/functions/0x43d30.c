// 功能：功能未能确认；可见对 rtnl_qdisc_build_update_request、nl_send_sync 的调用。
// 名称：rtnl_qdisc_update
// 地址：0x43d30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = rtnl_qdisc_build_update_request(param_2,param_3,param_4,local_14);
  if (-1 < iVar1) {
    nl_send_sync(param_1,local_14[0]);
  }
  return;
}
