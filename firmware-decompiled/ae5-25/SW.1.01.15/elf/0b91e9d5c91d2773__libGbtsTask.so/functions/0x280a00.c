// 功能：功能未能确认；可见对 rfc_queue_server_connect_cfm、rfc_send_server_connect_cfm 的调用。
// 名称：rfc_af_protocol_disconnect_cfg
// 地址：0x280a00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_protocol_disconnect_cfg(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x4c) == 0) {
    rfc_queue_server_connect_cfm
              (param_1,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 0x3c),
               *(undefined2 *)(iVar2 + 8),*param_2);
  }
  else {
    rfc_send_server_connect_cfm
              (param_1,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 0x3c),
               *(undefined2 *)(iVar2 + 8),*param_2);
  }
  rfc_channel_destroy(*(int *)(param_1 + 4) + 0x50,param_1 + 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
