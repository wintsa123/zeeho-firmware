// 功能：功能未能确认；可见对 rfc_find_chan_by_id、rfc_send_disconnect_cfm 的调用。
// 名称：rfc_handle_disconnect_req
// 地址：0x27fef4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_disconnect_req(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  if (param_1[1] == 0) {
    if (iVar1 == __stack_chk_guard) {
      rfc_send_disconnect_cfm(*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 2),0x1008);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    crank_channel_fsm(param_1,0,4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
