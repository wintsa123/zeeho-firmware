// 功能：功能未能确认；可见对 hfp_sink_get_state、bw_debug 的调用。
// 名称：btAPI_PBAPC_Get_Number
// 地址：0x4f160
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_PBAPC_Get_Number(undefined4 param_1)

{
  uint uVar1;

  if (DAT_001393d8 != 3) {
    return 0x53;
  }
  uVar1 = hfp_sink_get_state();
  if (uVar1 < 3) {
    return 0x53;
  }
  bw_debug(0,"pbapc get name:%s",param_1);
  lib_pbap_lookup_by_number(0,1,param_1);
  return 0x50;
}
