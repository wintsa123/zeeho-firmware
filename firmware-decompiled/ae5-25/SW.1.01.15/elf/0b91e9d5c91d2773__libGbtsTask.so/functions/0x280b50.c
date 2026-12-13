// 功能：功能未能确认；可见对 rfc_send_dm_frame、rfc_send_server_connect_cfm 的调用。
// 名称：rfc_af_server_disconnect
// 地址：0x280b50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_server_disconnect(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                    *(undefined1 *)(*(int *)(param_1 + 8) + 7),
                    *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
  iVar2 = *(int *)(param_1 + 8);
  rfc_send_server_connect_cfm
            (param_1,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 0x3c),
             *(undefined2 *)(iVar2 + 8),*param_2);
  FUN_0027fa34(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
