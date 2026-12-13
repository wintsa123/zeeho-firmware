// 功能：功能未能确认；可见对 p2p_protocol_wk_cmd 的调用。
// 名称：restore_p2p_state_timer_process
// 地址：0x5a440
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void restore_p2p_state_timer_process
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x437c) != 0) {
    p2p_protocol_wk_cmd(param_1,1,param_3,*(int *)(param_1 + 0x437c),param_4);
  }
  return;
}
