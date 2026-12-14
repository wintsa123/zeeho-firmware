// 功能：取消正在进行的 BLE 连接：状态为2时调用 lib_gap_le_connect_cancel 并回到空闲状态。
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
