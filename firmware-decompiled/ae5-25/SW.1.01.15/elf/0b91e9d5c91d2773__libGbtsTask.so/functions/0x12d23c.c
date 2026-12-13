// 功能：处理 HfAtCmdCfm。
// 名称：handleHfAtCmdCfm
// 地址：0x12d23c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfAtCmdCfm(int param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(short *)(param_1 + 8) == -1) {
    at_sender_on_ok();
  }
  else {
    at_sender_on_error();
  }
  if (ap_send_at_cmd_state != (code *)0x0) {
    local_24 = 0;
    local_20 = 0;
    local_1e = 0;
    iVar1 = hfp_get_connection_addr_by_index(*(undefined4 *)(param_1 + 4),&local_24);
    if (iVar1 != 0) {
      (*ap_send_at_cmd_state)(&local_24,*(undefined2 *)(param_1 + 8));
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
