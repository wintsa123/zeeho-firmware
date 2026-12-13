// 功能：功能未能确认；可见对 rfc_send_disconnect_ind、rfc_channel_destroy 的调用。
// 名称：rfc_af_protocol_disconnect_open
// 地址：0x2809bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_protocol_disconnect_open(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  rfc_send_disconnect_ind(*(undefined4 *)(param_1 + 8),*param_2);
  rfc_channel_destroy(*(int *)(param_1 + 4) + 0x50,(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
