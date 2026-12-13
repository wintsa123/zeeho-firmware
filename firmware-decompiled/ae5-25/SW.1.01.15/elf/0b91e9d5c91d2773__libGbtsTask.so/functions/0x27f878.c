// 功能：功能未能确认；可见对 rfc_timer_expired、crank_channel_fsm 的调用。
// 名称：rfc_mux_shutdown_timer_event
// 地址：0x27f878
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_mux_shutdown_timer_event(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [20];
  int local_14;

  local_14 = __stack_chk_guard;
  rfc_timer_expired(param_2,auStack_28);
  crank_channel_fsm(auStack_28,0,4);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
