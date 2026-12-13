// 功能：功能未能确认；可见对 bw_debug、lib_gap_le_connect_cancel 的调用。
// 名称：le_central_connect_terminate
// 地址：0x4d40c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_central_connect_terminate(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  bw_debug(0,"le_central_connect_terminate");
  if (DAT_001281bc == 2) {
    lib_gap_le_connect_cancel();
    le_central_set_state(1,extraout_r1,extraout_r2,in_r3);
    return;
  }
  return;
}
