// 功能：功能未能确认；可见对 bw_debug、hfp_sink_get_state 的调用。
// 名称：BTPhoneMgr_getProgressCallPhone
// 地址：0x366f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_getProgressCallPhone(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;

  bw_debug("[IF]\t","%s","BTPhoneMgr_getProgressCallPhone");
  iVar1 = hfp_sink_get_state();
  if (iVar1 == 6) {
    hfp_sink_get_connected_device(&local_18);
    *param_1 = local_18;
    *(undefined2 *)(param_1 + 1) = local_14;
    return 0;
  }
  return 1;
}
